/*
 * imports_ios.c — Import Stubs for iOS Host Runtime
 * Experiment 2B — ARM64 Build, Link & CRT Boot
 *
 * Implements import handlers compatible with runtime.c's import system.
 * Provides ImportHandler array for set_import_handlers().
 */

#include "runtime.h"
#include "cpu.h"
#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include <pthread.h>
#include <unistd.h>
#include <fcntl.h>
#include <sys/stat.h>
#include <mach/mach.h>

/* ========================================================================
 * GLOBAL STATE FOR IMPORTS
 * ======================================================================== */

typedef struct {
    pthread_mutex_t mutex;
    int initialized;
} critical_section_t;

static critical_section_t g_process_exit_cs = { PTHREAD_MUTEX_INITIALIZER, 0 };
static critical_section_t g_heap_cs = { PTHREAD_MUTEX_INITIALIZER, 0 };

static void *g_process_heap = NULL;
static uint32_t g_tls_slots[64] = {0};
static uint32_t g_unhandled_exception_filter = 0;

extern void guest_trap(CPU *c, uint32_t addr, const char *why);

/* ========================================================================
 * HELPER MACROS
 * ======================================================================== */

#define POP_ARG()   (c->esp += 4, R32(c->esp - 4))
#define PUSH_RET(v) (c->esp -= 4, W32(c->esp, (v)))

/* ========================================================================
 * TIER 1: CRT STARTUP CRITICAL IMPORTS
 * ======================================================================== */

static void import_ExitProcess(CPU *c) {
    uint32_t exit_code = POP_ARG();
    fprintf(stderr, "[Import] ExitProcess(%u)\n", exit_code);
    c->eax = exit_code;
}

static void import_EnterCriticalSection(CPU *c) {
    uint32_t cs_addr = POP_ARG();
    critical_section_t *cs = (critical_section_t *)HP(cs_addr);
    if (!cs->initialized) {
        pthread_mutex_init(&cs->mutex, NULL);
        cs->initialized = 1;
    }
    pthread_mutex_lock(&cs->mutex);
    c->eax = 0;
}

static void import_LeaveCriticalSection(CPU *c) {
    uint32_t cs_addr = POP_ARG();
    critical_section_t *cs = (critical_section_t *)HP(cs_addr);
    if (cs->initialized) {
        pthread_mutex_unlock(&cs->mutex);
    }
    c->eax = 0;
}

static void import_InitializeCriticalSectionAndSpinCount(CPU *c) {
    uint32_t spin_count = POP_ARG();
    uint32_t cs_addr = POP_ARG();
    critical_section_t *cs = (critical_section_t *)HP(cs_addr);
    if (!cs->initialized) {
        pthread_mutexattr_t attr;
        pthread_mutexattr_init(&attr);
        pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE);
        pthread_mutex_init(&cs->mutex, &attr);
        pthread_mutexattr_destroy(&attr);
        cs->initialized = 1;
    }
    c->eax = 1;
}

static void import_RtlInitializeCriticalSection(CPU *c) {
    uint32_t cs_addr = POP_ARG();
    critical_section_t *cs = (critical_section_t *)HP(cs_addr);
    if (!cs->initialized) {
        pthread_mutexattr_t attr;
        pthread_mutexattr_init(&attr);
        pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE);
        pthread_mutex_init(&cs->mutex, &attr);
        pthread_mutexattr_destroy(&attr);
        cs->initialized = 1;
    }
    c->eax = 0;
}

static void import_RtlEnterCriticalSection(CPU *c) {
    uint32_t cs_addr = POP_ARG();
    critical_section_t *cs = (critical_section_t *)HP(cs_addr);
    if (!cs->initialized) {
        pthread_mutexattr_t attr;
        pthread_mutexattr_init(&attr);
        pthread_mutexattr_settype(&attr, PTHREAD_MUTEX_RECURSIVE);
        pthread_mutex_init(&cs->mutex, &attr);
        pthread_mutexattr_destroy(&attr);
        cs->initialized = 1;
    }
    pthread_mutex_lock(&cs->mutex);
    c->eax = 0;
}

static void import_RtlLeaveCriticalSection(CPU *c) {
    uint32_t cs_addr = POP_ARG();
    critical_section_t *cs = (critical_section_t *)HP(cs_addr);
    if (cs->initialized) {
        pthread_mutex_unlock(&cs->mutex);
    }
    c->eax = 0;
}

static void import_TlsGetValue(CPU *c) {
    uint32_t index = POP_ARG();
    if (index < 64) {
        c->eax = g_tls_slots[index];
    } else {
        c->eax = 0;
    }
    fprintf(stderr, "[Import] TlsGetValue(%u) = 0x%08x\n", index, c->eax);
}

static void import_GetStdHandle(CPU *c) {
    uint32_t handle = POP_ARG();
    switch (handle) {
        case 0xFFFFFFF6: c->eax = 0; break;
        case 0xFFFFFFF5: c->eax = 1; break;
        case 0xFFFFFFF4: c->eax = 2; break;
        default: c->eax = 0xFFFFFFFF; break;
    }
    fprintf(stderr, "[Import] GetStdHandle(0x%08x) = 0x%08x\n", handle, c->eax);
}

static void import_WriteFile(CPU *c) {
    uint32_t overlapped = POP_ARG();
    uint32_t lp_bytes_written = POP_ARG();
    uint32_t n_bytes = POP_ARG();
    uint32_t buffer = POP_ARG();
    uint32_t handle = POP_ARG();
    if (handle == 1 || handle == 2) {
        const char *data = (const char *)HP(buffer);
        size_t written = fwrite(data, 1, n_bytes, handle == 1 ? stdout : stderr);
        fflush(handle == 1 ? stdout : stderr);
        if (lp_bytes_written) W32(lp_bytes_written, (uint32_t)written);
        c->eax = 1;
    } else {
        c->eax = 0;
    }
    fprintf(stderr, "[Import] WriteFile(handle=%u, %u bytes) = %d\n", handle, n_bytes, c->eax);
}

static void import_SetUnhandledExceptionFilter(CPU *c) {
    uint32_t filter = POP_ARG();
    uint32_t old = g_unhandled_exception_filter;
    g_unhandled_exception_filter = filter;
    c->eax = old;
    fprintf(stderr, "[Import] SetUnhandledExceptionFilter(0x%08x) = 0x%08x\n", filter, old);
}

static void import_GetProcessHeap(CPU *c) {
    if (!g_process_heap) g_process_heap = malloc(1);
    c->eax = (uint32_t)(uintptr_t)g_process_heap;
    fprintf(stderr, "[Import] GetProcessHeap() = 0x%08x\n", c->eax);
}

/* ========================================================================
 * TIER 2: HEAP/MEMORY IMPORTS
 * ======================================================================== */

static void import_HeapAlloc(CPU *c) {
    uint32_t size = POP_ARG();
    uint32_t flags = POP_ARG();
    uint32_t heap = POP_ARG();
    void *ptr = malloc(size);
    if (ptr) memset(ptr, 0, size);
    c->eax = (uint32_t)(uintptr_t)ptr;
    fprintf(stderr, "[Import] HeapAlloc(%u bytes) = 0x%08x\n", size, c->eax);
}

static void import_HeapFree(CPU *c) {
    uint32_t ptr = POP_ARG();
    uint32_t flags = POP_ARG();
    uint32_t heap = POP_ARG();
    if (ptr) free((void *)(uintptr_t)ptr);
    c->eax = 1;
    fprintf(stderr, "[Import] HeapFree(0x%08x)\n", ptr);
}

static void import_HeapReAlloc(CPU *c) {
    uint32_t size = POP_ARG();
    uint32_t ptr = POP_ARG();
    uint32_t flags = POP_ARG();
    uint32_t heap = POP_ARG();
    void *new_ptr = realloc((void *)(uintptr_t)ptr, size);
    c->eax = (uint32_t)(uintptr_t)new_ptr;
    fprintf(stderr, "[Import] HeapReAlloc(0x%08x, %u bytes) = 0x%08x\n", ptr, size, c->eax);
}

static void import_RtlAllocateHeap(CPU *c) {
    uint32_t size = POP_ARG();
    uint32_t flags = POP_ARG();
    uint32_t heap = POP_ARG();
    void *ptr = malloc(size);
    if (ptr && (flags & 0x00000008)) memset(ptr, 0, size);
    c->eax = (uint32_t)(uintptr_t)ptr;
    fprintf(stderr, "[Import] RtlAllocateHeap(%u bytes, flags=0x%08x) = 0x%08x\n", size, flags, c->eax);
}

static void import_RtlFreeHeap(CPU *c) {
    uint32_t ptr = POP_ARG();
    uint32_t flags = POP_ARG();
    uint32_t heap = POP_ARG();
    if (ptr) free((void *)(uintptr_t)ptr);
    c->eax = 1;
    fprintf(stderr, "[Import] RtlFreeHeap(0x%08x)\n", ptr);
}

static void import_VirtualAlloc(CPU *c) {
    uint32_t protect = POP_ARG();
    uint32_t type = POP_ARG();
    uint32_t size = POP_ARG();
    uint32_t addr = POP_ARG();
    vm_address_t vm_addr = 0;
    vm_size_t vm_size = (size + PAGE_SIZE - 1) & ~(PAGE_SIZE - 1);
    kern_return_t kr = vm_allocate(mach_task_self(), &vm_addr, vm_size, VM_FLAGS_ANYWHERE);
    if (kr == KERN_SUCCESS) {
        vm_prot_t prot = VM_PROT_READ | VM_PROT_WRITE;
        if (protect & 0x10) prot |= VM_PROT_EXECUTE;
        if (protect & 0x20) prot |= VM_PROT_EXECUTE;
        if (protect & 0x40) prot |= VM_PROT_EXECUTE;
        vm_protect(mach_task_self(), vm_addr, vm_size, FALSE, prot);
        c->eax = (uint32_t)vm_addr;
    } else {
        c->eax = 0;
    }
    fprintf(stderr, "[Import] VirtualAlloc(addr=0x%08x, size=%u, type=0x%08x, prot=0x%08x) = 0x%08x\n",
            addr, size, type, protect, c->eax);
}

static void import_VirtualFree(CPU *c) {
    uint32_t type = POP_ARG();
    uint32_t size = POP_ARG();
    uint32_t addr = POP_ARG();
    if (addr && (type & 0x8000)) {
        vm_deallocate(mach_task_self(), addr, size);
        c->eax = 1;
    } else {
        c->eax = 0;
    }
    fprintf(stderr, "[Import] VirtualFree(0x%08x, %u, 0x%08x) = %d\n", addr, size, type, c->eax);
}

static void import_FlushFileBuffers(CPU *c) {
    uint32_t handle = POP_ARG();
    if (handle == 1) fflush(stdout);
    else if (handle == 2) fflush(stderr);
    c->eax = 1;
}

/* ========================================================================
 * TIER 3: FILE/CONSOLE I/O (STUBS)
 * ======================================================================== */

static void import_CreateFileA(CPU *c) {
    uint32_t template = POP_ARG();
    uint32_t flags = POP_ARG();
    uint32_t creation = POP_ARG();
    uint32_t security = POP_ARG();
    uint32_t share = POP_ARG();
    uint32_t access = POP_ARG();
    uint32_t filename = POP_ARG();
    const char *fname = (const char *)HP(filename);
    fprintf(stderr, "[Import] CreateFileA('%s', access=0x%08x, creation=0x%08x)\n", fname, access, creation);
    c->eax = 0x1000;
}

static void import_ReadFile(CPU *c) {
    uint32_t overlapped = POP_ARG();
    uint32_t lp_bytes = POP_ARG();
    uint32_t n_bytes = POP_ARG();
    uint32_t buffer = POP_ARG();
    uint32_t handle = POP_ARG();
    fprintf(stderr, "[Import] ReadFile(handle=%u, %u bytes) - STUB\n", handle, n_bytes);
    if (lp_bytes) W32(lp_bytes, 0);
    c->eax = 0;
}

static void import_SetFilePointer(CPU *c) {
    uint32_t method = POP_ARG();
    uint32_t high = POP_ARG();
    uint32_t low = POP_ARG();
    uint32_t handle = POP_ARG();
    fprintf(stderr, "[Import] SetFilePointer(handle=%u, low=%u, high=%u, method=%u) - STUB\n",
            handle, low, high, method);
    c->eax = 0xFFFFFFFF;
}

static void import_GetFileSize(CPU *c) {
    uint32_t high = POP_ARG();
    uint32_t handle = POP_ARG();
    fprintf(stderr, "[Import] GetFileSize(handle=%u) - STUB\n", handle);
    c->eax = 0;
    if (high) W32(high, 0);
}

static void import_CloseHandle(CPU *c) {
    uint32_t handle = POP_ARG();
    fprintf(stderr, "[Import] CloseHandle(0x%08x) - STUB\n", handle);
    c->eax = 1;
}

static void import_GetCurrentDirectoryA(CPU *c) {
    uint32_t size = POP_ARG();
    uint32_t buffer = POP_ARG();
    const char *cwd = "/";
    if (buffer) strncpy((char *)HP(buffer), cwd, size);
    c->eax = strlen(cwd);
}

static void import_SetCurrentDirectoryA(CPU *c) {
    uint32_t path = POP_ARG();
    const char *p = (const char *)HP(path);
    fprintf(stderr, "[Import] SetCurrentDirectoryA('%s') - STUB\n", p);
    c->eax = 1;
}

/* ========================================================================
 * USER32 / GDI32 / ADVAPI32 STUBS
 * ======================================================================== */

static void import_MessageBoxA(CPU *c) {
    uint32_t type = POP_ARG();
    uint32_t caption = POP_ARG();
    uint32_t text = POP_ARG();
    uint32_t owner = POP_ARG();
    const char *ctext = text ? (const char *)HP(text) : "";
    const char *ccaption = caption ? (const char *)HP(caption) : "";
    fprintf(stderr, "[Import] MessageBoxA: '%s' / '%s' (type=0x%08x)\n", ctext, ccaption, type);
    c->eax = 1;
}

static void import_DeleteObject(CPU *c) {
    uint32_t obj = POP_ARG();
    fprintf(stderr, "[Import] DeleteObject(0x%08x) - STUB\n", obj);
    c->eax = 1;
}

static void import_GetStockObject(CPU *c) {
    uint32_t index = POP_ARG();
    fprintf(stderr, "[Import] GetStockObject(%u) - STUB\n", index);
    c->eax = 0;
}

static void import_RegCloseKey(CPU *c) {
    uint32_t key = POP_ARG();
    fprintf(stderr, "[Import] RegCloseKey(0x%08x) - STUB\n", key);
    c->eax = 0;
}

static void import_RegQueryValueExA(CPU *c) {
    uint32_t type = POP_ARG();
    uint32_t data = POP_ARG();
    uint32_t size = POP_ARG();
    uint32_t reserved = POP_ARG();
    uint32_t name = POP_ARG();
    uint32_t key = POP_ARG();
    fprintf(stderr, "[Import] RegQueryValueExA(key=0x%08x, name='%s') - STUB\n",
            key, name ? (const char *)HP(name) : "(null)");
    c->eax = 2;
}

static void import_RegOpenKeyExA(CPU *c) {
    uint32_t result = POP_ARG();
    uint32_t options = POP_ARG();
    uint32_t access = POP_ARG();
    uint32_t name = POP_ARG();
    uint32_t key = POP_ARG();
    fprintf(stderr, "[Import] RegOpenKeyExA(key=0x%08x, name='%s') - STUB\n",
            key, name ? (const char *)HP(name) : "(null)");
    c->eax = 2;
}

static void import_RegOpenKeyA(CPU *c) {
    uint32_t result = POP_ARG();
    uint32_t name = POP_ARG();
    uint32_t key = POP_ARG();
    fprintf(stderr, "[Import] RegOpenKeyA(key=0x%08x, name='%s') - STUB\n",
            key, name ? (const char *)HP(name) : "(null)");
    c->eax = 2;
}

/* ========================================================================
 * TIER 4 DIAGNOSTIC HANDLERS (Graphics/Audio/Input/Video)
 * These are NOT functional implementations - they log the call and trap
 * so we can identify which missing import is hit first during execution.
 * ======================================================================== */

static void import_diagnostic_trap(CPU *c, const char *dll, const char *func, uint32_t ordinal) {
    if (ordinal) {
        fprintf(stderr, "[Import] %s!#%u (diagnostic trap) - NOT IMPLEMENTED\n", dll, ordinal);
    } else {
        fprintf(stderr, "[Import] %s!%s (diagnostic trap) - NOT IMPLEMENTED\n", dll, func);
    }
    /* Print first few stack args for context */
    for (int i = 0; i < 4; i++) {
        uint32_t arg = R32(c->esp + 4 + i * 4);
        fprintf(stderr, "  arg[%d] = 0x%08x\n", i, arg);
    }
    /* Return address is at c->esp (top of stack) */
    guest_trap(c, R32(c->esp), "Missing Tier 4 import");
}

static void import_EAX_Ordinal6(CPU *c) {
    import_diagnostic_trap(c, "EAX.DLL", NULL, 6);
}

static void import_DirectInput8Create(CPU *c) {
    import_diagnostic_trap(c, "DINPUT8.DLL", "DirectInput8Create", 0);
}

static void import_DSOUND_Ordinal11(CPU *c) {
    import_diagnostic_trap(c, "DSOUND.DLL", NULL, 11);
}

static void import_waveOutGetDevCapsA(CPU *c) {
    import_diagnostic_trap(c, "WINMM.DLL", "waveOutGetDevCapsA", 0);
}

static void import_timeSetEvent(CPU *c) {
    import_diagnostic_trap(c, "WINMM.DLL", "timeSetEvent", 0);
}

static void import_Direct3DCreate9(CPU *c) {
    import_diagnostic_trap(c, "D3D9.DLL", "Direct3DCreate9", 0);
}

static void import_BinkOpen(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkOpen", 0); }
static void import_BinkClose(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkClose", 0); }
static void import_BinkGetRects(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkGetRects", 0); }
static void import_BinkCopyToBuffer(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkCopyToBuffer", 0); }
static void import_BinkDoFrame(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkDoFrame", 0); }
static void import_BinkWait(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkWait", 0); }
static void import_BinkGetSummary(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkGetSummary", 0); }
static void import_BinkSetVolume(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkSetVolume", 0); }
static void import_BinkPause(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkPause", 0); }
static void import_BinkGetKeyFrame(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkGetKeyFrame", 0); }
static void import_BinkGetFrameBuffersInfo(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkGetFrameBuffersInfo", 0); }
static void import_BinkOpenDirectSound(CPU *c) { import_diagnostic_trap(c, "BINKW32.DLL", "BinkOpenDirectSound", 0); }

/* ========================================================================
 * RtlExitUserProcess - CRT exit path (distinct from ExitProcess)
 * ======================================================================== */

static void import_RtlExitUserProcess(CPU *c) {
    uint32_t exit_code = POP_ARG();
    fprintf(stderr, "[Import] RtlExitUserProcess(%u) - terminating\n", exit_code);
    c->eax = exit_code;
    /* Return address is at c->esp (top of stack) */
    guest_trap(c, R32(c->esp), "RtlExitUserProcess called");
}

/* ========================================================================
 * IMPORT HANDLER TABLE
 * ======================================================================== */

ImportHandler g_ios_import_handlers[] = {
    /* KERNEL32 - Tier 1 (CRT Startup Critical) - 12 handlers */
    { "KERNEL32.DLL!ExitProcess",                    import_ExitProcess },
    { "KERNEL32.DLL!EnterCriticalSection",           import_EnterCriticalSection },
    { "KERNEL32.DLL!LeaveCriticalSection",           import_LeaveCriticalSection },
    { "KERNEL32.DLL!InitializeCriticalSectionAndSpinCount", import_InitializeCriticalSectionAndSpinCount },
    { "KERNEL32.DLL!RtlInitializeCriticalSection",   import_RtlInitializeCriticalSection },
    { "KERNEL32.DLL!RtlEnterCriticalSection",        import_RtlEnterCriticalSection },
    { "KERNEL32.DLL!RtlLeaveCriticalSection",        import_RtlLeaveCriticalSection },
    { "KERNEL32.DLL!TlsGetValue",                    import_TlsGetValue },
    { "KERNEL32.DLL!GetStdHandle",                   import_GetStdHandle },
    { "KERNEL32.DLL!WriteFile",                      import_WriteFile },
    { "KERNEL32.DLL!SetUnhandledExceptionFilter",    import_SetUnhandledExceptionFilter },
    { "KERNEL32.DLL!GetProcessHeap",                 import_GetProcessHeap },
    { "KERNEL32.DLL!RtlExitUserProcess",             import_RtlExitUserProcess },

    /* KERNEL32 - Tier 2 (Heap/Memory) - 8 handlers */
    { "KERNEL32.DLL!HeapAlloc",                      import_HeapAlloc },
    { "KERNEL32.DLL!HeapFree",                       import_HeapFree },
    { "KERNEL32.DLL!HeapReAlloc",                    import_HeapReAlloc },
    { "KERNEL32.DLL!RtlAllocateHeap",                import_RtlAllocateHeap },
    { "KERNEL32.DLL!RtlFreeHeap",                    import_RtlFreeHeap },
    { "KERNEL32.DLL!VirtualAlloc",                   import_VirtualAlloc },
    { "KERNEL32.DLL!VirtualFree",                    import_VirtualFree },
    { "KERNEL32.DLL!FlushFileBuffers",               import_FlushFileBuffers },

    /* KERNEL32 - Tier 3 (File/Console) - 7 handlers */
    { "KERNEL32.DLL!CreateFileA",                    import_CreateFileA },
    { "KERNEL32.DLL!ReadFile",                       import_ReadFile },
    { "KERNEL32.DLL!SetFilePointer",                 import_SetFilePointer },
    { "KERNEL32.DLL!GetFileSize",                    import_GetFileSize },
    { "KERNEL32.DLL!CloseHandle",                    import_CloseHandle },
    { "KERNEL32.DLL!GetCurrentDirectoryA",           import_GetCurrentDirectoryA },
    { "KERNEL32.DLL!SetCurrentDirectoryA",           import_SetCurrentDirectoryA },

    /* USER32 - 1 handler */
    { "USER32.DLL!MessageBoxA",                      import_MessageBoxA },

    /* GDI32 - 2 handlers */
    { "GDI32.DLL!DeleteObject",                      import_DeleteObject },
    { "GDI32.DLL!GetStockObject",                    import_GetStockObject },

    /* ADVAPI32 - 4 handlers */
    { "ADVAPI32.DLL!RegCloseKey",                    import_RegCloseKey },
    { "ADVAPI32.DLL!RegQueryValueExA",               import_RegQueryValueExA },
    { "ADVAPI32.DLL!RegOpenKeyExA",                  import_RegOpenKeyExA },
    { "ADVAPI32.DLL!RegOpenKeyA",                    import_RegOpenKeyA },

    /* EAX.DLL - 1 handler (ordinal) */
    { "EAX.DLL!#6",                                  import_EAX_Ordinal6 },

    /* DINPUT8.DLL - 1 handler */
    { "DINPUT8.DLL!DirectInput8Create",              import_DirectInput8Create },

    /* DSOUND.DLL - 1 handler (ordinal) */
    { "DSOUND.DLL!#11",                              import_DSOUND_Ordinal11 },

    /* WINMM.DLL - 2 handlers */
    { "WINMM.DLL!waveOutGetDevCapsA",                import_waveOutGetDevCapsA },
    { "WINMM.DLL!timeSetEvent",                      import_timeSetEvent },

    /* D3D9.DLL - 1 handler */
    { "D3D9.DLL!Direct3DCreate9",                    import_Direct3DCreate9 },

    /* BINKW32.DLL - 12 handlers (video playback) */
    { "BINKW32.DLL!BinkOpen",                        import_BinkOpen },
    { "BINKW32.DLL!BinkClose",                       import_BinkClose },
    { "BINKW32.DLL!BinkGetRects",                    import_BinkGetRects },
    { "BINKW32.DLL!BinkCopyToBuffer",                import_BinkCopyToBuffer },
    { "BINKW32.DLL!BinkDoFrame",                     import_BinkDoFrame },
    { "BINKW32.DLL!BinkWait",                        import_BinkWait },
    { "BINKW32.DLL!BinkGetSummary",                  import_BinkGetSummary },
    { "BINKW32.DLL!BinkSetVolume",                   import_BinkSetVolume },
    { "BINKW32.DLL!BinkPause",                       import_BinkPause },
    { "BINKW32.DLL!BinkGetKeyFrame",                 import_BinkGetKeyFrame },
    { "BINKW32.DLL!BinkGetFrameBuffersInfo",         import_BinkGetFrameBuffersInfo },
    { "BINKW32.DLL!BinkOpenDirectSound",             import_BinkOpenDirectSound },
};

const uint32_t g_ios_import_handler_count = sizeof(g_ios_import_handlers) / sizeof(g_ios_import_handlers[0]);