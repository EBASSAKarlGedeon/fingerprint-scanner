<#
.SYNOPSIS
  Installs the Android command-line SDK for this project (Windows, no Android Studio).
.DESCRIPTION
  Downloads the official command-line tools, accepts licences, then installs
  platform-tools (adb), one build-tools version and one platform version.
  Idempotent: safe to re-run, already-installed packages are skipped by sdkmanager.
.EXAMPLE
  pwsh -File tools/setup-android-sdk.ps1
#>
param(
  [string]$SdkRoot    = "$env:LOCALAPPDATA\Android\Sdk",
  [string]$CmdToolsUrl = 'https://dl.google.com/android/repository/commandlinetools-win-13114758_latest.zip',
  [string]$BuildTools  = '35.0.0',
  [string]$Platform    = 'android-35'
)
$ErrorActionPreference = 'Stop'
$ProgressPreference    = 'SilentlyContinue'

function Write-Step($m) { Write-Host "==> $m" -ForegroundColor Cyan }

$sdkManager = Join-Path $SdkRoot 'cmdline-tools\latest\bin\sdkmanager.bat'

if (-not (Test-Path $sdkManager)) {
  Write-Step 'Downloading Android command-line tools'
  $zip     = Join-Path $env:TEMP 'commandlinetools.zip'
  $staging = Join-Path $SdkRoot 'cmdline-tools\_staging'
  New-Item -ItemType Directory -Force (Split-Path $sdkManager) | Out-Null
  if (-not (Test-Path $zip)) {
    $node = Get-Command node -ErrorAction SilentlyContinue
    if ($node) { & node (Join-Path $PSScriptRoot 'download.mjs') $CmdToolsUrl $zip } else { curl.exe -fSL --retry 4 -o $zip $CmdToolsUrl }
    if (-not (Test-Path $zip)) { throw 'command-line tools download failed' }
  }
  if (Test-Path $staging) { Remove-Item $staging -Recurse -Force }
  Expand-Archive -Path $zip -DestinationPath $staging -Force
  Move-Item (Join-Path $staging 'cmdline-tools') (Join-Path $SdkRoot 'cmdline-tools\latest')
  Remove-Item $staging -Recurse -Force
  Remove-Item $zip -Force
} else {
  Write-Step 'Command-line tools already present'
}

Write-Step 'Accepting licences'
$answer = ('y' + [Environment]::NewLine) * 200
$answer | & $sdkManager --sdk_root=$SdkRoot --licenses 2>&1 | Out-Null

Write-Step "Installing platform-tools, build-tools;$BuildTools, platforms;$Platform"
$answer | & $sdkManager --sdk_root=$SdkRoot "platform-tools" "build-tools;$BuildTools" "platforms;$Platform" 2>&1 |
  Where-Object { $_ -notmatch '^\[=*' }

Write-Step 'Setting user environment variables'
[Environment]::SetEnvironmentVariable('ANDROID_HOME', $SdkRoot, 'User')
[Environment]::SetEnvironmentVariable('ANDROID_SDK_ROOT', $SdkRoot, 'User')
$platformTools = Join-Path $SdkRoot 'platform-tools'
$userPath = [Environment]::GetEnvironmentVariable('Path', 'User')
if ($userPath -notlike "*$platformTools*") {
  [Environment]::SetEnvironmentVariable('Path', ($userPath.TrimEnd(';') + ';' + $platformTools), 'User')
}

Write-Step 'Versions installed'
& (Join-Path $platformTools 'adb.exe') version 2>&1 | Select-Object -First 1
& (Join-Path $SdkRoot "build-tools\$BuildTools\aapt2.exe") version 2>&1 | Select-Object -First 1
Get-ChildItem (Join-Path $SdkRoot 'platforms') -Directory | Select-Object -ExpandProperty Name
Write-Step 'Done. Restart the shell so ANDROID_HOME is picked up.'