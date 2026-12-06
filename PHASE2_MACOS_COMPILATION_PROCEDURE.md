# EXPERIMENT 2A — PHASE 2: MACOS ARM64 COMPILATION PROCEDURE

**Date:** 2025-12-06  
**Target:** iPhone 12 mini (A14 Bionic), iOS 18+, ARM64  
**Toolchain:** Xcode 15+ (Clang 15+), iOS 17+ SDK

---

## 1. REQUIRED ENVIRONMENT

| Component | Version | Source |
|-----------|---------|--------|
| macOS | 14+ (Sonoma) | Mac App Store |
| Xcode | 15.0+ | Mac App Store / developer.apple.com |
| iOS SDK | 17.0+ | Included with Xcode |
| Command Line Tools | Latest | `xcode-select --install` |

**Verify installation:**
```bash
xcodebuild -version
# Xcode 15.x
# Build version 15Xxx

clang --version
# Apple clang version 15.x.x (clang-15xx.x.x.x)
# Target: arm64-apple-darwin23.x.x
# Thread model: posix

xcrun --sdk iphoneos --show-sdk-version
# 17.x
```

---

## 2. PROJECT STRUCTURE FOR MACOS BUILD

```
/c/Experiments/pop-ww-ios-poc/experiment2a/
├── runtime/
│   ├── cpu.h
│   ├── runtime.h
│   ├── runtime.c
│   ├── simd.h
│   └── interp.c          # NOT compiled for iOS (dynamic code not used)
├── recomp.h              # 24,277 function declarations
├── recomp_000.c ... recomp_060.c  # 61 generated C files (~197 MB)
├── recomp_stubs.c
└── host_ios/
    ├── runtime_ios.c     # iOS-adapted runtime
    ├── runtime_ios.h
    ├── imports_ios.c     # Import stubs for 28+ critical IAT entries
    └── main_ios.m        # iOS entry point (Objective-C++)
```

---

## 3. COMPILATION STRATEGY

### 3.1 Two-Stage Build

**Stage 1: Compile all C files to object files**
- 61 recomp_*.c files + runtime files + host_ios/*.c
- Total ~64 C files, ~197 MB source
- Use `-c` flag, output to build/obj/

**Stage 2: Link into iOS executable**
- Link all .o files + frameworks (UIKit, Metal, MetalKit, QuartzCore)
- Produce Mach-O executable for arm64
- Package as .app bundle, then .ipa

### 3.2 Compiler Flags

```bash
# Common flags for all C files
CFLAGS_COMMON="
    -target arm64-apple-ios17.0
    -isysroot $(xcrun --sdk iphoneos --show-sdk-path)
    -frounding-math                    # Required for x87 FPU rounding sync
    -fno-strict-aliasing               # Guest memory via memcpy
    -Wno-unknown-pragmas               # Translator may emit pragmas
    -Wno-unused-function               # Many translated functions unused
    -Wno-unused-variable
    -DRC_INLINE='static inline __attribute__((always_inline))'
    -DRC_BOUNDS=0                      # Disable bounds checking
    -O2                                # Optimization level
    -g                                 # Debug symbols
    -fvisibility=hidden                # Hide internal symbols
"

# Additional flags for runtime files (C99/C11)
CFLAGS_RUNTIME="
    -std=c11
    -D__EMSCRIPTEN__=0
    -D_THREAD_SAFE
"

# For main_ios.m (Objective-C++)
OBJCXXFLAGS="
    -fobjc-arc
    -fmodules
    -framework Foundation
    -framework UIKit
    -framework Metal
    -framework MetalKit
    -framework QuartzCore
"
```

### 3.3 Portability Fixes Required (Pre-compilation)

The following changes must be applied to runtime headers **before** compilation:

#### Fix 1: `__builtin_parity` in cpu.h (lines 89-90)
```c
// REPLACE:
#define PF(c) (!__builtin_parity((c)->pf_byte))
#define AF(c) (!__builtin_parity((c)->af_byte))

// WITH:
static inline int parity8(uint8_t x) { x ^= x >> 4; x ^= x >> 2; x ^= x >> 1; return x & 1; }
#define PF(c) (!parity8((c)->pf_byte))
#define AF(c) (!parity8((c)->af_byte))
```

#### Fix 2: `__thread` in runtime.c (lines 45, 52)
```c
// REPLACE:
static __thread CPU *current_cpu = NULL;

// WITH:
static _Thread_local CPU *current_cpu = NULL;
// Or for C++ compatibility:
static thread_local CPU *current_cpu = NULL;
```

#### Fix 3: `mmap` in runtime.c (line 432) → Already handled in runtime_ios.c

#### Fix 4: Include simd.h in recomp.h (already done)

---

## 4. BUILD SCRIPT (build_ios.sh)

```bash
#!/bin/bash
# build_ios.sh — Experiment 2A iOS ARM64 Build Script
# Run on macOS with Xcode 15+

set -euo pipefail

EXP_DIR="/c/Experiments/pop-ww-ios-poc/experiment2a"
BUILD_DIR="${EXP_DIR}/build_ios"
OBJ_DIR="${BUILD_DIR}/obj"
APP_DIR="${BUILD_DIR}/PopWW.app"

SDKROOT=$(xcrun --sdk iphoneos --show-sdk-path)
CLANG=$(xcrun --sdk iphoneos --find clang)
CLANGXX=$(xcrun --sdk iphoneos --find clang++)
LD=$(xcrun --sdk iphoneos --find ld)

CFLAGS_COMMON="
    -target arm64-apple-ios17.0
    -isysroot ${SDKROOT}
    -frounding-math
    -fno-strict-aliasing
    -Wno-unknown-pragmas
    -Wno-unused-function
    -Wno-unused-variable
    -DRC_INLINE='static inline __attribute__((always_inline))'
    -DRC_BOUNDS=0
    -O2
    -g
    -fvisibility=hidden
"

mkdir -p "${OBJ_DIR}"

echo "=== Compiling runtime files ==="
${CLANG} ${CFLAGS_COMMON} -std=c11 -c "${EXP_DIR}/runtime/runtime.c" -o "${OBJ_DIR}/runtime.o"
${CLANG} ${CFLAGS_COMMON} -std=c11 -c "${EXP_DIR}/host_ios/runtime_ios.c" -o "${OBJ_DIR}/runtime_ios.o"
${CLANG} ${CFLAGS_COMMON} -std=c11 -c "${EXP_DIR}/host_ios/imports_ios.c" -o "${OBJ_DIR}/imports_ios.o"

echo "=== Compiling generated files (this will take a while)... ==="
# Compile all recomp_*.c files
for f in "${EXP_DIR}"/recomp_*.c; do
    base=$(basename "$f" .c)
    echo "  Compiling $base..."
    ${CLANG} ${CFLAGS_COMMON} -c "$f" -o "${OBJ_DIR}/${base}.o" || {
        echo "ERROR compiling $base"
        exit 1
    }
done

# Compile recomp_stubs.c
${CLANG} ${CFLAGS_COMMON} -c "${EXP_DIR}/recomp_stubs.c" -o "${OBJ_DIR}/recomp_stubs.o"

echo "=== Compiling main_ios.m ==="
${CLANGXX} ${CFLAGS_COMMON} -fobjc-arc -fmodules \
    -framework Foundation -framework UIKit -framework Metal -framework MetalKit -framework QuartzCore \
    -c "${EXP_DIR}/host_ios/main_ios.m" -o "${OBJ_DIR}/main_ios.o"

echo "=== Linking ==="
# Collect all .o files
OBJS=$(find "${OBJ_DIR}" -name '*.o' | tr '\n' ' ')

${CLANGXX} ${CFLAGS_COMMON} -fobjc-arc \
    -framework Foundation -framework UIKit -framework Metal -framework MetalKit -framework QuartzCore \
    -Wl,-dead_strip \
    -o "${APP_DIR}/PopWW" \
    ${OBJS}

echo "=== Creating .app bundle ==="
mkdir -p "${APP_DIR}/Frameworks"
mkdir -p "${APP_DIR}/Resources"

# Info.plist
cat > "${APP_DIR}/Info.plist" << 'EOF'
<?xml version="1.0" encoding="UTF-8"?>
<!DOCTYPE plist PUBLIC "-//Apple//DTD PLIST 1.0//EN" "http://www.apple.com/DTDs/PropertyList-1.0.dtd">
<plist version="1.0">
<dict>
    <key>CFBundleExecutable</key>
    <string>PopWW</string>
    <key>CFBundleIdentifier</key>
    <string>com.experiment.popww</string>
    <key>CFBundleName</key>
    <string>Prince of Persia WW</string>
    <key>CFBundleVersion</key>
    <string>1.0</string>
    <key>CFBundleShortVersionString</key>
    <string>1.0</string>
    <key>LSRequiresIPhoneOS</key>
    <true/>
    <key>UIRequiredDeviceCapabilities</key>
    <array><string>arm64</string></array>
    <key>UISupportedInterfaceOrientations</key>
    <array><string>UIInterfaceOrientationLandscapeLeft</string><string>UIInterfaceOrientationLandscapeRight</string></array>
    <key>MinimumOSVersion</key>
    <string>17.0</string>
</dict>
</plist>
EOF

# PkgInfo
echo "APPL????" > "${APP_DIR}/PkgInfo"

echo "=== Build complete: ${APP_DIR} ==="
echo "To create IPA: xcrun --sdk iphoneos package -o ${BUILD_DIR}/PopWW.ipa ${APP_DIR}"
```

---

## 5. EXPECTED FIRST 50 COMPILATION ERRORS

Based on source analysis, these are the **predicted** first errors when compiling on macOS:

### Category 1: `__builtin_parity` (cpu.h:89, 90)
```
error: use of undeclared identifier '__builtin_parity'
```
**Fix:** Apply portability fix #1 above.

### Category 2: `__thread` (runtime.c:45, 52)
```
error: thread-local storage is not supported for the current target
```
**Fix:** Apply portability fix #2 above. Note: iOS supports `thread_local` in C++ and `_Thread_local` in C11.

### Category 3: Missing includes in generated files
Some recomp_*.c may reference functions from simd.h or math.h without including them.
```
error: implicit declaration of function 'v_add' is invalid in C99
```
**Fix:** Ensure all recomp_*.c include recomp.h (they do), and recomp.h includes simd.h (it does).

### Category 4: Large function compilation time/memory
Files recomp_013.c (14 MB), recomp_054.c (26 MB), recomp_055.c (19 MB) will consume significant memory.
```
clang: error: unable to execute command: Segmentation fault: 11
```
**Fix:** Compile with `-O1` instead of `-O2` for these files, or increase memory limit:
```bash
ulimit -v unlimited
# Or compile large files separately with reduced optimization
```

### Category 5: Duplicate symbol definitions
If `recomp_stubs.c` contains definitions that conflict with generated code (though x86toc.py --all should make it empty).
```
duplicate symbol 'f_XXXXXXXX' in recomp_013.o and recomp_stubs.o
```
**Fix:** Verify recomp_stubs.c is empty or only contains stubs for unreachable functions.

### Category 6: Missing math functions
Some translated functions may call `sin`, `cos`, `sqrt`, etc. without `-lm`.
```
undefined symbol: _sin
```
**Fix:** Add `-lm` to linker flags.

### Category 7: FPU rounding mode functions (fenv.h)
```
implicit declaration of function 'fesetround' is invalid in C99
```
**Fix:** Ensure `#include <fenv.h>` in runtime.c (already there) and `-std=c11`.

### Category 8: Atomic builtins
```
error: '__atomic_test_and_set' is not supported on this target
```
**Fix:** iOS ARM64 supports C11 atomics. Use `#include <stdatomic.h>` and `atomic_flag_test_and_set()`.

---

## 6. COMPILATION ORDER RECOMMENDATION

To isolate errors, compile in this order:

1. **Runtime core**: runtime.c, simd.h (verify CPU struct compiles)
2. **Host runtime**: runtime_ios.c, imports_ios.c (verify iOS adaptations)
3. **Small generated files**: recomp_000.c through recomp_010.c
4. **Medium files**: recomp_011.c through recomp_040.c
5. **Large files**: recomp_041.c through recomp_060.c (may need special handling)
6. **Stubs**: recomp_stubs.c
7. **Entry point**: main_ios.m

---

## 7. VERIFICATION STEPS AFTER SUCCESSFUL COMPILATION

1. **Check binary architecture:**
   ```bash
   lipo -info build_ios/PopWW.app/PopWW
   # Should show: architecture arm64
   ```

2. **Verify symbols:**
   ```bash
   nm build_ios/PopWW.app/PopWW | grep f_0040e780
   # Should show: T _f_0040e780 (entry point)
   ```

3. **Run on Simulator (arm64):**
   ```bash
   xcrun simctl install booted build_ios/PopWW.app
   xcrun simctl launch booted com.experiment.popww
   ```

4. **Check logs for:**
   - `[iOS Runtime] Initializing...`
   - `[iOS Runtime] Function table populated`
   - `[iOS Runtime] PE image loaded`
   - `[iOS Runtime] Calling entry point f_0040e780...`
   - `[Import] ExitProcess(...)` or CRT initialization messages

---

## 8. KNOWN BLOCKERS FOR FIRST BOOT

| Blocker | Severity | Mitigation |
|---------|----------|------------|
| No relocations support | HIGH | Image must load at 0x00400000 exactly; runtime_ios.c handles this |
| TLS/SEH emulation | MEDIUM | pthread TLS + fake TIB in guest memory (implemented) |
| FPU/x87 precision | MEDIUM | `-frounding-math` + `fesetround` sync (implemented) |
| Large file compilation | HIGH | May need `-O1` or split compilation for 3 largest files |
| Missing imports (Tier 3+) | LOW | Stubs return error; game may handle gracefully |

---

## 9. NEXT MILESTONE AFTER COMPILATION

Once the binary compiles and links successfully:

1. **Run on iOS Simulator** (arm64) to verify CRT initialization reaches WinMain
2. **Implement Tier 3 file I/O imports** (CreateFileA, ReadFile, etc.)
3. **Implement USER32 window/message stubs** for game loop
4. **Integrate Metal renderer** for d3d9.dll translation
5. **Test on physical device** (iPhone 12 mini) via SideStore

---

## 10. REPRODUCIBLE BUILD COMMANDS SUMMARY

```bash
# On macOS with Xcode 15+:

# 1. Prepare source (apply portability fixes)
cd /c/Experiments/pop-ww-ios-poc/experiment2a
# Edit runtime/cpu.h: replace __builtin_parity
# Edit runtime/runtime.c: replace __thread with _Thread_local

# 2. Run build script
chmod +x build_ios.sh
./build_ios.sh

# 3. If large files fail, compile them separately:
clang -target arm64-apple-ios17.0 -isysroot $(xcrun --sdk iphoneos --show-sdk-path) \
    -frounding-math -fno-strict-aliasing -O1 -g -c recomp_054.c -o obj/recomp_054.o

# 4. Create IPA for SideStore
xcrun --sdk iphoneos package -o build_ios/PopWW.ipa build_ios/PopWW.app

# 5. Install via SideStore on iPhone 12 mini (iOS 18+)
```

---

**End of Phase 2 Documentation**