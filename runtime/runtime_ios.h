/*
 * runtime_ios.h — iOS Host Runtime Public Interface
 * Experiment 2B — ARM64 Build, Link & CRT Boot
 */

#ifndef RUNTIME_IOS_H
#define RUNTIME_IOS_H

#include "runtime.h"
#include "cpu.h"

#ifdef __cplusplus
extern "C" {
#endif

/* Initialize the iOS host runtime:
 * - Allocate 4GB guest address space via vm_allocate
 * - Set up TLS for CPU contexts
 * - Create main CPU context
 * - Call core runtime_init (FPU, registers)
 * - Register all 24,277 translated functions
 * - Bind critical imports via bind_import()
 * - Load PE image sections and populate IAT
 * Returns 0 on success, -1 on failure.
 */
int runtime_ios_init(void);

/* Clean up the host runtime */
void runtime_ios_cleanup(void);

/* Call the translated game entry point (f_0040e780 at guest 0x00845817).
 * Runs on the current thread's CPU context.
 * Returns the game's exit code (should not return normally). */
int guest_call_entry(void);

/* Get the current thread's CPU context */
CPU *cpu_get_current(void);

#ifdef __cplusplus
}
#endif

#endif /* RUNTIME_IOS_H */