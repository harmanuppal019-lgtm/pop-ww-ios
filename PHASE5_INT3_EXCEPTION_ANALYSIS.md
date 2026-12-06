# EXPERIMENT 2A — PHASE 5: INT3 AND EXCEPTION SAFETY ANALYSIS

**Date:** 2025-12-06  
**Source:** Experiment 1.6 reachability analysis + direct inspection of recomp_044.c and recomp_045.c

---

## 1. REACHABLE INT3 SITES (6 Total)

All 6 reachable INT3 sites are in CRT (C Runtime) functions in recomp_044.c and recomp_045.c.

| # | Function | Guest Address | Trap Address | Context |
|---|----------|---------------|--------------|---------|
| 1 | `f_008435de` (FUN_008435de) | 0x008435DE | 0x0084361D | After `f_00844633` call (operator new failure path) |
| 2 | `f_0084361e` (FUN_0084361e) | 0x0084361E | 0x0084365D | After `f_00844633` call (operator new failure path) |
| 3 | `f_008436a2` (FUN_008436a2) | 0x008436A2 | 0x00843702 | After `f_00844633` call (std::bad_alloc path) |
| 4 | `f_00843703` (report_failure) | 0x00843703 | 0x00843733 | CRT fatal error handler — calls SetUnhandledExceptionFilter then INT3 |
| 5 | `f_00845c59` (___crtExitProcess) | 0x00845C59 | 0x00845C88 | Process exit — calls ExitProcess, then UnhandledExceptionFilter, then INT3 |
| 6 | `f_00848605` (___security_error_handler) | 0x00848605 | 0x0084874C | /GS stack cookie check failure — calls error reporter then INT3 |

---

## 2. DETAILED ANALYSIS PER SITE

### Site 1: `f_008435de` (operator_new failure) — Trap at 0x0084361D

```c
void f_008435de(CPU *c) { /* FUN_008435de */
    // ... setup ...
    PUSH32r(r, 0x0084361du); { call_indirect(c, R32(0x8bb1a8)); } /* call dword ptr [0x8bb1a8] -> SetUnhandledExceptionFilter */
    { guest_trap(c, 0x0084361du, "int3"); } /* int3 */
}
```

**Behavior:** This is the `operator_new` function (size=0x8b8dea). It calls `__CxxThrowException@8` (at 0x844633) to throw `std::bad_alloc`, then INT3.

**Reachability:** Called from `f_008435ba` (operator_new) when allocation fails and the new-handler returns false.

**Correct Handling:** This is a **debug breakpoint** in the CRT's `operator_new` failure path. In release builds, the CRT would call the new-handler, and if it fails, throw `std::bad_alloc`. The INT3 is a debug check.

**Recommendation:** Log and continue (simulate `std::bad_alloc` throw). Do NOT abort.

---

### Site 2: `f_0084361e` (operator_new variant) — Trap at 0x0084365D

```c
void f_0084361e(CPU *c) { /* FUN_0084361e */
    // ... similar to f_008435de but different string (0x8d554c vs 0x8d5534) ...
    PUSH32r(r, 0x0084365du); { call_indirect(c, R32(0x8bb1a8)); } /* call dword ptr [0x8bb1a8] */
    { guest_trap(c, 0x0084365du, "int3"); } /* int3 */
}
```

**Behavior:** Nearly identical to Site 1 — another `operator_new` variant (likely `operator new[]` or nothrow variant).

**Recommendation:** Same as Site 1 — log and continue.

---

### Site 3: `f_008436a2` (FUN_008436a2) — Trap at 0x00843702

```c
void f_008436a2(CPU *c) { /* FUN_008436a2 */
    // ... checks a flag at 0xda9264 ...
    // ... calls f_00844be7 and f_008454bd ...
    PUSH32r(r, 0x00843702u); { call_indirect(c, R32(0x8bb1a8)); } /* call SetUnhandledExceptionFilter */
    { guest_trap(c, 0x00843702u, "int3"); } /* int3 */
}
```

**Behavior:** This function appears to be a **termination handler** or **exception filter**. It checks a global flag, does some cleanup, calls `SetUnhandledExceptionFilter`, then INT3.

**Reachability:** Called from `f_008435ba` (operator_new) when allocation fails repeatedly.

**Recommendation:** This is a controlled termination path. Log and call the process exit import (ExitProcess).

---

### Site 4: `f_00843703` (report_failure) — Trap at 0x00843733

```c
void f_00843703(CPU *c) { /* report_failure */
    // ... calls f_00848750 (__SEH_prolog) ...
    // ... calls f_00848605 (___security_error_handler) ...
    // ... calls SetUnhandledExceptionFilter (0x8bb1a8) ...
    { guest_trap(c, 0x00843733u, "int3"); } /* int3 */
}
```

**Behavior:** This is the **CRT's fatal error reporter** (`_report_failure` or similar). It:
1. Sets up SEH frame
2. Calls `___security_error_handler` 
3. Calls `SetUnhandledExceptionFilter`
4. Hits INT3

**This is the CRT's "this should never happen" abort path.**

**Reachability:** Called from:
- `___security_check_cookie` (f_00843734) when stack cookie check fails
- `f_00843720` / `f_00843724` (PTR_ functions) on error paths

**Recommendation:** **CRITICAL** — This indicates a genuine fatal error (stack corruption, buffer overflow). Log full context (registers, stack, memory) and **abort**. Do NOT continue.

---

### Site 5: `f_00845c59` (___crtExitProcess) — Trap at 0x00845C88

```c
void f_00845c59(CPU *c) { /* ___crtExitProcess */
    // ... calls InitializeCriticalSectionAndSpinCount (0x8bb0fc) ...
    // ... calls ExitProcess (0x8bb050) ...
    // ... calls UnhandledExceptionFilter (0x8bb1a8) ...
    { guest_trap(c, 0x00845c88u, "int3"); } /* int3 */
}
```

**Behavior:** CRT's process exit function. It:
1. Initializes critical section for process exit
2. Calls `ExitProcess` (kernel32 import)
3. If that returns (shouldn't), calls `UnhandledExceptionFilter`
4. INT3 as "should not reach here"

**Reachability:** Called at normal process termination, also from error paths.

**Recommendation:** This is **normal process exit**. The INT3 is a debug assert that ExitProcess should not return. On iOS, we should:
- If ExitProcess import is implemented → it should terminate the process (call `exit()`)
- If we reach INT3 → log "ExitProcess returned unexpectedly" and call `exit()` ourselves

---

### Site 6: `f_00848605` (___security_error_handler) — Trap at 0x0084874C

```c
void f_00848605(CPU *c) { /* ___security_error_handler */
    // ... extensive error reporting (buffer overrun detected) ...
    // ... calls f_00848750 (__SEH_prolog) ...
    // ... calls various formatting functions ...
    // ... calls f_00845df1 (terminate) ...
    { guest_trap(c, 0x0084874cu, "int3"); } /* int3 */
}
```

**Behavior:** **/GS Stack Cookie Failure Handler** (`__report_gsfailure`). Called when the stack cookie check in `___security_check_cookie` (f_00843734) detects corruption.

This function:
1. Reports "Stack buffer overrun detected" (0x8d59b8)
2. Formats error message with address info
3. Calls `__SEH_prolog` for structured exception handling
4. Calls `GetStdHandle` / `WriteFile` to write to stderr
5. Calls terminate function (f_00845df1)
6. INT3

**Reachability:** Only reached when `___security_check_cookie` detects stack corruption.

**Recommendation:** **CRITICAL** — This indicates a genuine security vulnerability being exploited or a bug. Log full context and **abort**. Do NOT continue.

---

## 3. DIVIDE-BY-ZERO SITES (4 Reachable — Already Handled)

From Experiment 1.6, the 4 divide-by-zero traps are **handler paths**, not unsupported instructions:

| Function | Trap Address | Instruction | Status |
|----------|--------------|-------------|--------|
| `_qsort` | 0x0084490B | `div ebp` | ✅ Guarded: `if (!d_) guest_trap(...)` |
| `__aulldvrm` | 0x00846082 | `idiv ebx` | ✅ Guarded: `if (!d_) guest_trap(...)` |
| `__aulldvrm` | 0x0084609B | `idiv ebp` | ✅ Guarded |
| `__aulldvrm` | 0x008460B1 | `idiv ebp` | ✅ Guarded |
| `__aulldvrm` | 0x008460C6 | `idiv ebp` | ✅ Guarded |
| `__aulldvrm` | 0x008460DF | `idiv ebp` | ✅ Guarded |
| `__aulldvrm` | 0x008460EA | `idiv ebp` | ✅ Guarded |
| `__aulldvrm` | 0x008460FA | `idiv ecx` | ✅ Guarded |

**Note:** The translator emits explicit divisor checks before every `idiv`/`div`. The `guest_trap` IS the divide-by-zero handler. These are **correctly handled** by the runtime — no new implementation needed.

---

## 4. INT3 HANDLING STRATEGY

### Classification:

| Site | Function | Severity | Action |
|------|----------|----------|--------|
| 1 | operator_new (FUN_008435de) | DEBUG | Log + continue (simulate bad_alloc) |
| 2 | operator_new variant (FUN_0084361e) | DEBUG | Log + continue |
| 3 | FUN_008436a2 (termination helper) | DEBUG | Log + call ExitProcess |
| 4 | report_failure | **FATAL** | Log full context + **ABORT** |
| 5 | ___crtExitProcess | NORMAL EXIT | If reached, call exit() |
| 6 | ___security_error_handler | **SECURITY** | Log full context + **ABORT** |

### Implementation in `guest_trap` (runtime.c):

```c
void guest_trap(CPU *c, uint32_t addr, const char *why) {
    // ... existing register dump ...
    
    // Check for INT3 sites we want to handle specially
    if (strstr(why, "int3")) {
        switch (addr) {
            case 0x0084361D:  // operator_new
            case 0x0084365D:  // operator_new[]
                fprintf(stderr, "[INT3] operator_new failure at %08x — simulating bad_alloc\n", addr);
                // Set up exception for bad_alloc or return NULL
                c->eax = 0;  // Return NULL for nothrow new
                return;  // Continue execution!
            case 0x00843702:  // FUN_008436a2 termination
                fprintf(stderr, "[INT3] Termination helper at %08x — calling ExitProcess\n", addr);
                // Call ExitProcess import
                return;
            case 0x00843733:  // report_failure
            case 0x0084874C:  // ___security_error_handler
                fprintf(stderr, "[INT3] FATAL: %s at %08x\n", why, addr);
                // Full dump already printed
                abort();
            case 0x00845C88:  // ___crtExitProcess
                fprintf(stderr, "[INT3] ExitProcess returned at %08x — calling exit()\n", addr);
                exit(1);
            default:
                // Unknown INT3 — abort
                abort();
        }
    }
    
    // ... existing abort() for other traps ...
}
```

---

## 5. EXCEPTION HANDLING (SEH) ON IOS

The game uses Windows SEH (Structured Exception Handling):
- `fs:[0]` = SEH chain head (initialized to 0xFFFFFFFF in `runtime_init`)
- `__SEH_prolog` (f_00848750) pushes handler onto chain
- `__SEH_epilog` (f_0084878b) pops handler
- `SetUnhandledExceptionFilter` (0x8BB1A8) sets top-level filter

**iOS has no SEH.** Options:
1. **Minimal:** Keep SEH chain in guest memory but never trigger — only used for stack cookie checks
2. **Full:** Implement SEH dispatch in `call_indirect` when exception occurs
3. **Hybrid:** Implement `SetUnhandledExceptionFilter` to store a handler; on `guest_trap` for INT3 sites 4/6, call that handler

**Recommendation for Experiment 2A:** Minimal — maintain TIB/SEH chain in guest memory for compatibility, but don't implement full SEH dispatch. The INT3 handlers (sites 4, 6) will abort before SEH would trigger.

---

## 6. SUMMARY

| Metric | Value |
|--------|-------|
| Total reachable INT3 sites | 6 |
| Debug/benign (can continue) | 3 (sites 1, 2, 3) |
| Normal exit (should not reach) | 1 (site 5) |
| Fatal/security (must abort) | 2 (sites 4, 6) |
| Divide-by-zero (already handled) | 4 functions, 8 trap sites |

**Next Step:** Implement INT3 handling in `guest_trap` with the strategy above, then proceed to Phase 3 (runtime skeleton).