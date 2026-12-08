# Flattens a merged values.xml so that aapt2 v2.19 (bundled with build-tools 34/35) can compile it.
# The resource table decoded from the shipped APK renders every <declare-styleable> attribute together
# with its <enum>/<flag> children, while the same attribute is also emitted at top level. aapt2 rejects
# that with "duplicate value for resource 'attr/x'", so every styleable body is collapsed to an empty
# element; the attribute declarations themselves stay unchanged.
#
# AGP's resource merger leaves the table with the Windows Archive attribute set, which makes
# Copy-Item -Force and [System.IO.File]::WriteAllLines skip the write silently. The attribute is
# cleared on the way in and out so that repeated runs behave identically.
param([string]$Path)
if (-not (Test-Path -LiteralPath $Path)) { Write-Output ('missing ' + $Path); exit 1 }
$full = (Resolve-Path -LiteralPath $Path).Path
attrib -A $full 2>&1 | Out-Null
$lines = [System.IO.File]::ReadAllLines($full)
$nameRe = [regex]'name="([^"]+)"'
$out = New-Object System.Collections.Generic.List[string]
$inStyleable = $false; $collapsed = 0; $dropped = 0
foreach ($l in $lines) {
  if ($inStyleable) {
    if ($l -match '^\s*</declare-styleable>') { $out.Add('    </declare-styleable>'); $inStyleable = $false }
    else { $dropped++ }
    continue
  }
  if ($l -match '^\s*<declare-styleable\b') {
    $out.Add('    <declare-styleable name="' + $nameRe.Match($l).Groups[1].Value + '">')
    if ($l -match '</declare-styleable>') { $out.Add('    </declare-styleable>') } else { $inStyleable = $true }
    $collapsed++
    continue
  }
  $out.Add($l)
}
if ($inStyleable) { $out.Add('    </declare-styleable>') }
$bytes = (New-Object System.Text.UTF8Encoding($false)).GetBytes(($out -join [Environment]::NewLine))
[System.IO.File]::WriteAllBytes($full, $bytes)
attrib -A $full 2>&1 | Out-Null
Write-Output ('styleables collapsed: ' + $collapsed + ', lines dropped: ' + $dropped + ', bytes: ' + $bytes.Length)
