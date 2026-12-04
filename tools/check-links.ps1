param([string]$Root = (Split-Path -Parent $PSScriptRoot))

$ErrorActionPreference = 'Stop'
$broken = @()
$files = Get-ChildItem -Path $Root -Filter *.md -Recurse -File |
  Where-Object { $_.FullName -notmatch '\\local-only\\' }

foreach ($file in $files) {
  $text = Get-Content -Raw -LiteralPath $file.FullName
  foreach ($link in [regex]::Matches($text, '\]\(([^)\s]+)\)')) {
    $target = $link.Groups[1].Value
    if ($target -match '^(https?:|mailto:|#)') { continue }
    $path = $target.Split('#')[0]
    if ([string]::IsNullOrWhiteSpace($path)) { continue }
    $resolved = Join-Path $file.DirectoryName $path
    if (-not (Test-Path -LiteralPath $resolved)) {
      $broken += ($file.FullName + ' -> ' + $target)
    }
  }
}

if ($broken.Count -gt 0) {
  $broken | ForEach-Object { Write-Host ('BROKEN ' + $_) -ForegroundColor Red }
  exit 1
}
Write-Host ('All internal links resolve (' + $files.Count + ' markdown files).') -ForegroundColor Green
