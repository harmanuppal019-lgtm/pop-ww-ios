# Experiment 1: Translation Pipeline on Windows

## Objective
Run Ghidra analysis and x86-to-C translation pipeline on Windows PC using legitimate Warrior Within pop2.exe.

## Tools & Dependencies Required
| Tool | Version | Status |
|------|---------|--------|
| Python 3 | 3.12+ | ✅ Available |
| pefile | 2024.8.26 | ✅ Installed |
| capstone | 5.0.7 | ✅ Installed |
| Ghidra | 12.2+ | ⚠️ **BLOCKER** |
| JDK | 25 (class file v69) | ⚠️ **BLOCKER** |

## Ghidra 12.2 Compatibility Issue
The Ghidra 12.2 build in the Cleverdee workflow (`ghidra_12.2_PUBLIC_20261016`) was compiled with **Java 25 EA** (class file version 69.0). It requires JDK 25 to run.

### Evidence
- `application.java.min=25` in `Ghidra/application.properties`
- `UnsupportedClassVersionError: class file version 69.0` when running with JDK 21
- LaunchSupport rejects JDK 11, 17, 21 as "unsupported java version"

### JDK 25 Availability
- opencode toolchain provides JDK 25 JRE (no `javac`) - insufficient for `-jdk_home`
- Official JDK 25 EA builds not easily accessible via direct download
- No production JDK 25 exists yet (as of 2026-12-05)

## Workarounds Attempted
1. **Patch application.properties** (java.min=17, java.max=21) → LaunchSupport accepts JDK 17/21
2. **Patch launch.properties** (remove `-XX:+UseCompactObjectHeaders`, `--sun-misc-unsafe-memory-access=allow`) → JVM starts
3. **Result**: Ghidra classes compiled for Java 25 → `UnsupportedClassVersionError` with JDK 21

## Conclusion for Experiment 1
**BLOCKED** - The Ghidra 12.2 build provided requires JDK 25 which is not available as a proper JDK on Windows.

## Recommended Path Forward
1. **Use Ghidra 11.x** (supports JDK 17) with the same export scripts - need to verify script compatibility
2. **Build Ghidra 12.2 from source** with JDK 17 - time-consuming
3. **Run Ghidra analysis on macOS/Linux** via GitHub Actions where JDK 25 EA might be available
4. **Use pre-generated functions.json** from Cleverdee CI (if available) and skip Ghidra step locally

## Files Created
- `/c/Experiments/pop-ww-ios-poc/translation/pop2.exe` (5.3 MB, copied from user's collection)
- `/c/Experiments/pop-ww-ios-poc/translation/ghidra_12.2_PUBLIC/` (extracted)
- `/c/Experiments/pop-ww-ios-poc/translation/jdk17/jdk-17.0.13+11/` (Eclipse Temurin JDK 17)
- `/c/Experiments/pop-ww-ios-poc/translation/jdk/jdk-21.0.5/` (Eclipse Temurin JDK 21)
- Patched: `Ghidra/application.properties`, `support/launch.properties`

## Next Step
Move Experiments 2-3 to macOS GitHub Actions runner where the full toolchain can be tested.
