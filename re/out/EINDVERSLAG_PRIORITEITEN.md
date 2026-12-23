# Eindverslag uitvoering top-5-prioriteiten (opdracht "ok wat nu", 2026-12-23)

Opdracht: zelfstandig doorgaan met de top-5 uit PORT_INVENTARISATIE_EN_GAPS_I26.md.
Status: **alle vijf afgerond** (voor zover het corpus en de sandbox dat toelaten).

## P1 — I26 draaiend krijgen met onze bestanden ✅
- `i76install/` gebouwd: volledige I26-installatiemap (I76.ZFS 63.800.101 B ongewijzigd, missions/
  80 bestanden uit cd2_iso/MISSIONS, cutscene/ 29 SMK's, music/ 15 MP3's volgens I26's disc-track-
  naar-bestandsnaam-mapping).
- `re/tools/verify_i26_install.py`: dry-run van I26's GameInstall-logica + structurele verificatie +
  Bwd2-constante-kruischeck → **29/29 OK**.
- `re/out/I26_INSTALLATIEMAP.md`: draaistructies (`godot --path game -- --install "$I76_INSTALL" --mission a01`).
- **Beperking sandbox**: .NET SDK afwezig, NuGet/CDN/release-assets geblokkeerd → I26 zelf kan hier
  niet draaien; op een eigen machine kan het direct.

## P2 — Unk_-velden aanleveren bij I26 ✅ (klaargezet, NIET gepost)
Eerstehands bewezen in onze eigen 1997-exe (alle adressen in I26_BIJDRAGE_UNK_VELDEN.md):
- **Unk_0x137 → FarClip** (view-afstand): `fild [ebx+0x12a]` → 0x4a8470 (0x4931c8); optiebyte
  0x5e14da → WRLD-waarde, anders **150,0f** (0x4033bc); clamp **[100,0 … 1000,0]** (0x43c8f3/0x43c90a —
  onze 1997-build, niet de 100..100000 uit hun GOG-citaat); bonus: FOV-clamp 45°..135°.
- **Unk_0x0c → Pad** (surface-rij): vier accessors lezen +0x00/+0x04/+0x08/+0x10 (0x48e330-0x48e360);
  **0x5e302c heeft nul verwijzingen in de hele exe** = bewezen nooit gelezen.
- **Unk_0x38 → Bounds** (OBJ +0x38..+0x5B): centre/radius/half extents, alleen gelezen bij snap==0
  (0x494877); de OBJ-lader duwt altijd snap=1 (0x493583) → dode data in missies.
- Bonus: hun eigen WREV-8-layout, ForHour-formule en FadeA/FadeB byte-voor-byte bevestigd tegen ónze exe.
- Klaar: `re/out/I26_BIJDRAGE_UNK_VELDEN.md` + `re/out/i26-bijdrage/0001-name-farclip-pad-bounds.patch`
  (8 bestanden, +31/−25, incl. tests) + `re/out/i26-bijdrage/ISSUE.md` (Engelse issue/PR-tekst).
  **Niet op GitHub gepost — wacht op akkoord gebruiker.**

## P3 — PartRec +0x42/+0x68 en GarageRec +0x864 ✅ (2 opgelost, 1 eerlijk gedeeltelijk)
`re/out/P3_SHELL_RE_PARTREC_GARAGEREC.md`:
- **PartRec +0x42 = wapen-mountklasse** (bouwer 0x489930): klasse 1 → 10, klassen 2-5 → 11 bij
  turretvlag (def+0x28 ≥ 10 — dezelfde vlag als hun `MountsAsTurret => Tier >= 10`-commentaar!)
  anders 0, dropper → niet gezet. Verklaart i76-everywhere's "11 on turrets".
- **PartRec +0x68 = def-index** (bouwer 0x489516): index in de def-lijst; motoren 4 defs → "0..3" —
  exact hun bestandswaarneming.
- **GarageRec +0x864**: één write in alle code (0x48a403, altijd 0 in dat pad), nul lezers — de
  "13×u32 slot classes"-inhoud van échte savegames is zonder echte .cmp-bestanden niet definitief vast
  te stellen (eerlijk gat, gedocumenteerd).
- Bonus: **SkeetNN.TRS**-bestandsformaat ontdekt (zelfde 0x20+0x54-records), random conditie-degradatie
  (5/25/20/50%), startinventaris-records, team/AI-rijderstabel, 7 stock-auto's, Mr. Damage-registry.
- Correctie: eerdere sessie-notitie "pos=rec+0x4c" was onjuist (het is full condition); SAVEGAME_FORMAT.md
  had het goed en is aangevuld.

## P4 — I26 schade/wapens kruisvergeleken ✅
`re/out/P4_KRUISVERGELIJKING_SCHADE_WAPENS.md`: **9/9 gecontroleerde punten exact gelijk** aan onze
RE-kennis — GDFC +0x2c/ORDF +0x0c/+0x08/XDFC +0x1c/+0x20-offs, damage-verdeling over ORDF-bits
(0x4a774d ↔ `RoundPacket`), inslagklassen 1/4/8/9 ↔ 2/0xc ↔ 3/0xb, moeilijkheid 2/1/0,75,
7,65 m/s-drempel, tier≥10-turretregel. Geen tegenstrijdigheden. Onze oude notitie "50/25/18"
rechtgezet (dat waren 50cal-schadecijfers, niet de factoren).

## P5 — Nitro-gat gedocumenteerd ✅
`re/out/NITRO_GAT.md`: precies wat ontbreekt (nitro.zfs/nitshell.dll/nitro.exe/database.tvf/nitplyr.def/
SCENARIO.DAT/P01–P19+B01/.cbt-.cf2-.cf3-.cf4-.rac/14 .frc/i7_SFRCE.DLL), wat wél bewezen is uit ons
corpus (14 p01–p05-restanten + bnitro.gpw = dode restanten, geen bruikbare content), wat het gat
blokkeert, en drie opties om te sluiten (aanschaf GOG / community-map-pack / accepteren).

## Besluiten gebruiker (2026-12-23)
1. **P2-bijdrage posten op GitHub: JA** — geprobeerd, maar geblokkeerd: de Arena-GitHub-koppeling in
   deze sandbox is een integratie-token dat alleen bij onze eigen repo mag (403 "Resource not
   accessible by integration" op issue-create, fork én gist bij vahokif/i26). Actie gebruiker:
   GitHub opnieuw koppelen in Arena (user-token met repo-scope), dan post ik direct.
2. **Nitro Pack aanschaffen: NEE** — "nitro is niet nodig, alleen deze versie". P5 is daarmee
   afgesloten als geaccepteerd gat; projectscope = de 1997-Gold-versie. Zie NITRO_GAT.md.

Commits staan op branch `arena/0a25c73e-i27` (gepusht).
