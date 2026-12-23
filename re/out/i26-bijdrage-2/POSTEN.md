# I26-bijdrage batch #2 — klaar om te posten (wacht op GitHub-herkoppeling door gebruiker)

- **Titel**: `Rename SuspensionPart.Unk_0x0c/Unk_0x10 and OriginalSave.Unk_0x864 — their meaning is established (suspension damage scale, garage weapon-mount loadout)`
- **Body**: `ISSUE.md` in deze map
- **Patch**: `0001-name-suspension-scale-and-garage-mounts.patch` (163 regels; reverse-apply-check OK;
  raakt 4 bestanden: Parts.cs, VehicleSave.cs, OriginalSave.cs, OriginalSaveTests.cs)
- **Posten zodra GitHub opnieuw gekoppeld is in Arena** (zelfde 403-blokkade als batch #1 — NIET eerder
  proberen):
  `gh issue create --repo vahokif/i26 --title "…" --body-file ISSUE.md` (evt. patch als codeblok of
  gist erbij; batch #1 ging met patch-in-de-body en beviel de gebruiker).
- **Onderbouwing in de issue**: 1997-cd-exe-disassembly (0x430580, 0x430530, 0x487f24, 0x1001c710,
  0x10006c20, 0x489cf0) + **44 échte game-geschreven saveNNN.cmp-bestanden** (i76-everywhere-lab).
- Eerlijk benoemd als open: mount-kind 1/2, mount-klasse 3→type 11, registry-type 6, doel van de
  1→5-schaal.
