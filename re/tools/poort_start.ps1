# poort_start.ps1 — fase 1 automatiseren: I26 bouwen en starten met onze 1997-bestanden (Windows).
#
# Doet de stappen uit re/out/I26_START_CHECKLIST.md automatisch:
#   1. omgeving controleren (.NET 8 SDK, Godot 4.7 .NET/mono)
#   2. I26-repo zoeken ($env:I26_REPO of .\i26)
#   3. bouwen (dotnet build I76.sln + game\I76.Game.csproj)
#   4. installatiemap verifiëren (verify_i26_install.py → 32 OK / 0 FAIL)
#   5. starten met --install "$env:I76_INSTALL" --mission a01 [--1997]
#
# Gebruik (PowerShell):
#   .\re\tools\poort_start.ps1 -Check            alleen controleren
#   .\re\tools\poort_start.ps1 -Start            controleren + bouwen + starten
#   .\re\tools\poort_start.ps1 -Start -1997      idem, maar in 1997-modus (aanbevolen voor fase 2)
param([switch]$Start, [switch]$Check, [switch]$1997)

$ErrorActionPreference = "Continue"
$Repo = (Resolve-Path (Join-Path $PSScriptRoot "..\..")).Path
$ok = 0; $fail = 0
function Check($naam, $gelukt, $detail) {
    if ($gelukt) { Write-Host ("  [OK]   {0} — {1}" -f $naam, $detail); $script:ok++ }
    else        { Write-Host ("  [FOUT] {0} — {1}" -f $naam, $detail); $script:fail++ }
}

Write-Host "== 1. omgeving =="
$dotnet = Get-Command dotnet -ErrorAction SilentlyContinue
if ($dotnet) {
    $v = (& dotnet --version) 2>$null
    Check ".NET SDK 8" ($v -like "8.*") "versie $v (8.0.100+ binnen 8.0 is vereist, global.json)"
} else {
    Check ".NET SDK 8" $false "niet gevonden — installeer via https://dotnet.microsoft.com/download/dotnet/8.0"
}

$godot = $null
foreach ($g in @("godot", "godot-mono", "Godot_v4.7-stable_mono_win64.exe", "godot4-mono")) {
    $c = Get-Command $g -ErrorAction SilentlyContinue
    if ($c) { $godot = $c.Source; break }
}
if ($godot) {
    $gv = (& $godot --version) 2>$null | Select-Object -First 1
    Check "Godot 4.7 .NET (mono)" ($gv -match "4\.7.*mono|mono.*4\.7") "$godot → $gv"
} else {
    Check "Godot 4.7 .NET (mono)" $false "niet gevonden — download de .NET-editie van 4.7.x via https://godotengine.org/download"
}

Write-Host "== 2. I26-broncode =="
$i26 = $null
foreach ($c in @($env:I26_REPO, (Join-Path $Repo "i26"), (Join-Path $Repo "..\i26"), (Join-Path $Repo "refs\i26"))) {
    if ($c -and (Test-Path (Join-Path $c "I76.sln"))) { $i26 = (Resolve-Path $c).Path; break }
}
if ($i26) {
    $log = (& git -C $i26 log --oneline -1) 2>$null
    Check "I26-repo" $true "$i26 ($log)"
} else {
    Check "I26-repo" $false "niet gevonden — zet I26_REPO=C:\pad\naar\i26 (git clone https://github.com/vahokif/i26)"
}

Write-Host "== 3. installatiemap =="
$install = if ($env:I76_INSTALL) { $env:I76_INSTALL } else { Join-Path $Repo "i76install" }
if (Test-Path (Join-Path $install "I76.ZFS")) {
    Check "I76-installatiemap" $true "$install (I76.ZFS aanwezig)"
} else {
    Check "I76-installatiemap" $false "$install bevat geen I76.ZFS — zet I76_INSTALL=C:\pad\naar\i76install"
}

$verify = Join-Path $Repo "re\tools\verify_i26_install.py"
if ((Test-Path $verify) -and (Test-Path (Join-Path $install "I76.ZFS"))) {
    $out = & python $verify $install 2>&1 | Out-String
    $gelukt = ($LASTEXITCODE -eq 0)
    $uitkomst = ($out -split "`n" | Select-String "UITKOMST").ToString().Trim()
    Check "install-verificatie (eigen parser + I26-logica)" $gelukt $uitkomst
}

Write-Host ""
Write-Host ("== UITKOMST: {0} OK, {1} FOUT ==" -f $ok, $fail)
if ($fail -gt 0) {
    Write-Host "Los bovenstaande punten op en draai opnieuw. Volledige uitleg: re\out\I26_START_CHECKLIST.md"
    exit 1
}
if (-not $Start) {
    Write-Host "Alles gereed. Draai met -Start om te bouwen en te starten."
    exit 0
}

Write-Host "== 4. bouwen =="
Push-Location $i26
& dotnet build I76.sln
$b1 = $LASTEXITCODE
& dotnet build game\I76.Game.csproj
$b2 = $LASTEXITCODE
Pop-Location
if ($b1 -ne 0 -or $b2 -ne 0) { Write-Host "build faalde"; exit 1 }

Write-Host "== 5. starten (missie A01) =="
$args = @("--path", "game", "--", "--install", $install, "--mission", "a01")
if ($1997) { $args += "--1997" }
Push-Location $i26
& $godot @args
Pop-Location
