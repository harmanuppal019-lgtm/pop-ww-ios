/*
 * runtime_ios.h — iOS Host Runtime Public Interface
 * Experiment 2A — ARM64 Compilation & Minimal Runtime Skeleton
 */

#ifndef RUNTIME_IOS_H
#define RUNTIME_IOS_H

#include "runtime.h"
#include "cpu.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Initialize the iOS host runtime:
 * - Allocate 4GB guest address space
 * - Set up TLS for CPU contexts
 * - Create main CPU context
 * - Register all 24,277 translated functions
 * - Bind critical imports
 * - Load PE image sections and populate IAT
 * Returns 0 on success, -1 on failure.
 */
int runtime_init(void);

/* Clean up the host runtime */
void runtime_cleanup(void);

/* Call the translated PE entry point (f_00845817 at guest 0x00845817).
 * This is the actual PE AddressOfEntryPoint. It performs PE validation
 * and CRT initialization before reaching the game's WinMain.
 * Runs on the current thread's CPU context.
 * Returns the game's exit code (should not return normally). */
int guest_call_entry(void);

/* Get the current thread's CPU context */
CPU *cpu_get_current(void);

/* Import stub dispatcher (called from call_indirect) */
void import_stub_dispatch(CPU *c, uint32_t magic_addr);

#ifdef __cplusplus
}
#endif

#endif /* RUNTIME_IOS_H */