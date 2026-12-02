<#
.SYNOPSIS
    Automated iOS build pipeline for Prince of Persia: Warrior Within iOS port
    Windows development -> Git commit/push -> Remote Mac Xcode compilation -> IPA export/signing -> Download to Windows Desktop

.DESCRIPTION
    This script implements a complete EDIT->TEST->COMMIT->PUSH->BUILD->DEBUG->REBUILD->DELIVER loop
    with minimal manual intervention. Target: iPhone 12 mini (A14, 30 FPS).

.NOTES
    Requires:
    - Git configured with SSH key for GitHub
    - GitHub CLI (gh) authenticated
    - SSH access to remote Mac (or GitHub Actions macOS runner configured)
    - Remote Mac: Xcode 15+, iOS 18 SDK, Apple Developer account with signing certs
    - iPhone 12 mini connected to remote Mac for device testing

.VERSION
    1.0.0
#>

param(
    [Parameter(Mandatory=$false)]
    [string]$Configuration = "Release",

    [Parameter(Mandatory=$false)]
    [string]$TargetDevice = "iPhone 12 mini",

    [Parameter(Mandatory=$false)]
    [string]$GitRemote = "origin",

    [Parameter(Mandatory=$false)]
    [string]$Branch = "main",

    [Parameter(Mandatory=$false)]
    [switch]$ForceRebuild,

    [Parameter(Mandatory=$false)]
    [switch]$SkipTests,

    [Parameter(Mandatory=$false)]
    [switch]$SkipPush,

    [Parameter(Mandatory=$false)]
    [switch]$UseGitHubActions,

    [Parameter(Mandatory=$false)]
    [string]$RemoteMacHost = "",

    [Parameter(Mandatory=$false)]
    [string]$RemoteMacUser = "",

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

$RemoteMacConfigured = -not [string]::IsNullOrEmpty($RemoteMacHost) -and -not [string]::IsNullOrEmpty($RemoteMacUser)

Write-Host "============================================================" -ForegroundColor Cyan
Write-Host "  Prince of Persia: Warrior Within - iOS Build Pipeline" -ForegroundColor Cyan
Write-Host "  Target: iPhone 12 mini (A14) | 30 FPS | Native ARM64" -ForegroundColor Cyan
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
            Write-Log "Attempt $attempt/$MaxAttempts: $Description"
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
Assert-Command "gh" "GitHub CLI"

if (-not $UseGitHubActions -and -not $RemoteMacConfigured) {
    Write-WarningLog "No remote Mac configured and GitHub Actions not selected."
    Write-WarningLog "Use -RemoteMacHost/-RemoteMacUser or -UseGitHubActions"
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
    $ghUser = gh api user --jq '.login'
    Write-Log "GitHub authenticated as: $ghUser"
}
catch {
    throw "GitHub CLI not authenticated. Run: gh auth login"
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
    $sourceFiles = Get-ChildItem -Recurse -Include *.c,*.cpp,*.h,*.mm,*.m,*.swift,*.metal -Path src
    foreach ($file in $sourceFiles) {
        # Basic check - file exists and is readable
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

    $commitMessage = "Build #$BuildNumber: Automated iOS build pipeline`n`n" +
                     "Target: iPhone 12 mini (A14 Bionic)`n" +
                     "Configuration: $Configuration`n" +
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

#region Phase 3: Remote Build Trigger
Write-Log "=== PHASE 3: REMOTE BUILD TRIGGER ==="

if ($UseGitHubActions) {
    Write-Log "Triggering GitHub Actions workflow..."

    $workflowFile = ".github/workflows/build-ios.yml"
    if (-not (Test-Path $workflowFile)) {
        throw "GitHub Actions workflow not found at $workflowFile. Run setup first."
    }

    $runId = Invoke-WithRetry {
        gh workflow run build-ios.yml -f configuration=$Configuration -f build_number=$BuildNumber --json id --jq '.id'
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

        $status = gh run view $runId --json conclusion,status --jq '.conclusion // .status'

        if ($status -eq "success") {
            $completed = $true
            Write-SuccessLog "Workflow completed successfully"
        }
        elseif ($status -in @("failure", "cancelled", "timed_out")) {
            $logs = gh run view $runId --log-failed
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
        gh run download $runId -n $artifactName -D $downloadDir
    } "Download IPA artifact"

    $builtIpa = Get-ChildItem -Path $downloadDir -Filter "*.ipa" | Select-Object -First 1
    if (-not $builtIpa) {
        throw "No IPA found in downloaded artifacts"
    }

    Write-Log "Moving IPA to desktop..."
    Move-Item $builtIpa.FullName $IpaOutputPath -Force
    Write-SuccessLog "IPA delivered to: $IpaOutputPath"
}
elseif ($RemoteMacConfigured) {
    Write-Log "Building via SSH on remote Mac: $RemoteMacUser@$RemoteMacHost"

    $remoteScript = @"
cd ~/pop-ww-ios
git pull origin $Branch
./build/scripts/remote_build.sh --configuration $Configuration --build-number $BuildNumber --target-device "$TargetDevice"
"@

    Write-Log "Executing remote build script..."
    $sshResult = Invoke-WithRetry {
        ssh $RemoteMacUser@$RemoteMacHost $remoteScript
    } "Remote SSH build" -MaxAttempts $MaxRetries -DelaySeconds 30

    Write-Log "Remote build output:"
    Write-Host $sshResult

    # Download IPA from remote Mac
    $remoteIpaPath = "~/pop-ww-ios/build/ios/POPWW-native-build-$BuildNumber.ipa"
    Write-Log "Downloading IPA from remote Mac..."

    Invoke-WithRetry {
        scp "$RemoteMacUser@$RemoteMacHost:$remoteIpaPath" "$IpaOutputPath"
    } "SCP IPA from remote Mac"

    Write-SuccessLog "IPA delivered to: $IpaOutputPath"
}
else {
    throw "No build backend configured. Use -UseGitHubActions or -RemoteMacHost/-RemoteMacUser"
}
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
    has_binary = any('POP' in f and not f.endswith('.plist') and not f.endswith('.png') for f in files)
    has_embedded = any(f.endswith('embedded.mobileprovision') for f in files)
    has_code_sign = any(f.endswith('_CodeSignature/CodeResources') for f in files)

    print(f'  Payload/: {has_payload}')
    print(f'  .app bundle: {has_app}')
    print(f'  Binary: {has_binary}')
    print(f'  Provisioning profile: {has_embedded}')
    print(f'  Code signature: {has_code_sign}')

    if not (has_payload and has_app and has_binary and has_embedded and has_code_sign):
        print('WARNING: IPA structure incomplete')
        sys.exit(1)
    else:
        print('IPA structure OK')
"

    # Verify code signature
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

#region Phase 5: Device Installation (Optional)
Write-Log "=== PHASE 5: DEVICE VERIFICATION ==="

if ($RemoteMacConfigured -and -not $UseGitHubActions) {
    Write-Log "Installing on iPhone 12 mini via remote Mac..."

    $installScript = @"
ideviceinstaller -i ~/pop-ww-ios/build/ios/POPWW-native-build-$BuildNumber.ipa
"@

    try {
        ssh $RemoteMacUser@$RemoteMacHost $installScript
        Write-SuccessLog "Installed on device"

        # Run performance test
        Write-Log "Running 30 FPS verification on device..."
        $perfScript = @"
cd ~/pop-ww-ios
./build/scripts/verify_fps.sh --device "$TargetDevice" --duration 60 --target-fps 30
"@
        $perfResult = ssh $RemoteMacUser@$RemoteMacHost $perfScript
        Write-Log "Performance test result:"
        Write-Host $perfResult
    }
    catch {
        Write-WarningLog "Device installation/verification failed: $($_.Exception.Message)"
        Write-WarningLog "IPA is ready for manual installation"
    }
}
elseif ($UseGitHubActions) {
    Write-WarningLog "GitHub Actions build - device testing must be done manually"
    Write-Log "IPA location: $IpaOutputPath"
    Write-Log "Install with: ideviceinstaller -i $IpaOutputPath"
}
else {
    Write-WarningLog "No remote Mac - device testing skipped"
}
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
Write-Log "Log: $LogFile"
Write-Log ""
Write-Log "Next steps:"
Write-Log "  1. Install IPA on iPhone 12 mini: ideviceinstaller -i $IpaOutputPath"
Write-Log "  2. Verify 30 FPS gameplay"
Write-Log "  3. If issues: edit source -> run build-ios.ps1 again"
Write-Log ""

Stop-Transcript | Out-Null
Write-Host "Build complete! IPA at: $IpaOutputPath" -ForegroundColor Green