#Requires -Version 5.1
<#
.SYNOPSIS
  Installs the Android command-line SDK for this project (Windows, no Android Studio).
.DESCRIPTION
  Uses an already-downloaded command-line tools archive when one is supplied or found in
  %TEMP%, otherwise downloads it. Accepts the licences, then installs platform-tools (adb),
  one build-tools version and one platform version. Idempotent: safe to re-run.
.PARAMETER CmdToolsZip
  Path to commandlinetools-win-*.zip already on disk. Skips the network entirely.
.EXAMPLE
  powershell -ExecutionPolicy Bypass -File tools/setup-android-sdk.ps1
.EXAMPLE
  powershell -File tools/setup-android-sdk.ps1 -CmdToolsZip C:\Users\me\Downloads\commandlinetools-win-13114758_latest.zip
#>
param(
  [string]$SdkRoot      = "$env:LOCALAPPDATA\Android\Sdk",
  [string]$CmdToolsZip  = "",
  [string]$CmdToolsUrl  = 'https://dl.google.com/android/repository/commandlinetools-win-13114758_latest.zip',
  [string]$BuildTools   = '35.0.0',
  [string]$Platform     = 'android-35'
)

$ErrorActionPreference = 'Stop'
$ProgressPreference    = 'SilentlyContinue'

function Write-Step($message) { Write-Host ('==> ' + $message) -ForegroundColor Cyan }

$sdkManager = Join-Path $SdkRoot 'cmdline-tools\latest\bin\sdkmanager.bat'

if (-not (Test-Path $sdkManager)) {
  $zip = $null
  if ($CmdToolsZip -and (Test-Path $CmdToolsZip)) {
    $zip = (Resolve-Path $CmdToolsZip).Path
    Write-Step ('Using supplied archive ' + $zip)
  } elseif (Test-Path (Join-Path $env:TEMP 'commandlinetools.zip')) {
    $zip = Join-Path $env:TEMP 'commandlinetools.zip'
    Write-Step ('Using ' + $zip)
  } else {
    $zip = Join-Path $env:TEMP 'commandlinetools.zip'
    Write-Step 'Downloading Android command-line tools'
    & node (Join-Path $PSScriptRoot 'download.mjs') $CmdToolsUrl $zip
    if ($LASTEXITCODE -ne 0) { throw 'command-line tools download failed' }
  }

  $size = (Get-Item $zip).Length
  Write-Step ('Extracting ' + $zip + ' (' + [math]::Round($size / 1048576) + ' MB)')

  $staging = Join-Path $SdkRoot 'cmdline-tools\_staging'
  $latest  = Join-Path $SdkRoot 'cmdline-tools\latest'
  New-Item -ItemType Directory -Force (Join-Path $SdkRoot 'cmdline-tools') | Out-Null
  # Reuse an earlier extraction: re-unzipping 136 MB for nothing is a minute of human life.
  if (Test-Path (Join-Path $staging 'cmdline-tools')) {
    Write-Step 'Staging directory already extracted'
  } else {
    if (Test-Path $staging) { Remove-Item $staging -Recurse -Force }
    Add-Type -AssemblyName System.IO.Compression.FileSystem
    [System.IO.Compression.ZipFile]::ExtractToDirectory($zip, $staging)
  }
  # A half-finished earlier run leaves an empty 'latest' behind and Move-Item refuses to merge.
  if (Test-Path $latest) { Remove-Item $latest -Recurse -Force }
  Move-Item (Join-Path $staging 'cmdline-tools') $latest
  Remove-Item $staging -Recurse -Force
} else {
  Write-Step 'Command-line tools already present'
}

Write-Step 'Accepting licences'
$answer = ('y' + [Environment]::NewLine) * 200
$answer | & $sdkManager --sdk_root=$SdkRoot --licenses 2>&1 | Out-Null

Write-Step ('Installing platform-tools, build-tools;' + $BuildTools + ', platforms;' + $Platform)
$answer | & $sdkManager --sdk_root=$SdkRoot "platform-tools" "build-tools;$BuildTools" "platforms;$Platform" 2>&1 |
  Where-Object { $_ -notmatch '^\[=*' } | Write-Host

$platformTools = Join-Path $SdkRoot 'platform-tools'
Write-Step 'Setting user environment variables'
try {
  [Environment]::SetEnvironmentVariable('ANDROID_HOME', $SdkRoot, 'User')
  [Environment]::SetEnvironmentVariable('ANDROID_SDK_ROOT', $SdkRoot, 'User')
  $userPath = [Environment]::GetEnvironmentVariable('Path', 'User')
  if ($userPath -notlike ('*' + $platformTools + '*')) {
    [Environment]::SetEnvironmentVariable('Path', ($userPath.TrimEnd(';') + ';' + $platformTools), 'User')
  }
} catch {
  Write-Step ('Could not persist environment variables: ' + $_.Exception.Message)
}

Write-Step 'Versions installed'
& (Join-Path $platformTools 'adb.exe') version 2>&1 | Select-Object -First 1
& (Join-Path $SdkRoot ('build-tools\' + $BuildTools + '\aapt2.exe')) version 2>&1 | Select-Object -First 1
Get-ChildItem (Join-Path $SdkRoot 'platforms') -Directory | Select-Object -ExpandProperty Name
Write-Step 'Done. Open a new shell so ANDROID_HOME and adb are on PATH.'
