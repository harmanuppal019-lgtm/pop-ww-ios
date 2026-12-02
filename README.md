# Prince of Persia: Warrior Within - Native iOS Port

**Target:** iPhone 12 mini (A14 Bionic) | **Performance:** 30 FPS | **Architecture:** Native ARM64

## Overview

This is a fully automated native iOS port of Prince of Persia: Warrior Within (2004), built from scratch using:
- **Metal** for rendering (replacing GLES 1.1 fixed-function pipeline)
- **AVAudioEngine** for audio (replacing OpenAL)
- **UIKit/Swift** for platform integration
- **Jade Engine** game logic reimplementation

## Architecture

```
┌─────────────────────────────────────────────────────────────┐
│                    Windows Development                        │
│  Edit → Test → Commit → Push                                 │
└─────────────────────────┬───────────────────────────────────┘
                          │ Git Push
                          ▼
┌─────────────────────────────────────────────────────────────┐
│              GitHub Actions (macOS Runner)                   │
│  Xcode Build → Archive → Export IPA → Sign → Upload Artifact │
└─────────────────────────┬───────────────────────────────────┘
                          │ Download Artifact
                          ▼
┌─────────────────────────────────────────────────────────────┐
│              Windows Desktop                                  │
│  POPWW-native-build-XXX.ipa (Ready for installation)         │
└─────────────────────────────────────────────────────────────┘
```

## Quick Start

### Prerequisites

**Windows:**
- Git with SSH key configured for GitHub
- GitHub CLI (`gh auth login`)
- PowerShell 5.1+

**Remote Mac (or GitHub Actions):**
- macOS 14+ with Xcode 15.4+
- iOS 18 SDK
- Apple Developer Account with:
  - Development certificate (.p12)
  - Provisioning profile for `com.gameloft.POP`
  - Team ID

**Device:**
- iPhone 12 mini (A14) running iOS 18+
- USB connected to Mac for testing

### Setup

1. **Configure GitHub Repository:**
   ```bash
   ./build/scripts/setup_github_repo.sh --name pop-ww-ios --private
   ```

2. **Add Repository Secrets** (GitHub Settings → Secrets → Actions):
   ```bash
   gh secret set APPLE_TEAM_ID --body "YOUR_TEAM_ID"
   gh secret set P12_CERTIFICATE --body "$(base64 -i cert.p12)"
   gh secret set P12_PASSWORD --body "YOUR_PASSWORD"
   gh secret set PROVISIONING_PROFILE --body "$(base64 -i profile.mobileprovision)"
   ```

3. **Setup Remote Mac** (if not using GitHub Actions):
   ```bash
   # On remote Mac:
   ./build/scripts/setup_remote_mac.sh --github-repo git@github.com:user/pop-ww-ios.git
   ```

### Build & Deploy

**One-command build (GitHub Actions):**
```powershell
# From Windows PowerShell
./build-ios.ps1 -UseGitHubActions
```

**One-command build (Remote Mac via SSH):**
```powershell
./build-ios.ps1 -RemoteMacHost mac.local -RemoteMacUser developer
```

**With custom options:**
```powershell
./build-ios.ps1 -Configuration Release -TargetDevice "iPhone 12 mini" -UseGitHubActions
```

### Pipeline Stages

The `build-ios.ps1` script executes:

1. **Pre-flight Checks** - Git, GitHub CLI, authentication
2. **Local Tests** - Syntax check, unit tests
3. **Git Commit & Push** - Auto-commit with build number
4. **Remote Build Trigger** - GitHub Actions or SSH
5. **IPA Verification** - Structure, code signature, size
6. **Device Installation** - Optional, via ideviceinstaller
7. **FPS Verification** - 60-second sustained 30 FPS test

Output: `~/Desktop/POPWW-native-build-XXX.ipa`

## Project Structure

```
pop-ww-ios/
├── build-ios.ps1              # Main build pipeline (Windows)
├── POPWW.xcodeproj/           # Xcode project
├── POPWW/                     # iOS App Source
│   ├── main.m                 # Entry point
│   ├── AppDelegate.mm         # App lifecycle
│   ├── ViewController.mm      # Metal view + game loop
│   ├── MetalRenderer.mm       # Metal rendering engine
│   ├── Shaders.metal          # Metal shaders (GLES 1.1 replacement)
│   ├── GameEngine.mm          # Game logic
│   ├── AudioEngine.mm         # AVAudioEngine wrapper
│   ├── InputManager.mm        # Touch/virtual controls
│   ├── AssetManager.mm        # Asset loading
│   └── Assets.xcassets/       # App icons, colors
├── .github/workflows/
│   └── build-ios.yml          # GitHub Actions workflow
├── build/scripts/
│   ├── remote_build.sh        # Remote Mac build script
│   ├── verify_fps.sh          # FPS verification
│   ├── setup_github_repo.sh   # GitHub repo setup
│   └── setup_remote_mac.sh    # Remote Mac configuration
├── tools/                     # Archive analysis tools
└── extracted_bf/              # Extracted game assets
```

## Rendering Pipeline

### GLES 1.1 → Metal Translation

| GLES 1.1 Feature | Metal Implementation |
|-----------------|---------------------|
| `glVertexPointer` | Vertex buffers + `MTLVertexDescriptor` |
| `glTexCoordPointer` | Vertex attribute 1 |
| `glNormalPointer` | Vertex attribute 2 |
| `glColorPointer` | Vertex attribute 3 |
| `glEnable(GL_TEXTURE_2D)` | Fragment shader texture sampling |
| `glEnable(GL_LIGHTING)` | Vertex/fragment shader lighting |
| `glMatrixMode(GL_PROJECTION)` | Uniform `modelViewProjection` matrix |
| `glMatrixMode(GL_MODELVIEW)` | Uniform `modelView` matrix |
| `glDrawElements` | `drawIndexedPrimitives` |
| Fixed-function lighting | Programmable shaders (Blinn-Phong) |
| Fog | Distance-based in fragment shader |

### Shaders Included

- **Main**: Textured, lit, fogged (standard geometry)
- **Unlit**: UI, particles
- **Additive**: Fire, magic effects
- **Water**: Scrolling UVs, normal map distortion, Fresnel
- **Sand**: Time-varying glow, distortion
- **Skinned**: Bone animation (4 bones/vertex, 64 max)
- **Post-process**: Bloom threshold, Gaussian blur, combine

## Game Assets

Original PC assets (1.3 GB) from `prince.bf`, `sound.fat/.big`:
- **Models**: `.ANM` (animation), `.MESH` (geometry)
- **Textures**: `.DDS` (DXT compressed)
- **Audio**: `.SB0` (Ogg Vorbis in custom container)
- **Video**: `.BIK` (Bink), `.M4V` (H.264 in IPA)
- **UI**: `.MGM` (Scaleform GFx XML)

Asset pipeline: Extract → Convert → Bundle in IPA

## Performance Targets

| Metric | Target | Measurement |
|--------|--------|-------------|
| FPS | 30 sustained | 60s gameplay on iPhone 12 mini |
| Frame time | ≤ 33.3 ms | MTLCaptureManager |
| Memory | < 1.5 GB | Xcode Memory Report |
| GPU | < 50% | Metal Performance HUD |
| Battery | < 5%/hr | Battery Level Monitor |

## Development Loop

```
EDIT (Windows) → ./build-ios.ps1 → PUSH → BUILD (Mac) → DOWNLOAD → INSTALL → TEST
     ▲                                                                    │
     └────────────────────────── DEBUG ─────────────────────────────────┘
```

Typical cycle: **2-3 minutes** (GitHub Actions) or **30 seconds** (local Mac)

## Troubleshooting

### Build Fails
- Check GitHub Actions logs: `gh run view --log`
- Verify secrets: `gh secret list`
- Xcode version: Must be 15.4 in workflow

### IPA Won't Install
- Verify provisioning profile matches `com.gameloft.POP`
- Check device UDID in profile
- Ensure certificate not expired

### Low FPS
- Enable Metal HUD: `MTL_HUD_ENABLED=1`
- Profile with Instruments → Graphics
- Check shader complexity, draw calls, texture bandwidth

### Asset Issues
- Run analysis tools: `python tools/analyze_bf_full.py`
- Check extracted assets in `extracted_bf/`
- Verify IPA contains assets: `unzip -l POPWW-native-build-XXX.ipa`

## References

- **Vita Port (MetalSyntax)**: Mach-O loader + iOS stubs running ARM binary natively
- **iOS v1.0.7 IPA**: Archive.org (549 MB, FairPlay DRM, 32-bit ARMv7)
- **Jade Engine**: Ubisoft internal engine (Prince of Persia trilogy)

## License

This is a research/educational project. Prince of Persia assets © Ubisoft.
Original game required for asset extraction.

## Credits

- Original game: Ubisoft Montreal (2004)
- Vita port reference: MetalSyntax team
- iOS port: Automated pipeline by Claude Fable 5.2