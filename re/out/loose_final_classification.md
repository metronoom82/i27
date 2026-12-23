# Losse bestanden — eindclassificatie (2026-12-23)

Afgerond: alle 95 losse Drive-bestanden geclassificeerd.

## CDROM.SPD (1.421.276 B)
**MSVC 4.0 precompiled header (magic "VCPCH0")** van `C:\Projects\Emerson\Emerson.cpp`
(debug-build, 27 sep 1995 13:14, vc40.pdb). Bevat alleen Windows-SDK-symbolen —
geen game-code. Dev-leftover op de CD; "Emerson" = interne tool/projectnaam
(±1995, Activision). Geen RE-waarde.

## .MAP-bestanden (input-bindingen, twee families)
| Bestand | Grootte | Identiteit |
|---|---|---|
| GAMEKEY_I76DIR.MAP | 2.432 | "Interstate '76 Keyboard Mapping File" (TOGGLE_REARVIEW…, I76-installmap) |
| KEYBOARD_I76DIR.MAP | 4.615 | "Interstate '76 Input mapping file – Keyboard defaults" (I76-installmap) |
| GAMEKEY_LOOSE.MAP | 3.346 | variant op losse CD1 (zelfde DSL) |
| KEYBOARD_LOOSE.MAP | 7.225 | variant op losse CD1 (zelfde DSL) |
| INPUTW.MAP | 3.096 | "mw2shell CockPit Config generated map file" (MW2-engine: throttle_plus { + keyboard Equal }) |
| MSJSTICK.MAP | 8.323 | "MechWarrior II Input Mapping File" (joystick) |
| INPUT.MAP / MOUSE.MAP / FLTSTCK.MAP | 7.782/7.466/8.326 | eerdere MW2-inputmaps (geclassificeerd) |

## .CFG (twee families)
- **DFTKEYBD/DFTMOUSE/DFTSTICK.CFG** (607/481/617 B): default-binding-tabellen in
  "triplet"-tekst `mod vkey action:` (1=plain, 5=shift, 9=ctrl; vkey-codes; actie-id).
- **MW2486/MW2586/MW2SND.CFG** (84 B): binair MW2-engine settingsblok, verwijst naar
  `mcga.dll` (videodriver MCGA); MW2DIF.CFG (23 B) = difficulty-flags. MW2-erfgoed.
- MW2.ADV/B50/M50/PHX (eerder): joystick/controller-profielen (Thrustmaster/CH/Phoenix).

## README.TXT (twee versies, beide HyperBlade-demo)
- README_HYPERBLADE.TXT 22.381 B + README_23958.TXT 23.958 B = "HyperBlade(tm) Demo"
  (WizBang!/Activision) handleidingen — NIET I'76. Bij de demo-cluster horen ook
  HYPERX.EXE, MODEL.LST, SNDFILS1, DEMO*.SHP (zie V11_DRIVE_AUDIT.md).

## Hernoemd i.v.m. naamconflicten (identieke namen op Drive)
GAMEKEY.MAP → GAMEKEY_LOOSE.MAP (3.346) + GAMEKEY_I76DIR.MAP (2.432);
KEYBOARD.MAP → KEYBOARD_LOOSE.MAP (7.225) + KEYBOARD_I76DIR.MAP (4.615);
README.TXT → README_HYPERBLADE.TXT (22.381) + README_23958.TXT (23.958).
