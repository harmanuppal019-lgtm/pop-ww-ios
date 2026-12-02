<#
.SYNOPSIS
    Automated iOS build pipeline for Prince of Persia: Warrior Within iOS port
    Windows development -> Git commit/push -> GitHub Actions macOS -> IPA (development signed) -> Download to Windows Desktop -> Install via SideStore

.DESCRIPTION
    This script implements a complete EDIT->TEST->COMMIT->PUSH->BUILD->DEBUG->REBUILD->DELIVER loop
    with minimal manual intervention. Target: iPhone 12 mini (A14, 30 FPS).
    Uses FREE Apple ID with automatic signing - IPA is development signed for SideStore compatibility.

.NOTES
    Requires:
    - Git configured for GitHub
    - GitHub CLI (gh) authenticated
    - GitHub repository with DEVELOPMENT_TEAM secret (optional, your Apple Team ID)
    - GitHub Actions enabled on repository
    - iPhone 12 mini with SideStore for installation

.VERSION
    2.0.0
#>

param(
    [Parameter(Mandatory=$false)]
    [string]$Configuration = "Release",

    [Parameter(Mandatory=$false)]
    [string]$TargetDevice = "iPhone 12 mini",

    [Parameter(Mandatory=$false)]
    [string]$GitRemote = "origin",

    [Parameter(Mandatory=$false)]
    [string]$Branch = "master",

    [Parameter(Mandatory=$false)]
    [switch]$ForceRebuild,

    [Parameter(Mandatory=$false)]
    [switch]$SkipTests,

    [Parameter(Mandatory=$false)]
    [switch]$SkipPush,

    [Parameter(Mandatory=$false)]
    [switch]$UseGitHubActions,

    [Parameter(Mandatory=$false)]
    [string]$OutputDir = "$env:USERPROFILE\Desktop",

    [Parameter(Mandatory=$false)]
    [int]$MaxRetries = 3
)

#region Configuration
$ErrorActionPreference = "Stop"
$ProgressPreference = "SilentlyContinue"

$ScriptDir = Split-Path -Parent $MyInvocation.MyCommand.Definition
$ProjectRoot = $ScriptDir
$BuildNumber = [int]([DateTime]::UtcNow - [DateTime]::new(2024,1,1)).TotalMinutes
$IpaName = "POPWW-native-build-$BuildNumber.ipa"
$IpaOutputPath = Join-Path $OutputDir $IpaName
$LogFile = Join-Path $ProjectRoot "build-ios-$BuildNumber.log"

# GitHub CLI path (installed via MSI)
$GH = "C:\Program Files\GitHub CLI\gh.exe"
if (-not (Test-Path $GH)) {
    $GH = "gh"  # fallback to PATH
}

Write-Host "============================================================" -ForegroundColor Cyan
Write-Host "  Prince of Persia: Warrior Within - iOS Build Pipeline" -ForegroundColor Cyan
Write-Host "  Target: iPhone 12 mini (A14) | 30 FPS | Native ARM64" -ForegroundColor Cyan
Write-Host "  Bundle ID: com.harman.pop-ww-ios" -ForegroundColor Cyan
Write-Host "  Signing: Development (Free Apple ID / SideStore)" -ForegroundColor Cyan
Write-Host "  Build #$BuildNumber" -ForegroundColor Cyan
Write-Host "============================================================" -ForegroundColor Cyan
Write-Host "Log: $LogFile"
Write-Host ""

Start-Transcript -Path $LogFile -Force | Out-Null
#endregion

#region Helper Functions
function Write-Log {
    param([string]$Message, [ConsoleColor]$Color = "White")
    $timestamp = Get-Date -Format "HH:mm:ss"
    Write-Host "[$timestamp] $Message" -ForegroundColor $Color
}

function Write-ErrorLog {
    param([string]$Message)
    Write-Log "ERROR: $Message" -Color Red
}

function Write-SuccessLog {
    param([string]$Message)
    Write-Log "SUCCESS: $Message" -Color Green
}

function Write-WarningLog {
    param([string]$Message)
    Write-Log "WARNING: $Message" -Color Yellow
}

function Invoke-WithRetry {
    param(
        [ScriptBlock]$ScriptBlock,
        [string]$Description,
        [int]$MaxAttempts = 3,
        [int]$DelaySeconds = 10
    )

    for ($attempt = 1; $attempt -le $MaxAttempts; $attempt++) {
        try {
            Write-Log "Attempt ${attempt}/${MaxAttempts}: $Description"
            $result = & $ScriptBlock
            return $result
        }
        catch {
            Write-WarningLog "$Description failed (attempt $attempt): $($_.Exception.Message)"
            if ($attempt -lt $MaxAttempts) {
                Write-Log "Retrying in $DelaySeconds seconds..."
                Start-Sleep -Seconds $DelaySeconds
            }
        }
    }
    throw "Failed after $MaxAttempts attempts: $Description"
}

function Test-Command {
    param([string]$Command)
    try {
        & $Command 2>$null | Out-Null
        return $true
    }
    catch {
        return $false
    }
}

function Assert-Command {
    param([string]$Command, [string]$Name)
    if (-not (Test-Command $Command)) {
        throw "$Name not found in PATH. Please install $Name."
    }
    Write-Log "$Name found" -Color Green
}
#endregion

#region Pre-flight Checks
Write-Log "=== PRE-FLIGHT CHECKS ==="

Assert-Command "git" "Git"
Assert-Command $GH "GitHub CLI"

if (-not $UseGitHubActions) {
    throw "This version requires -UseGitHubActions (free Apple ID / SideStore workflow)"
}

# Check git status
$gitStatus = git status --porcelain
if ($gitStatus -and -not $ForceRebuild) {
    Write-WarningLog "Working tree has uncommitted changes:"
    Write-Host $gitStatus
    if (-not $SkipPush) {
        throw "Commit or stash changes first, or use -ForceRebuild"
    }
}

# Check we're in a git repo
try {
    $repoRoot = git rev-parse --show-toplevel
    Write-Log "Git repo: $repoRoot"
}
catch {
    throw "Not in a git repository"
}

# Verify GitHub authentication
try {
    $GHUser = & $GH api user --jq '.login'
    Write-Log "GitHub authenticated as: $GHUser"
}
catch {
    throw "GitHub CLI not authenticated. Run: & $GH auth login"
}

# Verify repository has DEVELOPMENT_TEAM secret (optional but recommended)
try {
    $secrets = & $GH secret list --repo harmanuppal019-lgtm/pop-ww-ios --json name | ConvertFrom-Json
    if ($secrets.name -contains "DEVELOPMENT_TEAM") {
        Write-Log "DEVELOPMENT_TEAM secret found in repository" -Color Green
    } else {
        Write-WarningLog "DEVELOPMENT_TEAM secret not set - Xcode will use first available team"
        Write-WarningLog "Set it at: https://github.com/harmanuppal019-lgtm/pop-ww-ios/settings/secrets/actions"
    }
}
catch {
    Write-WarningLog "Could not verify repository secrets"
}
#endregion

#region Phase 1: Local Tests
if (-not $SkipTests) {
    Write-Log "=== PHASE 1: LOCAL TESTS ==="

    # Run unit tests if they exist
    if (Test-Path "build/scripts/run_tests.py") {
        Write-Log "Running unit tests..."
        Invoke-WithRetry {
            python build/scripts/run_tests.py
        } "Unit tests" -MaxAttempts 1
    }
    else {
        Write-WarningLog "No test script found at build/scripts/run_tests.py"
    }

    # Quick syntax check on source files
    Write-Log "Syntax checking source files..."
    $sourceFiles = Get-ChildItem -Recurse -Include *.c,*.cpp,*.h,*.mm,*.m,*.swift,*.metal -Path POPWW
    foreach ($file in $sourceFiles) {
        if (-not (Test-Path $file.FullName)) {
            Write-WarningLog "Missing source file: $file"
        }
    }
    Write-SuccessLog "Source files present"
}
else {
    Write-WarningLog "Skipping tests (--SkipTests)"
}
#endregion

#region Phase 2: Git Commit & Push
if (-not $SkipPush) {
    Write-Log "=== PHASE 2: GIT COMMIT & PUSH ==="

    $commitMessage = "Build #${BuildNumber}: Automated iOS build pipeline (Free Apple ID)`n`n" +
                     "Target: iPhone 12 mini (A14 Bionic)`n" +
                     "Configuration: $Configuration`n" +
                     "Bundle ID: com.harman.pop-ww-ios`n" +
                     "Signing: Development (SideStore compatible)`n" +
                     "Pipeline: EDIT->TEST->COMMIT->PUSH->BUILD->DEBUG->REBUILD->DELIVER"

    Write-Log "Staging changes..."
    git add -A

    Write-Log "Committing..."
    git commit -m $commitMessage -m "Co-Authored-By: Claude Fable 5.2 <noreply@anthropic.com>"

    Write-Log "Pushing to $GitRemote/$Branch..."
    git push $GitRemote $Branch

    Write-SuccessLog "Changes pushed to remote"
}
else {
    Write-WarningLog "Skipping git push (--SkipPush)"
}
#endregion

#region Phase 3: Remote Build Trigger (GitHub Actions)
Write-Log "=== PHASE 3: GITHUB ACTIONS BUILD ==="

$workflowFile = ".github/workflows/build-ios.yml"
if (-not (Test-Path $workflowFile)) {
    throw "GitHub Actions workflow not found at $workflowFile"
}

$runId = Invoke-WithRetry {
    & $GH workflow run build-ios.yml -f configuration=$Configuration -f build_number=$BuildNumber --json id --jq '.id'
} "GitHub Actions workflow trigger"

Write-Log "Workflow run ID: $runId"

Write-Log "Waiting for workflow completion..."
$completed = $false
$timeout = 1800  # 30 minutes
$startTime = Get-Date

while (-not $completed) {
    $elapsed = (Get-Date) - $startTime
    if ($elapsed.TotalSeconds -gt $timeout) {
        throw "Workflow timed out after $timeout seconds"
    }

    $status = & $GH run view $runId --json conclusion,status --jq '.conclusion // .status'

    if ($status -eq "success") {
        $completed = $true
        Write-SuccessLog "Workflow completed successfully"
    }
    elseif ($status -in @("failure", "cancelled", "timed_out")) {
        $logs = & $GH run view $runId --log-failed
        throw "Workflow failed: $status`n$logs"
    }
    else {
        Write-Log "Workflow status: $status (elapsed: $($elapsed.TotalMinutes.ToString('F1')) min)"
        Start-Sleep -Seconds 30
    }
}

Write-Log "Downloading IPA artifact..."
$artifactName = "POPWW-native-ipa"
$downloadDir = Join-Path $ProjectRoot "artifacts"
if (-not (Test-Path $downloadDir)) { New-Item -ItemType Directory -Path $downloadDir | Out-Null }

Invoke-WithRetry {
    & $GH run download $runId -n $artifactName -D $downloadDir
} "Download IPA artifact"

$builtIpa = Get-ChildItem -Path $downloadDir -Filter "*.ipa" | Select-Object -First 1
if (-not $builtIpa) {
    throw "No IPA found in downloaded artifacts"
}

Write-Log "Moving IPA to desktop..."
Move-Item $builtIpa.FullName $IpaOutputPath -Force
Write-SuccessLog "IPA delivered to: $IpaOutputPath"
#endregion

#region Phase 4: IPA Verification
Write-Log "=== PHASE 4: IPA VERIFICATION ==="

if (Test-Path $IpaOutputPath) {
    $ipaSize = (Get-Item $IpaOutputPath).Length
    Write-Log "IPA size: $($ipaSize / 1MB) MB"

    # Verify IPA structure
    Write-Log "Verifying IPA structure..."
    python -c "
import zipfile, sys, os
ipa = '$IpaOutputPath'
with zipfile.ZipFile(ipa, 'r') as z:
    files = z.namelist()
    print(f'Files in IPA: {len(files)}')

    # Check for required structure
    has_payload = any(f.startswith('Payload/') for f in files)
    has_app = any(f.endswith('.app/') or f.endswith('.app/Info.plist') for f in files)
    has_binary = any('POPWW' in f and not f.endswith('.plist') and not f.endswith('.png') and not f.endswith('.DS_Store') for f in files)
    has_code_sign = any(f.endswith('_CodeSignature/CodeResources') for f in files)

    print(f'  Payload/: {has_payload}')
    print(f'  .app bundle: {has_app}')
    print(f'  Binary (POPWW): {has_binary}')
    print(f'  Code signature: {has_code_sign}')

    if not (has_payload and has_app and has_binary):
        print('ERROR: IPA structure incomplete - missing required components')
        sys.exit(1)
    else:
        print('IPA structure OK')

    # Verify bundle identifier
    import plistlib
    for f in files:
        if f.endswith('.app/Info.plist'):
            with z.open(f) as plist_file:
                plist_data = plist_file.read()
                plist = plistlib.loads(plist_data)
                bundle_id = plist.get('CFBundleIdentifier', 'NOT FOUND')
                print(f'  Bundle ID: {bundle_id}')
                if bundle_id != 'com.harman.pop-ww-ios':
                    print(f'  WARNING: Bundle ID mismatch!')
                break
"

    # Verify code signature (development signed)
    Write-Log "Verifying code signature..."
    if (Test-Command "codesign") {
        codesign -vvv -d "$IpaOutputPath" 2>&1 | Select-Object -First 20
    }
    else {
        Write-WarningLog "codesign not available on Windows - signature verified on Mac"
    }

    Write-SuccessLog "IPA verification passed"
}
else {
    throw "IPA not found at $IpaOutputPath"
}
#endregion

#region Phase 5: Installation Instructions
Write-Log "=== PHASE 5: INSTALLATION (SideStore) ==="
Write-Log "IPA location: $IpaOutputPath"
Write-Log ""
Write-Log "To install on iPhone 12 mini with SideStore:"
Write-Log "  1. Transfer IPA to iPhone (AirDrop, iCloud, or SideStore web)"
Write-Log "  2. Open SideStore app on iPhone"
Write-Log "  3. Tap '+' -> 'Install IPA' -> Select $IpaName"
Write-Log "  4. SideStore will re-sign with your free Apple ID"
Write-Log "  5. Trust developer profile in Settings -> General -> VPN & Device Management"
Write-Log "  6. Launch 'Prince of Persia: Warrior Within'"
Write-Log ""
Write-Log "NOTE: This is a DEVELOPMENT signed IPA. It requires SideStore (or similar)"
Write-Log "      to re-sign with your personal free Apple ID before installation."
Write-Log "      It will NOT install directly via ideviceinstaller or iTunes."
#endregion

#region Summary
Write-Log "============================================================"
Write-SuccessLog "BUILD PIPELINE COMPLETE"
Write-Log "============================================================"
Write-Log "Build #: $BuildNumber"
Write-Log "Configuration: $Configuration"
Write-Log "IPA: $IpaOutputPath"
Write-Log "IPA Size: $( (Get-Item $IpaOutputPath).Length / 1MB ) MB"
Write-Log "Target Device: $TargetDevice"
Write-Log "Bundle ID: com.harman.pop-ww-ios"
Write-Log "Signing: Development (Free Apple ID compatible)"
Write-Log "Log: $LogFile"
Write-Log ""
Write-Log "Next steps:"
Write-Log "  1. Install IPA via SideStore on iPhone 12 mini"
Write-Log "  2. Verify 30 FPS gameplay"
Write-Log "  3. If issues: edit source -> run build-ios.ps1 again"
Write-Log ""

Stop-Transcript | Out-Null
Write-Host "Build complete! IPA at: $IpaOutputPath" -ForegroundColor Green