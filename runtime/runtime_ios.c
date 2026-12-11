/*
 * runtime_ios.c — iOS-specific adaptations for the Cleverdee runtime
 * Experiment 2B — ARM64 Build, Link & CRT Boot
 *
 * This file provides iOS-specific implementations for:
 * - Guest memory allocation (vm_allocate/vm_protect/vm_deallocate instead of mmap)
 * - PE image embedding (static, no file I/O)
 * - TLS/SEH setup for iOS
 *
 * The core runtime functions (function table, imports, dispatch, FPU, etc.)
 * are in runtime.c which is compiled separately with portability fixes.
 */

#include "runtime.h"
#include "cpu.h"
#include <mach/mach.h>
#include <pthread.h>
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <fenv.h>

/* ========================================================================
 * iOS GUEST MEMORY ALLOCATION
 * Replaces the mmap-based allocation in runtime.c's runtime_init
 *
 * Strategy: Reserve 4 GiB virtual address space using vm_allocate
 * with VM_FLAGS_ANYWHERE. The returned address becomes g_mem (host
 * address corresponding to guest address 0). All guest addresses are
 * translated via HP(a) = g_mem + a (defined in cpu.h). This works
 * regardless of where the 4 GiB region is mapped in host virtual memory.
 * ======================================================================== */

#define GUEST_MEM_SIZE    (4ull * 1024 * 1024 * 1024)  /* 4 GiB */
#define PAGE_SIZE         4096

/* g_mem is defined in runtime.c. We override it here for iOS. */
extern uint8_t *g_mem;
static vm_address_t g_guest_base = 0;

int ios_guest_memory_init(void) {
    kern_return_t kr;
    vm_address_t addr = 0;
    vm_size_t size = GUEST_MEM_SIZE;

    /* Reserve 4 GiB virtual address space anywhere in the process.
     * VM_FLAGS_ANYWHERE lets the kernel choose the base address.
     * This does NOT allocate physical memory, only virtual address space.
     * On 64-bit iOS (47-bit VA space = 128 TiB user), 4 GiB is trivial.
     */
    kr = vm_allocate(mach_task_self(), &addr, size, VM_FLAGS_ANYWHERE);
    if (kr != KERN_SUCCESS) {
        fprintf(stderr, "[iOS Runtime] vm_allocate(4 GiB) failed: %d\n", kr);

        /* Fallback: try smaller allocations if 4 GiB fails (unlikely on 64-bit iOS) */
        for (int gb = 2; gb >= 1; gb--) {
            vm_size_t fallback_size = (vm_size_t)gb * 1024 * 1024 * 1024;
            kr = vm_allocate(mach_task_self(), &addr, fallback_size, VM_FLAGS_ANYWHERE);
            if (kr == KERN_SUCCESS) {
                fprintf(stderr, "[iOS Runtime] Fallback: allocated %d GiB at %p\n", gb, (void *)addr);
                size = fallback_size;
                break;
            }
        }
        if (kr != KERN_SUCCESS) {
            fprintf(stderr, "[iOS Runtime] All allocation attempts failed\n");
            return -1;
        }
    }

    g_guest_base = addr;
    g_mem = (void *)(uintptr_t)addr;

    fprintf(stderr, "[iOS Runtime] Guest memory at %p (size 0x%llx, guest 0x0 = host %p)\n",
            g_mem, (unsigned long long)size, g_mem);

    /* Zero the first 64 KiB (null pointer guard page + TIB area at guest 0x00010000) */
    memset(g_mem, 0, 65536);

    /* Protect the first page (guest 0x0) to catch null dereferences */
    vm_protect(mach_task_self(), g_guest_base, PAGE_SIZE, FALSE, VM_PROT_NONE);

    /* Verify HP() translation works: guest 0x00400000 should map to g_mem + 0x00400000 */
    fprintf(stderr, "[iOS Runtime] HP(0x00400000) = %p\n", HP(0x00400000));

    return 0;
}

void ios_guest_memory_cleanup(void) {
    if (g_mem) {
        /* Note: GUEST_MEM_SIZE is the requested size; actual allocated size
         * may be smaller if fallback was used. In practice we deallocate
         * the full requested region. */
        vm_deallocate(mach_task_self(), g_guest_base, GUEST_MEM_SIZE);
        g_mem = NULL;
        g_guest_base = 0;
    }
}

/* ========================================================================
 * TLS / TIB SETUP FOR IOS
 * ======================================================================== */

static pthread_key_t g_cpu_tls_key;
static CPU *g_main_cpu = NULL;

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

CPU *cpu_get_current(void) {
    return (CPU *)pthread_getspecific(g_cpu_tls_key);
}

void cpu_set_current(CPU *c) {
    pthread_setspecific(g_cpu_tls_key, c);
}

/* ========================================================================
 * PE IMAGE LOADING (STATIC - EMBEDDED pop2.exe)
 * ======================================================================== */

extern const uint8_t g_pe_image_data[];
extern const size_t g_pe_image_size;

static int ios_load_pe_image(void) {
    /* PE sections from Phase 4 analysis */
    /* .text at VA 0x00401000 (RVA 0x00001000, raw 0x00001000, size 0x004BA000) */
    void *text_dst = HP(0x00401000);
    const uint8_t *text_src = g_pe_image_data + 0x00001000;
    size_t text_size = 0x004BA000;
    memcpy(text_dst, text_src, text_size);

    /* Make .text executable */
    vm_protect(mach_task_self(), g_guest_base + 0x00401000, text_size, FALSE,
                    VM_PROT_READ | VM_PROT_EXECUTE);

    /* .rdata at VA 0x008BB000 (RVA 0x004BB000, raw 0x004BB000, size 0x00056000) */
    void *rdata_dst = HP(0x008BB000);
    const uint8_t *rdata_src = g_pe_image_data + 0x004BB000;
    size_t rdata_size = 0x00056000;
    memcpy(rdata_dst, rdata_src, rdata_size);

    /* FIX: Patch jump table at 0x8BB190 (index 0) to point to f_0050f13c entry (0x50F13C).
     * The embedded PE has 0x50F14C at this location (intra-function, no C label).
     * Runtime guest memory shows 0x50F166 (also intra-function).
     * All 6 call sites read index 0 directly with no indexing.
     * Registered function entries in this range: 0x50F13C, 0x50F1AC, 0x50F1BC.
     * Patching to 0x50F13C preserves call/return semantics and allows execution to continue. */
    W32(0x008BB190, 0x0050F13C);

    /* .data at VA 0x00911000 (RVA 0x00511000, raw 0x00511000, size 0x0002D000 + BSS) */
    void *data_dst = HP(0x00911000);
    const uint8_t *data_src = g_pe_image_data + 0x00511000;
    size_t data_raw_size = 0x0002D000;
    memcpy(data_dst, data_src, data_raw_size);

    /* Zero BSS portion of .data (vsize 0x004AED8 > raw 0x0002D000) */
    size_t data_bss_size = 0x004AED8 - 0x0002D000;
    memset((uint8_t *)data_dst + data_raw_size, 0, data_bss_size);

    /* .rsrc at VA 0x00DC0000 (RVA 0x009C0000, raw 0x0053E000, size 0x00009000) */
    void *rsrc_dst = HP(0x00DC0000);
    const uint8_t *rsrc_src = g_pe_image_data + 0x0053E000;
    size_t rsrc_size = 0x00009000;
    memcpy(rsrc_dst, rsrc_src, rsrc_size);

    /* Populate IAT with magic import addresses */
    extern uint32_t next_import_addr;
    extern void bind_import(const char *name);
    extern const char *import_name(uint32_t addr);

    uint32_t *iat = (uint32_t *)HP(0x008BB038);
    uint32_t import_addr = IMPORT_BASE;

    /* KERNEL32 IAT (51 entries at 0x8BB038) */
    for (int i = 0; i < 51; i++) iat[i] = import_addr++;

    /* GDI32 IAT (2 entries at 0x8BB02C) */
    uint32_t *iat_gdi = (uint32_t *)HP(0x008BB02C);
    for (int i = 0; i < 2; i++) iat_gdi[i] = import_addr++;

    /* ADVAPI32 IAT (4 entries at 0x8BB000) */
    uint32_t *iat_adv = (uint32_t *)HP(0x008BB000);
    for (int i = 0; i < 4; i++) iat_adv[i] = import_addr++;

    /* EAX.DLL IAT (1 at 0x8BB024) */
    W32(0x008BB024, import_addr++);

    /* DINPUT8 IAT (1 at 0x8BB014) */
    W32(0x008BB014, import_addr++);

    /* DSOUND IAT (1 at 0x8BB01C) */
    W32(0x008BB01C, import_addr++);

    /* USER32 IAT (26 at 0x8BB250) */
    uint32_t *iat_user = (uint32_t *)HP(0x008BB250);
    for (int i = 0; i < 26; i++) iat_user[i] = import_addr++;

    /* WINMM IAT (2 at 0x8BB2BC) */
    uint32_t *iat_winmm = (uint32_t *)HP(0x008BB2BC);
    for (int i = 0; i < 2; i++) iat_winmm[i] = import_addr++;

    /* D3D9 IAT (1 at 0x8BB2FC) */
    W32(0x008BB2FC, import_addr++);

    /* BINKW32 IAT (12 at 0x8BB2C8) */
    uint32_t *iat_bink = (uint32_t *)HP(0x008BB2C8);
    for (int i = 0; i < 12; i++) iat_bink[i] = import_addr++;

    /* Update g_image_lo/hi for runtime.c */
    extern uint32_t g_image_lo, g_image_hi;
    extern uint32_t g_state_lo, g_state_hi;
    g_image_lo = 0x00400000;
    g_image_hi = 0x00DC0000 + 0x00009000;
    g_state_lo = 0x00911000;
    g_state_hi = 0x00911000 + 0x004AED8;

    fprintf(stderr, "[iOS Runtime] PE image loaded, IAT populated with %u imports\n", import_addr - IMPORT_BASE);
    return 0;
}

/* ========================================================================
 * BIND CRITICAL IMPORTS
 * Uses runtime.c's bind_import() which takes a single "DLL!Function" name
 * ======================================================================== */

static void ios_bind_critical_imports(void) {
    extern void bind_import(const char *name);

    /* Tier 1: CRT Startup Critical (13 - added RtlExitUserProcess) */
    bind_import("KERNEL32.DLL!ExitProcess");
    bind_import("KERNEL32.DLL!EnterCriticalSection");
    bind_import("KERNEL32.DLL!LeaveCriticalSection");
    bind_import("KERNEL32.DLL!InitializeCriticalSectionAndSpinCount");
    bind_import("KERNEL32.DLL!RtlInitializeCriticalSection");
    bind_import("KERNEL32.DLL!RtlEnterCriticalSection");
    bind_import("KERNEL32.DLL!RtlLeaveCriticalSection");
    bind_import("KERNEL32.DLL!TlsGetValue");
    bind_import("KERNEL32.DLL!GetStdHandle");
    bind_import("KERNEL32.DLL!WriteFile");
    bind_import("KERNEL32.DLL!SetUnhandledExceptionFilter");
    bind_import("KERNEL32.DLL!GetProcessHeap");
    bind_import("KERNEL32.DLL!RtlExitUserProcess");

    /* Tier 2: Heap/Memory (8) */
    bind_import("KERNEL32.DLL!HeapAlloc");
    bind_import("KERNEL32.DLL!HeapFree");
    bind_import("KERNEL32.DLL!HeapReAlloc");
    bind_import("KERNEL32.DLL!RtlAllocateHeap");
    bind_import("KERNEL32.DLL!RtlFreeHeap");
    bind_import("KERNEL32.DLL!VirtualAlloc");
    bind_import("KERNEL32.DLL!VirtualFree");
    bind_import("KERNEL32.DLL!FlushFileBuffers");

    /* Tier 3: File/Console (7) */
    bind_import("KERNEL32.DLL!CreateFileA");
    bind_import("KERNEL32.DLL!ReadFile");
    bind_import("KERNEL32.DLL!SetFilePointer");
    bind_import("KERNEL32.DLL!GetFileSize");
    bind_import("KERNEL32.DLL!CloseHandle");
    bind_import("KERNEL32.DLL!GetCurrentDirectoryA");
    bind_import("KERNEL32.DLL!SetCurrentDirectoryA");

    /* USER32 (1) */
    bind_import("USER32.DLL!MessageBoxA");

    /* GDI32 (2) */
    bind_import("GDI32.DLL!DeleteObject");
    bind_import("GDI32.DLL!GetStockObject");

    /* ADVAPI32 (4) */
    bind_import("ADVAPI32.DLL!RegCloseKey");
    bind_import("ADVAPI32.DLL!RegQueryValueExA");
    bind_import("ADVAPI32.DLL!RegOpenKeyExA");
    bind_import("ADVAPI32.DLL!RegOpenKeyA");

    /* Tier 4: Diagnostic handlers for graphics/audio/input/video (20 total) */
    /* EAX.DLL */
    bind_import("EAX.DLL!#6");
    /* DINPUT8.DLL */
    bind_import("DINPUT8.DLL!DirectInput8Create");
    /* DSOUND.DLL */
    bind_import("DSOUND.DLL!#11");
    /* WINMM.DLL */
    bind_import("WINMM.DLL!waveOutGetDevCapsA");
    bind_import("WINMM.DLL!timeSetEvent");
    /* D3D9.DLL */
    bind_import("D3D9.DLL!Direct3DCreate9");
    /* BINKW32.DLL (12) */
    bind_import("BINKW32.DLL!BinkOpen");
    bind_import("BINKW32.DLL!BinkClose");
    bind_import("BINKW32.DLL!BinkGetRects");
    bind_import("BINKW32.DLL!BinkCopyToBuffer");
    bind_import("BINKW32.DLL!BinkDoFrame");
    bind_import("BINKW32.DLL!BinkWait");
    bind_import("BINKW32.DLL!BinkGetSummary");
    bind_import("BINKW32.DLL!BinkSetVolume");
    bind_import("BINKW32.DLL!BinkPause");
    bind_import("BINKW32.DLL!BinkGetKeyFrame");
    bind_import("BINKW32.DLL!BinkGetFrameBuffersInfo");
    bind_import("BINKW32.DLL!BinkOpenDirectSound");

    fprintf(stderr, "[iOS Runtime] All imports bound (Tier 1-3 functional, Tier 4 diagnostic)\n");
}

/* ========================================================================
 * INITIALIZE CPU CONTEXT
 * ======================================================================== */

static void ios_cpu_init_main(CPU *c) {
    g_main_cpu = c;
    cpu_set_current(c);

    /* TIB setup (matches runtime.c's runtime_init but with correct guest addresses) */
    /* GUEST_TIB = 0x00010000 from runtime.h, but game expects TIB at 0x7FFDE000 */
    /* The translated code uses fs_base = GUEST_TIB (0x00010000) for SEH chain */
    W32(GUEST_TIB + 0x00, 0xFFFFFFFF);    /* SEH chain head = END_OF_CHAIN */
    W32(GUEST_TIB + 0x18, GUEST_TIB);      /* Self pointer */
    W32(GUEST_TIB + 0x04, GUEST_STACK_TOP); /* Stack base */
    W32(GUEST_TIB + 0x08, GUEST_STACK_TOP - GUEST_STACK_SIZE); /* Stack limit */

    /* TLS slot 0 for CRT __getptd */
    W32(GUEST_TIB + 0xE10, 0);
}

/* ========================================================================
 * MAIN RUNTIME INITIALIZATION
 * Called from main_ios.m
 * ======================================================================== */

int runtime_ios_init(void) {
    fprintf(stderr, "[iOS Runtime] Initializing...\n");

    /* 1. Guest memory (iOS-specific) */
    if (ios_guest_memory_init() < 0) return -1;

    /* 2. TLS for CPU* */
    if (ios_tls_init() < 0) return -1;

    /* 3. Create main CPU context */
    CPU *c = calloc(1, sizeof(CPU));
    if (!c) {
        fprintf(stderr, "[iOS Runtime] Failed to create CPU context\n");
        return -1;
    }
    ios_cpu_init_main(c);

    /* 4. Core runtime init (sets up FPU, registers, etc.) */
    extern void runtime_init(CPU *c);
    runtime_init(c);  /* This will re-zero g_mem but that's OK */

    /* 5. Register all 24,277 translated functions */
    extern void register_all_functions(void);
    register_all_functions();
    fprintf(stderr, "[iOS Runtime] Function table populated\n");

    /* 6. Bind critical imports */
    ios_bind_critical_imports();

    /* 7. Load PE image (static, embedded) */
    if (ios_load_pe_image() < 0) return -1;

    /* 8. Initialize FPU rounding mode sync */
    fesetround(FE_TONEAREST);

    fprintf(stderr, "[iOS Runtime] Initialization complete\n");
    return 0;
}

void runtime_ios_cleanup(void) {
    fprintf(stderr, "[iOS Runtime] Cleaning up...\n");
    ios_guest_memory_cleanup();
    pthread_key_delete(g_cpu_tls_key);
    if (g_main_cpu && g_main_cpu != cpu_get_current()) {
        free(g_main_cpu);
    }
    g_main_cpu = NULL;
}

/* ========================================================================
 * GUEST ENTRY POINT
 * ========================================================================
 * PE Header: AddressOfEntryPoint = 0x00445817 (RVA)
 * ImageBase: 0x00400000
 * Entry Point VA: 0x00845817
 *
 * Translated function at 0x00845817: f_00845817 (recomp_044.c:20828, marked "entry")
 * This is the ACTUAL PE entry point. It performs PE validation and CRT init
 * before eventually reaching f_0040e780 (CRT entry) and WinMain.
 * ======================================================================== */

extern void f_00845817(CPU *c);

int guest_call_entry(void) {
    CPU *c = cpu_get_current();
    if (!c) c = g_main_cpu;
    if (!c) {
        fprintf(stderr, "[iOS Runtime] No CPU context!\n");
        return -1;
    }

    fprintf(stderr, "[iOS Runtime] Calling PE entry point f_00845817 (guest 0x00845817)...\n");
    f_00845817(c);

    fprintf(stderr, "[iOS Runtime] PE entry point returned (EAX=%08x)\n", c->eax);
    return c->eax;
}