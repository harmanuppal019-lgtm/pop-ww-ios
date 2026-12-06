# EXPERIMENT 2A — PHASE 4: PE IMAGE AND IMPORT ANALYSIS

**Date:** 2025-12-06  
**Source:** `/c/Experiments/pop-ww-ios-poc/translation/pop2.exe` (5,533,696 bytes)

---

## 1. PE HEADER SUMMARY

| Field | Value |
|-------|-------|
| **Machine** | 0x14c (IMAGE_FILE_MACHINE_I386) |
| **Number of Sections** | 4 |
| **Timestamp** | 0x418F3EF7 (Nov 9, 2004 - matches Warrior Within release) |
| **Optional Header Size** | 224 bytes |
| **Characteristics** | 0x10F (EXECUTABLE_IMAGE \| LINE_NUMS_STRIPPED \| LOCAL_SYMS_STRIPPED \| 32BIT_MACHINE) |
| **Magic** | 0x10B (PE32) |
| **Image Base** | 0x00400000 |
| **Section Alignment** | 0x1000 (4 KiB) |
| **File Alignment** | 0x1000 (4 KiB) |
| **Entry Point RVA** | 0x00445817 |
| **Entry Point VA** | **0x00845817** (matches Experiment 1.6!) |
| **Code Base (RVA)** | 0x00001000 |
| **Image Size** | 0x009C8056 (10,256,470 bytes ≈ 9.8 MiB) |
| **Header Size** | 0x1000 |
| **Subsystem** | 0x2 (IMAGE_SUBSYSTEM_WINDOWS_GUI) |
| **Number of Data Directories** | 16 |

---

## 2. SECTION LAYOUT

| # | Name | Virtual Address | Virtual Size | Raw Offset | Raw Size | Characteristics |
|---|------|----------------|--------------|------------|----------|-----------------|
| 0 | `.text` | 0x00001000 | 0x004B9120 (4.94 MiB) | 0x00001000 | 0x004BA000 | CODE \| EXECUTE \| READ |
| 1 | `.rdata` | 0x004BB000 | 0x00055AFC (349 KiB) | 0x004BB000 | 0x00056000 | INITIALIZED_DATA \| READ |
| 2 | `.data` | 0x00511000 | 0x04AED8 (4.89 MiB) | 0x00511000 | 0x0002D000 | INITIALIZED_DATA \| WRITE \| READ |
| 3 | `.rsrc` | 0x009C0000 | 0x00008056 (32 KiB) | 0x0053E000 | 0x00009000 | INITIALIZED_DATA \| READ |

**Notes:**
- No base relocation table (Dir 5: RVA=0, Size=0) — executable expects to load at 0x00400000
- `.data` section has large virtual size (4.89 MiB) but small raw size (180 KiB) — large BSS/zero-initialized area
- Image spans 0x00400000 to 0x00D98056 (≈10 MiB)

---

## 3. DATA DIRECTORIES (Non-empty)

| Dir | Name | RVA | Size | Notes |
|-----|------|-----|------|-------|
| 0 | Export | 0x0050F760 | 0x137D | Game exports (likely none used) |
| 1 | **Import** | **0x0050E618** | **0xDC** | **10 DLLs, 128+ functions** |
| 2 | Resource | 0x009C0000 | 0x8010 | Icons, version info |
| 6 | Debug | 0x004BB310 | 0x1C | CodeView/PDB info |

---

## 4. IMPORT TABLE — COMPLETE MAPPING

### 4.1 KERNEL32.dll (51 imports)
**IAT Base:** 0x004BB038 → **Runtime VA: 0x008BB038**

| Index | Hint | Function | Reachable? (Exp 1.7) |
|-------|------|----------|---------------------|
| 0 | 608 | Module32First | |
| 1 | 108 | CreateToolhelp32Snapshot | |
| 2 | 315 | GetCurrentProcessId | |
| 3 | 317 | GetCurrentThread | |
| 4 | 77 | CreateFileA | |
| 5 | 143 | **EnterCriticalSection** | ✅ (0x8BB048, 0x8BB04C) |
| 6 | 408 | GetProcAddress | |
| 7 | 584 | LoadLibraryA | |
| 8 | 537 | InitializeCriticalSection | |
| 9 | 124 | DeleteFileA | |
| 10 | 361 | GetLastError | |
| 11 | 90 | CreateMutexA | |
| 12 | 73 | CreateEventA | |
| 13 | 777 | SetEvent | |
| 14 | 899 | WaitForSingleObject | |
| 15 | 706 | ResetEvent | |
| 16 | 469 | GetTickCount | |
| 17 | 681 | ReadFile | |
| 18 | 782 | **SetFilePointer** | ✅ (0x8BB080) |
| 19 | 347 | GetFileSize | |
| 20 | 839 | Sleep | |
| 21 | 176 | ExitThread | |
| 22 | 822 | SetThreadPriority | |
| 23 | 610 | Module32Next | |
| 24 | 481 | GetVolumeInformationA | |
| 25 | 363 | GetLocalTime | |
| 26 | 368 | GetLogicalDrives | |
| 27 | 398 | GetPrivateProfileIntA | |
| 28 | 312 | GetCurrentDirectoryA | |
| 29 | 404 | GetPrivateProfileStringA | |
| 30 | 765 | SetCurrentDirectoryA | |
| 31 | 264 | GetCommandLineA | |
| 32 | 506 | GlobalMemoryStatus | |
| 33 | 411 | **GetProcessHeap** | ✅ (0x8BB120, 0x8BB1F8) |
| 34 | 947 | lstrcmpiA | |
| 35 | 540 | InterlockedCompareExchange | |
| 36 | 867 | UnmapViewOfFile | |
| 37 | 80 | CreateFileW | |
| 38 | 78 | CreateFileMappingA | |
| 39 | 606 | MapViewOfFile | |
| 40 | 562 | IsProcessorFeaturePresent | |
| 41 | 774 | SetEnvironmentVariableA | |
| 42 | 373 | GetModuleFileNameA | |
| 43 | 318 | GetCurrentThreadId | |
| 44 | 916 | **WriteFile** | ✅ (0x8BB060, 0x8BB0E8) |
| 45 | 827 | **SetUnhandledExceptionFilter** | ✅ (0x8BB1A8) |
| 46 | 46 | CloseHandle | |
| 47 | 239 | FreeLibrary | |
| 48 | 331 | GetDriveTypeA | |
| 49 | 375 | GetModuleHandleA | |
| 50 | 583 | **LeaveCriticalSection** | ✅ (0x8BB100, 0x8BB23C) |

### 4.2 USER32.dll (26 imports)
**IAT Base:** 0x004BB250 → **Runtime VA: 0x008BB250**

| Index | Function | Reachable? |
|-------|----------|------------|
| 0 | wsprintfA | |
| 1 | PostThreadMessageA | |
| 2 | RegisterWindowMessageA | |
| 3 | GetMessageA | |
| 4 | PeekMessageA | |
| 5 | DispatchMessageA | |
| 6 | TranslateMessage | |
| 7 | SetWindowLongA | |
| 8 | GetSystemMetrics | |
| 9 | ClientToScreen | |
| 10 | GetClientRect | |
| 11 | GetAsyncKeyState | |
| 12 | SetCursor | |
| 13 | EndPaint | |
| 14 | BeginPaint | |
| 15 | KillTimer | |
| 16 | DestroyWindow | |
| 17 | SetTimer | |
| 18 | **MessageBoxA** | ✅ (0x8BB054) |
| 19 | LoadIconA | |
| 20 | RegisterClassA | |
| 21 | AdjustWindowRect | |
| 22 | CreateWindowExA | |
| 23 | ShowWindow | |
| 24 | UpdateWindow | |
| 25 | DefWindowProcA | |

### 4.3 GDI32.dll (2 imports)
**IAT Base:** 0x004BB02C → **Runtime VA: 0x008BB02C**
- DeleteObject, GetStockObject

### 4.4 ADVAPI32.dll (4 imports)
**IAT Base:** 0x004BB000 → **Runtime VA: 0x008BB000**
- RegCloseKey, RegQueryValueExA, RegOpenKeyExA, RegOpenKeyA

### 4.5 EAX.DLL (1 import by ordinal)
**IAT Base:** 0x004BB024 → **Runtime VA: 0x008BB024**
- Ordinal 6 (EAX audio driver)

### 4.6 DINPUT8.dll (1 import)
**IAT Base:** 0x004BB014 → **Runtime VA: 0x008BB014**
- DirectInput8Create

### 4.7 DSOUND.dll (1 import by ordinal)
**IAT Base:** 0x004BB01C → **Runtime VA: 0x008BB01C**
- Ordinal 11 (DirectSoundCreate)

### 4.8 WINMM.dll (2 imports)
**IAT Base:** 0x004BB2BC → **Runtime VA: 0x008BB2BC**
- waveOutGetDevCapsA, timeSetEvent

### 4.9 d3d9.dll (1 import)
**IAT Base:** 0x004BB2FC → **Runtime VA: 0x008BB2FC**
- Direct3DCreate9

### 4.10 binkw32.dll (12 imports)
**IAT Base:** 0x004BB2C8 → **Runtime VA: 0x008BB2C8**
- _BinkOpenDirectSound@4, _BinkSetSoundSystem@8, _BinkCopyToBuffer@28, _BinkDoFrame@4, _BinkOpen@8, _BinkClose@4, _BinkGoto@12, _BinkPause@8, _BinkNextFrame@4, _BinkWait@4, _BinkSetVolume@12, _BinkSetSoundTrack@8

---

## 5. REACHABLE IAT ENTRIES (from Experiment 1.7)

The 28 data addresses in range 0x8BB000–0x8BBC00 used by reachable CRT functions:

| Runtime VA | DLL | Function | Used By (CRT Function) |
|------------|-----|----------|------------------------|
| 0x8BB038 | KERNEL32 | (IAT start) | |
| 0x8BB03C | GDI32 | DeleteObject | |
| 0x8BB040 | GDI32 | GetStockObject | |
| 0x8BB044 | ADVAPI32 | RegCloseKey | |
| 0x8BB048 | KERNEL32 | **EnterCriticalSection** | FUN_004168c0 |
| 0x8BB04C | KERNEL32 | **EnterCriticalSection** | __lock, __lock_file, __lock_file2, __lock_fhandle |
| 0x8BB050 | KERNEL32 | **ExitProcess** / RtlExitUserProcess | ___crtExitProcess, ___crtInitCritSecAndSpinCount |
| 0x8BB054 | USER32 | **MessageBoxA** | ___crtMessageBoxA |
| 0x8BB058 | KERNEL32 | (index 10) GetLastError | |
| 0x8BB05C | KERNEL32 | (index 11) CreateMutexA | |
| 0x8BB060 | KERNEL32 | **WriteFile** | __write_lk, __commit, ___mbstowcs_mt, FUN_0085242d, FUN_008550d8 |
| 0x8BB064 | KERNEL32 | (index 13) SetEvent | |
| 0x8BB068 | KERNEL32 | (index 14) WaitForSingleObject | |
| 0x8BB06C | KERNEL32 | (index 15) ResetEvent | |
| 0x8BB070 | KERNEL32 | (index 16) GetTickCount | |
| 0x8BB074 | KERNEL32 | (index 17) ReadFile | |
| 0x8BB078 | KERNEL32 | (index 18) **SetFilePointer** | __lseek_lk, __lseeki64_lk |
| 0x8BB07C | KERNEL32 | (index 19) GetFileSize | |
| 0x8BB080 | KERNEL32 | (index 20) Sleep | |
| ... | ... | ... | ... |
| 0x8BB0E4 | KERNEL32 | **TlsGetValue** | __getptd |
| 0x8BB0E8 | KERNEL32 | **GetStdHandle** / WriteFile | __NMSG_WRITE, __write_lk, FUN_004168c0 |
| 0x8BB0F0 | KERNEL32 | **HeapAlloc** / HeapFree | FUN_004168c0 |
| 0x8BB0FC | KERNEL32 | **InitializeCriticalSectionAndSpinCount** | ___crtExitProcess, ___crtInitCritSecAndSpinCount |
| 0x8BB100 | KERNEL32 | **LeaveCriticalSection** | __unlock_file, __unlock_file2, __unlock_fhandle, FUN_0084b666 |
| 0x8BB11C | KERNEL32 | **HeapReAlloc** | FUN_008550d8 |
| 0x8BB120 | KERNEL32 | **GetProcessHeap** | FUN_008550d8 |
| 0x8BB130 | KERNEL32 | **GetCPInfo** / locale | ___ansicp |
| 0x8BB16C | KERNEL32 | **VirtualAlloc** / VirtualFree | ___sbh_alloc_new_region, ___sbh_alloc_new_group |
| 0x8BB1A8 | KERNEL32 | **SetUnhandledExceptionFilter** | ___crtExitProcess, report_failure |
| 0x8BB1B8 | KERNEL32 | **RtlAllocateHeap** / RtlFreeHeap | FUN_0085242d, FUN_008550d8, ___mbstowcs_mt, FUN_00856f26 |
| 0x8BB1C0 | KERNEL32 | **RtlEnterCriticalSection** | FUN_0085242d, ___wctomb_mt, FUN_00856f26 |
| 0x8BB1C8 | KERNEL32 | **HeapAlloc** / HeapFree | _free, ___sbh_alloc_new_region, ___sbh_free_block |
| 0x8BB1CC | KERNEL32 | **HeapAlloc** / HeapReAlloc | FUN_0084741b, ___sbh_alloc_new_region, __heap_alloc, _calloc |
| 0x8BB1DC | KERNEL32 | **VirtualAlloc** | FUN_0084741b, ___sbh_alloc_new_region |
| 0x8BB1E8 | KERNEL32 | **TlsGetValue** | __getptd |
| 0x8BB1F8 | KERNEL32 | **GetProcessHeap** | __msize |
| 0x8BB200 | KERNEL32 | **GetStdHandle** | __NMSG_WRITE |
| 0x8BB224 | KERNEL32 | **FlushFileBuffers** | __commit |
| 0x8BB23C | KERNEL32 | **RtlLeaveCriticalSection** | FUN_0085242d |
| 0x8BB240 | KERNEL32 | **RtlInitializeCriticalSection** | FUN_0085242d |
| 0x8BB248 | KERNEL32 | **ExitProcess** | doexit |

---

## 6. CRITICAL IMPORTS FOR FIRST BOOT (Priority Order)

Based on CRT initialization sequence in `f_0040e780`:

### Tier 1 — Absolute Minimum (CRT startup)
1. **ExitProcess** (0x8BB050, 0x8BB248) — process termination
2. **EnterCriticalSection** (0x8BB048, 0x8BB04C) — thread synchronization
3. **LeaveCriticalSection** (0x8BB100) — thread synchronization
4. **InitializeCriticalSectionAndSpinCount** (0x8BB0FC) — CRT init
5. **RtlInitializeCriticalSection** (0x8BB240) — CRT init
6. **RtlEnterCriticalSection** (0x8BB1C0) — CRT init
7. **RtlLeaveCriticalSection** (0x8BB23C) — CRT init
8. **TlsGetValue** (0x8BB0E4, 0x8BB1E8) — per-thread data (__getptd)
9. **GetStdHandle** (0x8BB0E8, 0x8BB200) — stdout/stderr
10. **WriteFile** (0x8BB060, 0x8BB0E8) — console output
11. **SetUnhandledExceptionFilter** (0x8BB1A8) — SEH setup
12. **GetProcessHeap** (0x8BB120, 0x8BB1F8) — heap operations

### Tier 2 — Heap/Memory (CRT malloc/free)
13. **HeapAlloc** (0x8BB0F0, 0x8BB1C8, 0x8BB1CC)
14. **HeapFree** (0x8BB0F0, 0x8BB1C8)
15. **HeapReAlloc** (0x8BB11C, 0x8BB1CC)
16. **RtlAllocateHeap** (0x8BB1B8)
17. **RtlFreeHeap** (0x8BB1B8)
18. **VirtualAlloc** (0x8BB16C, 0x8BB1DC)
19. **VirtualFree** (0x8BB16C)
20. **GetProcessHeap** (0x8BB120, 0x8BB1F8)
21. **FlushFileBuffers** (0x8BB224) — __commit

### Tier 3 — File/Console I/O
22. **CreateFileA** — file open
23. **ReadFile** — file read
24. **SetFilePointer** (0x8BB078) — file seek
25. **GetFileSize** — file size
26. **CloseHandle** — file close
27. **GetCurrentDirectoryA** — working directory
28. **SetCurrentDirectoryA** — working directory

### Tier 4 — Deferred (Graphics/Audio/Input)
- USER32: CreateWindowExA, ShowWindow, DefWindowProcA, GetMessageA, etc.
- d3d9: Direct3DCreate9
- DSOUND: DirectSoundCreate (ordinal)
- DINPUT8: DirectInput8Create
- WINMM: timeSetEvent, waveOutGetDevCapsA
- binkw32: All 12 video playback functions

---

## 7. EXPORT DIRECTORY

**RVA:** 0x0050F760, **Size:** 0x137D (5 KiB)
- Likely contains no exported functions (game is an EXE, not a DLL)
- May contain version info or be empty

---

## 8. RESOURCES

**RVA:** 0x009C0000, **Size:** 0x8010 (32 KiB)
- Version info (VS_VERSION_INFO)
- Icon(s)
- Manifest (if any)

---

## 9. IMPLICATIONS FOR IOS PORT

1. **No Relocations** — Image must be mapped at 0x00400000 exactly (or rebased with manual fixups)
2. **128+ Imports** — Only ~12 critical for CRT boot; rest can be stubbed
3. **binkw32.dll** — Proprietary video codec; must stub or use FFmpeg alternative
4. **EAX.DLL** — Creative audio driver; stub
5. **DSOUND/DINPUT8/WINMM** — Legacy audio/input; map to iOS frameworks
6. **d3d9.dll** — Direct3D 9; requires Metal translation layer
7. **TLS** — `TlsGetValue` used by CRT; need iOS pthread TLS equivalent
8. **SEH** — `SetUnhandledExceptionFilter` used; iOS has no SEH, need alternative

---

## 10. IAT ADDRESS MAPPING FOR RUNTIME

The runtime's `bind_import()` assigns magic addresses starting at `IMPORT_BASE = 0xF0000000`.
But the game's actual IAT (after PE load) lives at **0x008BB000–0x008BBC00**.

**Two approaches:**
1. **Map real IAT**: Load PE sections at 0x00400000, resolve imports by writing magic addresses into the actual IAT slots (0x008BB038, etc.)
2. **Intercept at call_indirect**: When translated code reads IAT entry via `R32(0x8BBxxx)`, return magic address

Approach 1 is cleaner and matches Cleverdee's `load_image()` implementation.

---

## 11. NEXT STEPS

1. **Phase 3**: Create minimal iOS runtime skeleton with Tier 1 import stubs
2. **Phase 5**: Analyze 6 INT3 sites in recomp_044.c and recomp_045.c
3. **Phase 2**: Document macOS compilation procedure