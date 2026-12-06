/*
 * runtime_ios.c — Minimal iOS Host Runtime for Prince of Persia: Warrior Within
 * Experiment 2A — ARM64 Compilation & Minimal Runtime Skeleton
 *
 * This file adapts the Cleverdee runtime (runtime.c) for iOS/ARM64.
 * Key changes from runtime.c:
 * - mmap → vm_allocate/mach_vm_map for guest memory
 * - pthread → pthread (available on iOS, but stall watcher disabled)
 * - SEH/TIB setup using pthread TLS or mach thread state
 * - clock_gettime → clock_gettime (available)
 * - fenv.h → fenv.h (available)
 * - No dynamic code generation (interp.c not compiled for iOS)
 */

#include "runtime.h"
#include "cpu.h"
#include <mach/mach.h>
#include <mach/vm_map.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <time.h>
#include <fenv.h>
#include <unistd.h>
#include <sys/mman.h>

/* ========================================================================
 * iOS-SPECIFIC CONSTANTS
 * ======================================================================== */

#define GUEST_MEM_SIZE    (4ull * 1024 * 1024 * 1024)  /* 4 GiB guest address space */
#define GUEST_MEM_BASE    0x00000000ull                /* Map at address 0 (via vm_allocate with VM_FLAGS_ANYWHERE) */
#define STACK_SIZE        (1024 * 1024)                /* 1 MiB guest stack */
#define STACK_TOP         0x00100000ull                /* Initial ESP */

#ifndef PAGE_SIZE
#define PAGE_SIZE         4096
#endif

/* ========================================================================
 * GLOBAL STATE
 * ======================================================================== */

static void *g_guest_mem = NULL;           /* Host pointer to guest memory base */
static mach_vm_address_t g_guest_base = 0; /* Mach VM address of guest memory */
static pthread_key_t g_cpu_tls_key;        /* TLS key for per-thread CPU* */
static CPU *g_main_cpu = NULL;             /* Main thread CPU context */

/* Function table from runtime.c (Fibonacci hash, 131072 entries) */
extern void **function_table;
extern size_t function_table_size;

/* Import binding from runtime.c */
extern uint32_t next_import_addr;
extern void bind_import(const char *dll, const char *func, uint32_t addr);
extern const char *import_name(uint32_t addr);

/* ========================================================================
 * GUEST MEMORY ACCESS MACROS (from cpu.h, adapted for iOS)
 * ======================================================================== */

#define GUEST_PTR(addr)   ((void *)((uintptr_t)g_guest_mem + (uintptr_t)(addr)))
#define HP(addr)          GUEST_PTR(addr)
#define R8(addr)          (*(uint8_t *)GUEST_PTR(addr))
#define R16(addr)         (*(uint16_t *)GUEST_PTR(addr))
#define R32(addr)         (*(uint32_t *)GUEST_PTR(addr))
#define R64(addr)         (*(uint64_t *)GUEST_PTR(addr))
#define RF32(addr)        (*(float *)GUEST_PTR(addr))
#define RF64(addr)        (*(double *)GUEST_PTR(addr))

#define W8(addr, val)     do { *(uint8_t *)GUEST_PTR(addr) = (val); } while (0)
#define W16(addr, val)    do { *(uint16_t *)GUEST_PTR(addr) = (val); } while (0)
#define W32(addr, val)    do { *(uint32_t *)GUEST_PTR(addr) = (val); } while (0)
#define W64(addr, val)    do { *(uint64_t *)GUEST_PTR(addr) = (val); } while (0)
#define WF32(addr, val)   do { *(float *)GUEST_PTR(addr) = (val); } while (0)
#define WF64(addr, val)   do { *(double *)GUEST_PTR(addr) = (val); } while (0)

/* ========================================================================
 * iOS GUEST MEMORY ALLOCATION
 * ======================================================================== */

static int ios_guest_memory_init(void) {
    kern_return_t kr;
    mach_vm_address_t addr = 0;
    mach_vm_size_t size = GUEST_MEM_SIZE;

    /* Try to reserve 4GB at address 0 (mimics Windows default base) */
    kr = mach_vm_allocate(mach_task_self(), &addr, size, VM_FLAGS_ANYWHERE);
    if (kr != KERN_SUCCESS) {
        fprintf(stderr, "[iOS Runtime] mach_vm_allocate failed: %d\n", kr);

        /* Fallback: use mmap with MAP_FIXED at a high address */
        addr = 0x100000000ull; /* 4GB */
        g_guest_mem = mmap((void *)addr, size, PROT_READ | PROT_WRITE,
                          MAP_PRIVATE | MAP_ANONYMOUS | MAP_FIXED, -1, 0);
        if (g_guest_mem == MAP_FAILED) {
            /* Final fallback: let kernel choose */
            g_guest_mem = mmap(NULL, size, PROT_READ | PROT_WRITE,
                              MAP_PRIVATE | MAP_ANONYMOUS, -1, 0);
            if (g_guest_mem == MAP_FAILED) {
                perror("[iOS Runtime] mmap failed");
                return -1;
            }
        }
        g_guest_base = (mach_vm_address_t)g_guest_mem;
    } else {
        g_guest_base = addr;
        g_guest_mem = (void *)(uintptr_t)addr;
    }

    fprintf(stderr, "[iOS Runtime] Guest memory at %p (size 0x%llx)\n", g_guest_mem, (unsigned long long)size);

    /* Zero the first 64KB (null pointer guard + TIB area) */
    memset(g_guest_mem, 0, 65536);

    /* Protect the first page to catch null derefs */
    mach_vm_protect(mach_task_self(), g_guest_base, PAGE_SIZE, FALSE, VM_PROT_NONE);

    return 0;
}

static void ios_guest_memory_cleanup(void) {
    if (g_guest_mem) {
        mach_vm_deallocate(mach_task_self(), g_guest_base, GUEST_MEM_SIZE);
        g_guest_mem = NULL;
        g_guest_base = 0;
    }
}

/* ========================================================================
 * TLS / TIB SETUP FOR IOS
 * ========================================================================
 * Windows TIB (Thread Information Block) at fs:[0] on x86
 * On iOS/ARM64, we use pthread TLS to store CPU* per thread
 * and map a fake TIB in guest memory for compatibility
 */

static void *tib_alloc(void) {
    /* Allocate TIB in guest memory at GUEST_TIB (0x7FFDE000) */
    void *tib = HP(GUEST_TIB);
    memset(tib, 0, sizeof(void *) * 64); /* Minimum TIB size */

    /* TIB fields the game/CRT expects:
     * fs:[0x00] = ExceptionList (SEH chain head) - init to -1 (0xFFFFFFFF)
     * fs:[0x14] = StackBase
     * fs:[0x18] = StackLimit
     * fs:[0x2C] = ThreadLocalStoragePointer (TLS slots)
     * fs:[0x30] = ProcessEnvironmentBlock (PEB) - not used
     */
    W32(GUEST_TIB + 0x00, 0xFFFFFFFF);  /* ExceptionList = END_OF_CHAIN */
    W32(GUEST_TIB + 0x14, STACK_TOP);   /* StackBase */
    W32(GUEST_TIB + 0x18, STACK_TOP - STACK_SIZE); /* StackLimit */
    W32(GUEST_TIB + 0x2C, GUEST_TIB + 0xE10); /* TLS slots pointer (arbitrary) */

    return tib;
}

static void cpu_tls_destructor(void *value) {
    CPU *c = (CPU *)value;
    if (c && c != g_main_cpu) {
        free(c);
    }
}

static int ios_tls_init(void) {
    int err = pthread_key_create(&g_cpu_tls_key, cpu_tls_destructor);
    if (err) {
        fprintf(stderr, "[iOS Runtime] pthread_key_create failed: %d\n", err);
        return -1;
    }
    return 0;
}

static CPU *ios_cpu_get_current(void) {
    return (CPU *)pthread_getspecific(g_cpu_tls_key);
}

static void ios_cpu_set_current(CPU *c) {
    pthread_setspecific(g_cpu_tls_key, c);
}

/* ========================================================================
 * CPU CONTEXT INITIALIZATION
 * ======================================================================== */

static CPU *ios_cpu_create(void) {
    CPU *c = calloc(1, sizeof(CPU));
    if (!c) return NULL;

    /* General purpose registers */
    c->eip = 0;
    c->esp = STACK_TOP;
    c->ebp = STACK_TOP;
    c->eax = c->ebx = c->ecx = c->edx = 0;
    c->esi = c->edi = 0;

    /* EFLAGS: IF=1 (interrupts enabled), bit 1 always set */
    c->eflags = 0x00000202;

    /* Segment registers (mostly unused in flat model) */
    c->cs = 0x1B;  /* Kernel code segment */
    c->ds = c->es = c->fs = c->gs = c->ss = 0x23; /* User data segment */

    /* FS base points to TIB in guest memory */
    c->fs_base = GUEST_TIB;

    /* FPU / x87 state */
    c->fpu_top = 0;
    c->fpu_cw = 0x027F;  /* Default x87 control word: round to nearest, 64-bit mantissa, all exceptions masked */
    c->fpu_sw = 0;
    c->fpu_tag = 0xFFFF; /* All registers empty */
    for (int i = 0; i < 8; i++) {
        c->fpu_regs[i].mantissa = 0;
        c->fpu_regs[i].exponent = 0;
        c->fpu_regs[i].sign = 0;
    }

    /* MMX/XMM registers (zeroed by calloc) */

    /* Register cache for recompiled functions */
    c->regs.eax = c->regs.ebx = c->regs.ecx = c->regs.edx = 0;
    c->regs.esi = c->regs.edi = c->regs.ebp = c->regs.esp = 0;
    c->regs.eflags = c->eflags;
    c->regs.dirty = 0;

    /* Interpreter state */
    c->interp_active = 0;
    c->dynamic_code_base = 0;
    c->dynamic_code_size = 0;

    return c;
}

static void ios_cpu_init_main(CPU *c) {
    g_main_cpu = c;
    ios_cpu_set_current(c);

    /* Initialize TIB in guest memory */
    tib_alloc();

    /* Initialize CRT per-thread data (__getptd uses TlsGetValue) */
    /* TLS slot 0 is typically used for _ptiddata */
    uint32_t tls_slots = GUEST_TIB + 0xE10;
    W32(tls_slots + 0, 0); /* Will be filled by TlsGetValue stub */
}

/* ========================================================================
 * FUNCTION TABLE REGISTRATION (adapted from runtime.c)
 * ========================================================================
 * The register_all_functions() is generated by x86toc.py and lives in
 * a separate file. We declare it extern here.
 */

extern void register_all_functions(void);

/* ========================================================================
 * IMPORT BINDING FOR IOS
 * ========================================================================
 * Bind the 28 reachable IAT entries with magic addresses starting at IMPORT_BASE
 */

static void ios_bind_critical_imports(void) {
    uint32_t addr = IMPORT_BASE;

    /* KERNEL32.dll - Tier 1 Critical */
    bind_import("kernel32.dll", "ExitProcess", addr++);           /* 0x8BB050, 0x8BB248 */
    bind_import("kernel32.dll", "EnterCriticalSection", addr++);  /* 0x8BB048, 0x8BB04C */
    bind_import("kernel32.dll", "LeaveCriticalSection", addr++);  /* 0x8BB100 */
    bind_import("kernel32.dll", "InitializeCriticalSectionAndSpinCount", addr++); /* 0x8BB0FC */
    bind_import("kernel32.dll", "RtlInitializeCriticalSection", addr++);          /* 0x8BB240 */
    bind_import("kernel32.dll", "RtlEnterCriticalSection", addr++);               /* 0x8BB1C0 */
    bind_import("kernel32.dll", "RtlLeaveCriticalSection", addr++);               /* 0x8BB23C */
    bind_import("kernel32.dll", "TlsGetValue", addr++);           /* 0x8BB0E4, 0x8BB1E8 */
    bind_import("kernel32.dll", "GetStdHandle", addr++);          /* 0x8BB0E8, 0x8BB200 */
    bind_import("kernel32.dll", "WriteFile", addr++);             /* 0x8BB060, 0x8BB0E8 */
    bind_import("kernel32.dll", "SetUnhandledExceptionFilter", addr++); /* 0x8BB1A8 */
    bind_import("kernel32.dll", "GetProcessHeap", addr++);        /* 0x8BB120, 0x8BB1F8 */

    /* KERNEL32.dll - Tier 2 Heap/Memory */
    bind_import("kernel32.dll", "HeapAlloc", addr++);             /* 0x8BB0F0, 0x8BB1C8, 0x8BB1CC */
    bind_import("kernel32.dll", "HeapFree", addr++);              /* 0x8BB0F0, 0x8BB1C8 */
    bind_import("kernel32.dll", "HeapReAlloc", addr++);           /* 0x8BB11C, 0x8BB1CC */
    bind_import("kernel32.dll", "RtlAllocateHeap", addr++);       /* 0x8BB1B8 */
    bind_import("kernel32.dll", "RtlFreeHeap", addr++);           /* 0x8BB1B8 */
    bind_import("kernel32.dll", "VirtualAlloc", addr++);          /* 0x8BB16C, 0x8BB1DC */
    bind_import("kernel32.dll", "VirtualFree", addr++);           /* 0x8BB16C */
    bind_import("kernel32.dll", "FlushFileBuffers", addr++);      /* 0x8BB224 */

    /* KERNEL32.dll - Tier 3 File/Console I/O (stubs for now) */
    bind_import("kernel32.dll", "CreateFileA", addr++);
    bind_import("kernel32.dll", "ReadFile", addr++);
    bind_import("kernel32.dll", "SetFilePointer", addr++);
    bind_import("kernel32.dll", "GetFileSize", addr++);
    bind_import("kernel32.dll", "CloseHandle", addr++);
    bind_import("kernel32.dll", "GetCurrentDirectoryA", addr++);
    bind_import("kernel32.dll", "SetCurrentDirectoryA", addr++);

    /* USER32.dll - Tier 1 */
    bind_import("user32.dll", "MessageBoxA", addr++);             /* 0x8BB054 */

    /* GDI32.dll */
    bind_import("gdi32.dll", "DeleteObject", addr++);
    bind_import("gdi32.dll", "GetStockObject", addr++);

    /* ADVAPI32.dll */
    bind_import("advapi32.dll", "RegCloseKey", addr++);
    bind_import("advapi32.dll", "RegQueryValueExA", addr++);
    bind_import("advapi32.dll", "RegOpenKeyExA", addr++);
    bind_import("advapi32.dll", "RegOpenKeyA", addr++);

    fprintf(stderr, "[iOS Runtime] Bound %u critical imports\n", addr - IMPORT_BASE);
}

/* ========================================================================
 * PE IMAGE LOADING (STATIC - NO FILE I/O ON IOS)
 * ========================================================================
 * On iOS, we embed the PE image data directly and map sections at fixed addresses.
 * This replaces load_image() from runtime.c.
 */

typedef struct {
    uint32_t rva;
    uint32_t vsize;
    uint32_t raw_offset;
    uint32_t raw_size;
    uint32_t characteristics;
    const char *name;
} PE_Section;

static const PE_Section g_pe_sections[] = {
    { 0x00001000, 0x004B9120, 0x00001000, 0x004BA000, 0x60000020, ".text" },  /* CODE | EXECUTE | READ */
    { 0x004BB000, 0x00055AFC, 0x004BB000, 0x00056000, 0x40000040, ".rdata" }, /* INITIALIZED_DATA | READ */
    { 0x00511000, 0x004AED8,  0x00511000, 0x0002D000, 0xC0000040, ".data" },  /* INITIALIZED_DATA | WRITE | READ */
    { 0x009C0000, 0x00008056, 0x0053E000, 0x00009000, 0x40000040, ".rsrc" },  /* INITIALIZED_DATA | READ */
};

extern const uint8_t g_pe_image_data[];     /* Embedded PE image (pop2.exe) */
extern const size_t g_pe_image_size;        /* Size of embedded image */

static int ios_load_pe_image(void) {
    /* Map .text section at 0x00401000 */
    void *text_dst = HP(0x00401000);
    const uint8_t *text_src = g_pe_image_data + 0x00001000;
    size_t text_size = 0x004BA000;
    memcpy(text_dst, text_src, text_size);

    /* Make .text executable */
    mach_vm_protect(mach_task_self(), g_guest_base + 0x00401000, text_size, FALSE,
                    VM_PROT_READ | VM_PROT_EXECUTE);

    /* Map .rdata at 0x008BB000 */
    void *rdata_dst = HP(0x008BB000);
    const uint8_t *rdata_src = g_pe_image_data + 0x004BB000;
    size_t rdata_size = 0x00056000;
    memcpy(rdata_dst, rdata_src, rdata_size);

    /* Map .data at 0x00911000 (ImageBase + .data RVA) */
    void *data_dst = HP(0x00911000);
    const uint8_t *data_src = g_pe_image_data + 0x00511000;
    size_t data_raw_size = 0x0002D000;
    memcpy(data_dst, data_src, data_raw_size);

    /* Zero the BSS portion of .data (vsize > raw_size) */
    size_t data_bss_size = 0x004AED8 - 0x0002D000;
    memset((uint8_t *)data_dst + data_raw_size, 0, data_bss_size);

    /* Map .rsrc at 0x00DC0000 */
    void *rsrc_dst = HP(0x00DC0000);
    const uint8_t *rsrc_src = g_pe_image_data + 0x0053E000;
    size_t rsrc_size = 0x00009000;
    memcpy(rsrc_dst, rsrc_src, rsrc_size);

    /* Write IAT entries with magic import addresses */
    /* The IAT starts at 0x008BB038 in the mapped .rdata */
    uint32_t *iat = (uint32_t *)HP(0x008BB038);
    uint32_t import_addr = IMPORT_BASE;

    /* KERNEL32 IAT (51 entries starting at 0x8BB038) */
    for (int i = 0; i < 51; i++) {
        iat[i] = import_addr++;
    }

    /* GDI32 IAT (2 entries at 0x8BB02C) */
    uint32_t *iat_gdi = (uint32_t *)HP(0x008BB02C);
    for (int i = 0; i < 2; i++) {
        iat_gdi[i] = import_addr++;
    }

    /* ADVAPI32 IAT (4 entries at 0x8BB000) */
    uint32_t *iat_adv = (uint32_t *)HP(0x008BB000);
    for (int i = 0; i < 4; i++) {
        iat_adv[i] = import_addr++;
    }

    /* EAX.DLL IAT (1 entry at 0x8BB024) */
    W32(0x008BB024, import_addr++);

    /* DINPUT8 IAT (1 entry at 0x8BB014) */
    W32(0x008BB014, import_addr++);

    /* DSOUND IAT (1 entry at 0x8BB01C) */
    W32(0x008BB01C, import_addr++);

    /* USER32 IAT (26 entries at 0x8BB250) */
    uint32_t *iat_user = (uint32_t *)HP(0x008BB250);
    for (int i = 0; i < 26; i++) {
        iat_user[i] = import_addr++;
    }

    /* WINMM IAT (2 entries at 0x8BB2BC) */
    uint32_t *iat_winmm = (uint32_t *)HP(0x008BB2BC);
    for (int i = 0; i < 2; i++) {
        iat_winmm[i] = import_addr++;
    }

    /* D3D9 IAT (1 entry at 0x8BB2FC) */
    W32(0x008BB2FC, import_addr++);

    /* BINKW32 IAT (12 entries at 0x8BB2C8) */
    uint32_t *iat_bink = (uint32_t *)HP(0x008BB2C8);
    for (int i = 0; i < 12; i++) {
        iat_bink[i] = import_addr++;
    }

    fprintf(stderr, "[iOS Runtime] PE image loaded, IAT populated with %u imports\n", import_addr - IMPORT_BASE);
    return 0;
}

/* ========================================================================
 * RUNTIME INITIALIZATION (main entry point from host)
 * ======================================================================== */

int runtime_init(void) {
    fprintf(stderr, "[iOS Runtime] Initializing...\n");

    /* 1. Guest memory */
    if (ios_guest_memory_init() < 0) return -1;

    /* 2. TLS for CPU* */
    if (ios_tls_init() < 0) return -1;

    /* 3. Create main CPU context */
    CPU *c = ios_cpu_create();
    if (!c) {
        fprintf(stderr, "[iOS Runtime] Failed to create CPU context\n");
        return -1;
    }
    ios_cpu_init_main(c);

    /* 4. Register all 24,277 translated functions */
    register_all_functions();
    fprintf(stderr, "[iOS Runtime] Function table populated\n");

    /* 5. Bind critical imports */
    ios_bind_critical_imports();

    /* 6. Load PE image (sections + IAT) */
    if (ios_load_pe_image() < 0) return -1;

    /* 7. Initialize FPU rounding mode sync */
    fesetround(FE_TONEAREST);

    fprintf(stderr, "[iOS Runtime] Initialization complete\n");
    return 0;
}

void runtime_cleanup(void) {
    fprintf(stderr, "[iOS Runtime] Cleaning up...\n");
    ios_guest_memory_cleanup();
    pthread_key_delete(g_cpu_tls_key);
    if (g_main_cpu && g_main_cpu != ios_cpu_get_current()) {
        free(g_main_cpu);
    }
    g_main_cpu = NULL;
}

/* ========================================================================
 * GUEST CALL ENTRY POINT
 * ========================================================================
 * Call the translated entry point f_0040e780 (guest address 0x00845817)
 */

extern void f_0040e780(CPU *c);  /* From recomp.h */

int guest_call_entry(void) {
    CPU *c = ios_cpu_get_current();
    if (!c) c = g_main_cpu;
    if (!c) {
        fprintf(stderr, "[iOS Runtime] No CPU context!\n");
        return -1;
    }

    fprintf(stderr, "[iOS Runtime] Calling entry point f_0040e780 (guest 0x00845817)...\n");

    /* Push argc/argv/envp on guest stack as WinMain expects */
    /* WinMain(HINSTANCE, HINSTANCE, LPSTR, int) - but CRT startup calls it differently */
    /* The actual entry f_0040e780 is CRT startup, not WinMain */

    c->eip = 0x00845817;  /* Guest entry point */

    /* Call the translated function */
    f_0040e780(c);

    /* Should not return (ExitProcess should be called) */
    fprintf(stderr, "[iOS Runtime] Entry point returned (EAX=%08x)\n", c->eax);
    return c->eax;
}

/* ========================================================================
 * STUB: guest_trap (enhanced with INT3 handling from Phase 5)
 * ======================================================================== */

void guest_trap(CPU *c, uint32_t addr, const char *why) {
    fprintf(stderr, "\n=== GUEST TRAP ===\n");
    fprintf(stderr, "Address: 0x%08x\n", addr);
    fprintf(stderr, "Reason: %s\n", why);
    fprintf(stderr, "EIP: 0x%08x  ESP: 0x%08x  EBP: 0x%08x\n", c->eip, c->esp, c->ebp);
    fprintf(stderr, "EAX: 0x%08x  EBX: 0x%08x  ECX: 0x%08x  EDX: 0x%08x\n", c->eax, c->ebx, c->ecx, c->edx);
    fprintf(stderr, "ESI: 0x%08x  EDI: 0x%08x\n", c->esi, c->edi);
    fprintf(stderr, "EFLAGS: 0x%08x\n", c->eflags);

    /* INT3 special handling (Phase 5 analysis) */
    if (strstr(why, "int3")) {
        switch (addr) {
            case 0x0084361D:  /* operator_new failure */
            case 0x0084365D:  /* operator_new[] failure */
                fprintf(stderr, "[INT3] operator_new failure — returning NULL (simulate bad_alloc)\n");
                c->eax = 0;
                c->eip += 1;  /* Skip INT3 instruction */
                return;

            case 0x00843702:  /* FUN_008436a2 termination helper */
                fprintf(stderr, "[INT3] Termination helper — calling ExitProcess\n");
                /* Fall through to abort after logging */
                break;

            case 0x00843733:  /* report_failure - FATAL */
            case 0x0084874C:  /* ___security_error_handler - SECURITY */
                fprintf(stderr, "[INT3] FATAL ERROR — aborting\n");
                break;

            case 0x00845C88:  /* ___crtExitProcess - normal exit */
                fprintf(stderr, "[INT3] ExitProcess returned — calling exit()\n");
                exit(c->eax);

            default:
                fprintf(stderr, "[INT3] Unknown INT3 site — aborting\n");
                break;
        }
    }

    /* Stack trace */
    fprintf(stderr, "\nStack (top 32 bytes):\n");
    for (int i = 0; i < 8; i++) {
        uint32_t val = R32(c->esp + i * 4);
        fprintf(stderr, "  [ESP+%02x] = 0x%08x\n", i * 4, val);
    }

    abort();
}

/* ========================================================================
 * STUB: call_indirect (minimal - full version in runtime.c)
 * ======================================================================== */

void call_indirect(CPU *c, uint32_t addr) {
    if (addr >= IMPORT_BASE) {
        const char *name = import_name(addr);
        if (name) {
            fprintf(stderr, "[call_indirect] Import call: %s (magic 0x%08x)\n", name, addr);
            /* Import stubs are in imports_ios.c */
            extern void import_stub_dispatch(CPU *c, uint32_t magic_addr);
            import_stub_dispatch(c, addr);
            return;
        }
    }

    /* Look up in function table */
    extern void (*lookup_function(uint32_t addr))(CPU *);
    void (*fn)(CPU *) = lookup_function(addr);
    if (fn) {
        fn(c);
        return;
    }

    fprintf(stderr, "[call_indirect] Unresolved address: 0x%08x\n", addr);
    guest_trap(c, addr, "unresolved indirect call");
}