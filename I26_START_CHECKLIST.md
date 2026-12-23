# Fase 1 — I26 starten met onze bestanden: foolproof checklijst

*Alles is voorbereid: de installatiemap is geverifieerd (32/32 OK) en bevat 13 echte 1997-bookmarks. Deze lijst brengt u van een lege machine naar een draaiend spel, met per stap wat u zou moeten zien en wat te doen als het niet klopt. Bronnen: I26's eigen `DEVELOPMENT.md`, `docs/playing.md` en `game/Scripts/Boot/InstallLocator.cs` (gelezen in `refs/i26`).*

## Stap 0 — wat u nodig heeft (eenmalig)

| Onderdeel | Eis | Waar ophalen / controleren |
|---|---|---|
| **.NET 8 SDK** | 8.0.100 of hoger binnen 8.0 (`global.json`) | `dotnet --version` → moet `8.0.x` zijn. Download: https://dotnet.microsoft.com/download/dotnet/8.0 |
| **Godot 4.7.x, .NET (mono) edition** | 4.7.x, `Godot.NET.Sdk/4.7.2` — **niet** de standaard-build | https://godotengine.org/download — kies de **.NET / Mono**-uitvoering. Controleer: `godot --version` → `4.7.x.stable.mono…` |
| **I26-broncode** | de repo vahokif/i26 | `git clone https://github.com/vahokif/i26` (of gebruik de bijgeleverde `refs/i26`-map) |
| **Onze installatiemap** | klaar en geverifieerd | map `i76install/` uit dit project — kopieer hem naar de machine waarop u gaat draaien (alleen de inhoud telt; Windows- of Linux-pad) |

> **Goed om vooraf te weten:** I26 zoekt een install in deze volgorde: `--install DIR` → omgevingsvariabele `I76_INSTALL` → de map van het programma zelf (en diens ouder) → `i76/`/`nitro/` daarbinnen. Er wordt niets onthouden tussen runs. Onze `i76install/` is een geldige install (hun `GameInstall`-logica is 1-op-1 nagebouwd in `re/tools/verify_i26_install.py` → 32 OK / 0 FAIL).

## Stap 1 — bouwen

```bash
cd i26                          # de gekloonde I26-repo
dotnet build I76.sln            # bibliotheken, CLI, server, tests
dotnet build game/I76.Game.csproj   # de spel-assemblies (Godot hoeft hier nog niet voor)
```

**Verwacht:** beide builds eindigen met `Build succeeded.` (eventuele waarschuwingen mogen; fouten niet). U kunt ook `dotnet test tests/I76.Formats.Tests` draaien met `I76_INSTALL` gezet — dan toetsen hún tests meteen onze bestanden.

## Stap 2 — installatiemap controleren op de doelmachine

Zet de omgevingsvariabele en draai onze verify-tool (optioneel maar aanbevolen — hij voorspelt wat I26 gaat zien):

```bat
:: Windows (cmd)
set I76_INSTALL=C:\pad\naar\i76install
python verify_i26_install.py "%I76_INSTALL%"
```
```bash
# Linux/macOS
export I76_INSTALL=/pad/naar/i76install
python3 verify_i26_install.py "$I76_INSTALL"
```

**Verwacht:** `== UITKOMST: 32 OK, 0 FAIL ==`, inclusief de 13 bookmarks met hun scenes. Faalt er iets → zie Troubleshooting onderaan.

## Stap 3 — starten

```bash
godot --path game -- --install "$I76_INSTALL" --mission a01
```
```bat
:: Windows (cmd) — uitvoer kan godot, godot-mono of Godot_v4.7-stable_mono_win64.exe heten
godot --path game -- --install "%I76_INSTALL%" --mission a01
```

- Opties komen **na de dubbele streep `--`**.
- `--mission a01` start meteen missie A01; laat u dat weg, dan komt u in het hoofdmenu.
- **`--1997`** erbij zetten dwingt de 1997-look af voor deze run (aanbevolen voor de verificatie van fase 2, want dan klopt ook het beeld met het origineel; F12 wisselt anders).
- Volledige optielijst staat bovenin `game/Scripts/Boot/InstallLocator.cs`.

**Verwacht:** het spel start, missie A01 laadt (woestijn, 1970's-sfeer), u rijdt de Picard Piranha, u kunt schieten, muziek speelt.

## Stap 4 — de originele bookmarks erbij halen (leuk én nodig voor fase 2)

In I26: **LOAD BOOKMARK → Import Saves**. I26 leest dan de bookmarks die het originele spel in zijn map heeft gezet — en dat zijn precies de 13 die wij in `i76install/` hebben geïnstalleerd (savegame.dir + save000..017.cmp).

**Verwacht op het LOAD-bord:** 13 rijen — scene 2 t/m 16, met namen als *TRUTH*, *TURRET TEST*, *Yay!*, *GOT IT*, *Easy Groove!*, *OOOH SHIT*, *TRUCK STP SECURE*, *County Line*, *So Many Turrets* — allemaal met de **Picard Piranha**. Kies er één en het spel slaat direct naar die scène. (Hun `docs/playing.md`: "Import Saves lists the bookmarks the original game saved in its folder (savegame.dir and the saveNNN.cmp)".)

## Stap 5 — dan is fase 1 klaar

Als A01 speelt, muziek speelt en het LOAD-bord de 13 bookmarks toont: **stuur me dat door**. Dan vullen we samen `POORT_VERIFICATIE_VOORBEREIDING.md` in (fase 2) en ligt het ijkpunt vast.

## Troubleshooting

| Symptoom | Oorzaak / oplossing |
|---|---|
| `dotnet` niet gevonden of verkeerde versie | .NET 8 SDK installeren; `global.json` eist 8.0.100+ binnen 8.0. |
| `Godot.NET.Sdk/4.7.2` niet gevonden / build faalt op de game | Verkeerde Godot-editie: u heeft de **.NET (mono)** van 4.7.x nodig, niet de standaard-build. |
| Spel start maar "could not find install"-scherm | Pad klopt niet. Gebruik `-- --install "C:\volledig\pad\i76install"` (met aanhalingstekens bij spaties) of zet `I76_INSTALL`. Let op: het pad moet de map zijn waar **`I76.ZFS` direct in staat**. |
| Muziek speelt niet | I26 verwacht `music/*.mp3` in de install — die staat bij ons (15 stuks). Hun mapping: disc-track 15→`17.mp3`, 16→`15.mp3`, 17→`3.mp3` (onze verify-tool controleert dit). |
| LOAD-bord toont geen bookmarks | Draai Import Saves vanuit het LOAD BOOKMARK-scherm; de bestanden moeten in de **root** van de installmap staan (bij ons: `i76install/savegame.dir` + `save0*.cmp`). Windows VirtualStore-kopie: als de map onder Program Files staat, kijkt I26 ook in `%LOCALAPPDATA%\VirtualStore\...` — zet de install liever ergens zonder schrijfbeperking. |
| Zwarte beelden / ontbrekende fonts (Linux) | Microsoft core fonts installeren (Impact en Arial), zoals hun README aangeeft. |
| Spel klaagt over ontbrekende VFX/grond | Optioneel: `tools/fetch-vfx.sh` en `tools/fetch-ground.sh` (of met de hand). Zonder valt I26 terug op originele sprites en procedurele grond — geen blokkade. |
| Anders | Stuur me de foutmelding of een screenshot — ik zoek het uit in de broncode die we hier lokaal hebben. |

## Wat u NIET hoeft te doen (al geregeld)

- Geen game-bestanden uitpakken of hernoemen — `i76install/` is compleet (ZFS + 40 missies + 29 films + 15 MP3's) en hun eigen detectie-logica is ertegen getoetst.
- Geen savegames zoeken — de 13 echte 1997-bookmarks zitten erin, inclusief index.
- Geen formaten omzetten — I26 leest de originele bestanden rechtstreeks; onze RE diende om te verifiëren dat dat goed gaat (43/43 wapens, 57/57 saves, alle chunk-groottes compatibel).
