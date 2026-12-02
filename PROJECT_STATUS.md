# Project Status: Prince of Persia: Warrior Within iOS Port

## ✅ COMPLETED: Automated Build Pipeline

### Core Pipeline (`build-ios.ps1`)
- **Windows → GitHub Actions → macOS Xcode → IPA → Windows Desktop**
- One-command build: `./build-ios.ps1 -UseGitHubActions`
- Git commit/push with build number
- GitHub Actions workflow: `.github/workflows/build-ios.yml`
- Remote Mac SSH alternative: `./build-ios.ps1 -RemoteMacHost mac.local -RemoteMacUser dev`
- IPA verification (structure, code signature, size)
- Auto-delivery to `~/Desktop/POPWW-native-build-XXX.ipa`
- FPS verification script for iPhone 12 mini

### Setup Scripts
- `build/scripts/setup_github_repo.sh` - Creates private repo, configures Actions
- `build/scripts/setup_remote_mac.sh` - Configures Xcode, certs, provisioning
- `build/scripts/verify_fps.sh` - 60s sustained 30 FPS test

---

## ✅ COMPLETED: iOS App (Metal Native)

### Rendering Engine (`POPWW/MetalRenderer.*`)
- Triple-buffered Metal rendering (3 frames in flight)
- Replaces GLES 1.1 fixed-function pipeline
- Pipeline state management, depth stencil, command buffers

### Shaders (`POPWW/Shaders.metal`) - 14 Shaders
| Shader | Purpose |
|--------|---------|
| `vertex_main` / `fragment_main` | Standard lit, textured, fogged |
| `vertex_unlit` / `fragment_unlit` | UI, particles |
| `fragment_additive` | Fire, magic effects |
| `fragment_water` | Scrolling UVs, normal distortion, Fresnel |
| `fragment_sand` | Time-varying glow, distortion |
| `vertex_skinned` | Bone animation (4 bones/vertex, 64 max) |
| `vertex_particle` / `fragment_particle` | Sand particle effects |
| `fragment_rewind_post` | Chromatic aberration, desaturation, vignette |
| `fragment_slow_post` | Blue tint, radial blur |
| `fragment_eye_post` | Gold glow, pulse highlight |
| Bloom: threshold, blur H/V, combine | Post-process pipeline |

### Game Systems

#### Prince (`POPWW/Prince.*`)
- **28 States**: Idle, Walk, Run, Jump, DoubleJump, WallRun, WallJump, LedgeHang, LedgeClimb, Attack1/2/3, Block, Parry, Roll, Crouch, Slide, SandRewind, SandSlow, SandEye, SandBlast, Damage, Death, Grab, Throw, SwingPole, ClimbPole, RopeSwing, Balance, Interact
- Physics: Gravity, acceleration, ground detection, wall running, ledge grabbing
- Combat: 3-hit combo, block/parry, knockback, health/sand management
- Animation: Frame-based with speed per state

#### Enemy (`POPWW/Enemy.*`)
- **7 Types**: SandCreature, SandWarrior, SandArcher, SandMage, BossShade, BossDahaka, BossKaileena
- **9 States**: Idle, Patrol, Chase, Attack, Block, Stunned, Damage, Death, Spawn
- AI: Detection range, patrol paths, boss teleport, stun on parry
- Stats per type (health, damage, speed, range)

#### Level (`POPWW/Level.*`)
- **8 Level Types**: Palace, Prison, Gardens, Bathhouse, Tower, ThroneRoom, Catacombs, Arena
- Procedural geometry: Ground, walls, platforms, pillars, gears
- Checkpoint system with respawn
- Enemy spawning per level type

#### Sand Powers (`POPWW/SandPowers.*`)
- **6 Powers**: Rewind (5s), Slow (4s, 0.3x time), Eye (6s), Blast (8m radius), Shield (3s), Wave
- Particle systems: Rewind (gold spiral), Slow (blue float), Blast (shockwave)
- Post-process effects per power
- Sand tank economy (3 default, 8 max)

#### Audio (`POPWW/AudioEngine.*`)
- AVAudioEngine with music/SFX mixers
- Reverb, categories (Music, SFX, Voice, Ambience)
- Fade in/out, looping, pitch/volume control

#### Input (`POPWW/InputManager.*`)
- Virtual joystick (left), 4 action buttons (right)
- Touch drag (camera orbit), pinch (zoom)
- Gesture recognizers with simultaneous recognition

---

## 📦 ASSET PIPELINE (Tools)

### Archive Analysis (`tools/`)
| Tool | Purpose |
|------|---------|
| `bf_analyze.py` | BASIC header analysis |
| `bf_analyze2.py` | Deep format analysis |
| `bf_analyze3.py` | Data section, embedded filenames |
| `analyze_bf_full.py` | 2672 valid / 2674 bogus entries |
| `extract_bf.py` | Extraction test |
| `parse_sound.py` | 64-bit offset attempt |
| `parse_sound2.py` | 32-bit offset, bogus entries |
| `parse_sound3.py` | Sequential parser, 148 valid .sb0 |
| `list_all_assets.py` | 1.3 GB total inventory |
| `download_ipa.py` | iOS v1.0.7 from archive.org |

### Asset Formats Identified
| Format | Extension | Description | Count/Size |
|--------|-----------|-------------|------------|
| BIG | `.bf` | Main archive (prince.bf) | 5346 entries, ~1GB |
| FAT/BIG | `.fat/.big` | Sound index + data | 148 .sb0 files |
| SB0 | `.sb0` | Ogg Vorbis in custom container | Audio |
| BIK | `.bik` | Bink Video | Cutscenes |
| MGM | `.mgm` | Scaleform GFx XML | UI |
| DDS | `.dds` | DXT compressed textures | Models |
| ANM | `.anm` | Skeletal animation | Prince, enemies |
| MESH | `.mesh` | Static geometry | Environment |

### Extraction Script
- `build/scripts/extract_assets.py` - Pipeline to convert all assets
- DDS → ASTC 4x4 (textures)
- SB0 → Ogg → CAF/M4A (audio)
- ANM/MESH → glTF 2.0 (models)
- BIK → M4V (video)

---

## 📱 iOS Project Structure

```
pop-ww-ios/
├── build-ios.ps1                    # Main pipeline (Windows)
├── POPWW.xcodeproj/                 # Xcode project
├── POPWW/                           # iOS App Source
│   ├── main.m                       # Entry point
│   ├── AppDelegate.*                # App lifecycle
│   ├── ViewController.*             # Metal view + game loop (30 FPS)
│   ├── MetalRenderer.*              # Metal rendering engine
│   ├── Shaders.metal                # 14 Metal shaders
│   ├── GameEngine.*                 # Core game loop integration
│   ├── Prince.*                     # Player character (28 states)
│   ├── Enemy.*                      # 7 enemy types, 9 AI states
│   ├── Level.*                      # 8 level types, procedural geo
│   ├── SandPowers.*                 # 6 sand powers + particles
│   ├── AudioEngine.*                # AVAudioEngine wrapper
│   ├── InputManager.*               # Virtual controls
│   ├── AssetManager.*               # Asset loading
│   ├── MathUtils.h                  # Vector/matrix helpers
│   └── Assets.xcassets/             # App icons, colors
├── .github/workflows/
│   └── build-ios.yml                # GitHub Actions workflow
├── build/scripts/
│   ├── remote_build.sh              # SSH build on Mac
│   ├── verify_fps.sh                # FPS verification
│   ├── setup_github_repo.sh         # Repo setup
│   ├── setup_remote_mac.sh          # Mac configuration
│   └── extract_assets.py            # Asset conversion pipeline
├── tools/                           # Archive analysis (10 tools)
├── extracted_bf/                    # Extracted test files
└── README.md                        # Full documentation
```

---

## 🎯 NEXT STEPS (Priority Order)

### 1. Repository Setup & First Build
```bash
# On Windows with gh CLI:
cd /c/Projects/pop-ww-ios
./build/scripts/setup_github_repo.sh --name pop-ww-ios

# Add secrets:
gh secret set APPLE_TEAM_ID --body "YOUR_TEAM_ID"
gh secret set P12_CERTIFICATE --body "$(base64 -i cert.p12)"
gh secret set P12_PASSWORD --body "YOUR_PASSWORD"
gh secret set PROVISIONING_PROFILE --body "$(base64 -i profile.mobileprovision)"

# Run pipeline:
./build-ios.ps1 -UseGitHubActions
```

### 2. Asset Extraction & Conversion
```bash
# Extract and convert all PC assets
python build/scripts/extract_assets.py \
  "C:\Program Files (x86)\DODI-Repacks\Prince of Persia Warrior Within" \
  extracted_assets
```

### 3. Integrate Real Assets
- Replace placeholder geometry with glTF models
- Load DDS textures as ASTC
- Play CAF/M4A audio
- Play M4V videos

### 4. Polish & Optimization
- Implement skinned mesh rendering (vertex_skinned shader)
- Level loading from original formats
- Save/load game state
- UI menus (MGM/Scaleform → native)
- Performance profiling on A14

### 5. Device Testing
- Install on iPhone 12 mini
- Verify 30 FPS sustained
- Memory < 1.5 GB
- Battery < 5%/hr

---

## 📊 Performance Targets

| Metric | Target | Current |
|--------|--------|---------|
| FPS | 30 sustained | Placeholder geo |
| Frame time | ≤ 33.3 ms | - |
| Memory | < 1.5 GB | - |
| GPU | < 50% | - |
| Battery | < 5%/hr | - |

---

## 📝 Notes

- **Vita Port Reference**: MetalSyntax team's Mach-O loader runs iOS v1.0.7 ARM binary natively
- **iOS Binary**: v1.0.7 is 32-bit ARMv7 (extracted from 549 MB IPA on archive.org)
- **Target**: iPhone 12 mini (A14, 4GB RAM, iOS 18+, Metal, ARM64)
- **Bundle ID**: `com.gameloft.POP` (matches original iOS release)
- **Original Assets Required**: PC game install for legal asset extraction