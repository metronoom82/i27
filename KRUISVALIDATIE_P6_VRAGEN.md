# Kruisvalidatie P6-openstaande vragen tegen de community-bronnen (2026-12-23)

**Opdracht:** de vijf openstaande vragen uit P6 toetsen aan de drie onderzochte community-bronnen — I26-broncode (`refs/i26`), i76-everywhere (`refs/i76-everywhere`) en Roanish/i76 (`refs/research/Roanish-i76`) — plus eigen metingen in de 1997-binaries (`google_drive/I76.EXE`, `I76SHELL.DLL`) en de 44 echte saves.

**Werkwijze:** geen enkele bewering hieronder is een interpretatie alleen; elk antwoord steunt op bytes, disassembly of code die ik deze sessie zelf heb gelezen. Waar iets open blijft, staat dat er expliciet bij. Alle metingen zijn op de **1997-Gold-build** (onze exe's + 46 game-geschreven `.cmp`/`.spc`-bestanden); adressen uit de community-projecten horen bij de GOG/Nitro-build (md5 `9a232dcc`) en zijn alleen als structuurkennis gebruikt.

**Uitkomst in één alinea:** A en B zijn **beantwoord**, C is **onderzocht en verklaard** (type 6 komt in 1997 nooit voor — het is een defensieve telling in de shell), D blijft **open maar nu kruisgevalideerd in drie bronnen** met één nieuw aanknopingspunt, en E is **opgelost** (+0x38 = u32 1 in alle 44 bestanden). Onderweg zijn twee onnauwkeurigheden in ons eigen P6-rapport rechtgezet en is het volledige mount-record ontrafeld: `{index, kind, class} = {HLOC-id, HLOC-facing, HLOC-style}` — 4 op 4 bewezen tegen de VDF-bestanden.

---

## A. GarageRec mount-kind 1/2 — **BEANTWOORD: kind = HLOC-facing, 1 = voor, 2 = achter**

**Wat open stond (P6):** "`kind` = zijde-/positietype: 3/4 = links/rechts (handgun, foutstring); 1/2 worden door het loadoutscherm gebruikt om klasse-2/5-entries over twee lijsten te splitsen — exacte betekenis van 1/2 OPEN."

**Bewijs (vier onafhankelijke bronnen, allemaal deze sessie gelezen):**

1. **I26-broncode** — `refs/i26/src/I76.Sim/Weapons/Armory.cs` regel 19-20: `/// <summary>1 front, 2 rear, 4 turret, 8/0x10 dropper.</summary>` boven `public int MountKind { get; init; }`. En regel 202: `int kind = style switch { 3 => 4, 6 => hp.Facing == 3 ? 8 : 0x10, _ => rot.Forward.Z < 0 ? 2 : 1 };` — de waarde 2 wordt afgeleid uit een loop die naar achteren wijst. En `Combat.cs` regel 574 gebruikt `w.MountKind == 2` met `DetMath.Neg(me.Rot.Forward)` — de achter-boog.
2. **De shell-UI zelf** — `I76SHELL.DLL`, loadoutscherm 0x10006c20 (zelf gedisassembleerd): de vier wapenlijsten hebben de labels **"Fwd" (0x1005cd50), "Top" (0x1005cd54), "Rear" (0x1005cd58) en "Dropper" (0x1005cd60)**. De handler voor klasse 2/5 splitst op `kind`: `kind==1 → "Fwd"-lijst` (0x10006d1a, wapenlijst-pointer 0x1005c9e8), `kind==2 → "Rear"-lijst` (0x10006d77, pointer 0x1005c9f0).
3. **De VDF-bestanden** — alle 37 `.vdf`'s in `extracted/i76/` geparseerd, 100 HLOC-records: facing is **uitsluitend 1 (63×) of 2 (37×)**. De Piranha-HLOC's: `PP1_GDB1 id=0 facing=2`, `PP1_GIB1 id=1 facing=2`, `PP1_GPF1 id=2 facing=1`, `PP1_GPF2 id=3 facing=1`.
4. **De save-bytes** — de mount-records in alle 44 `.cmp`'s: `(0,2,4), (1,2,5), (2,1,1), (3,1,1)`. Vergelijk met de HLOC's hierboven: **kind = facing, 4 op 4 exact** (2,2,1,1 ↔ 2,2,1,1).

**Antwoord:** `kind` in het mount-record = de **facing van de hardpoint** (HLOC+0x14): **1 = voor (Fwd), 2 = achter (Rear)**. De handgun-waarden 3/4 (links/rechts, uit de foutstring 0x4ead04) horen niet bij HLOC-records — handguns worden apart gedragen.

**Wat nog open is aan A:** niets over 1/2. Wel als detail: I26 gebruikt 8/0x10 in `MountKind` voor **zowel droppers als handguns** (`Armory.cs:155` handguns `ch==1 ? 8 : 0x10`, regel 202 droppers), terwijl de 1997-exe handguns als MrD-type 9/10 kent — dat is een I26-interne nummering, geen fout.

---

## B. Wapenklasse 3 → MrD-type 11 — **BEANTWOORD: 3/11 = TURRET**

**Wat open stond (P6):** "klasse 3 → 11 — OPEN, geen type-11-record in ons corpus."

**Bewijs (vijf punten, waarvan vier eerstehands):**

1. **Onze eigen disassembly opnieuw gelezen** (I76.EXE, 0x48a2b9–0x48a317, bouwer in 0x489cf0) — de volledige klasse→type-tabel luidt: `klasse 4 → 8`; `klasse 6 → kind 3 ? 10 : kind 4 ? 9 : foutstring+fataal`; `klasse 3 → 11`; `al het andere (1,2,5) → 7`. Er is dus nooit een klasse die 6 oplevert (relevant voor C).
2. **De mount-klasse = de HLOC-style.** De Piranha-bytes geven `{index, kind, class} = {HLOC-id, HLOC-facing, HLOC-style}` **4 op 4 exact**: PP1_GDB1 (facing 2, style 4) ↔ mount (0,2,4); PP1_GIB1 (2,5) ↔ (1,2,5); PP1_GPF1 (1,1) ↔ (2,1,1); PP1_GPF2 (1,1) ↔ (3,1,1). Alle 37 VDF's samen: stijlen komen alleen voor als **{1: 35×, 2: 20×, 4: 25×, 5: 20×}** — **stijl 3 komt in geen enkel bestand voor (0/100)**.
3. **I26 documenteert precies dit** — `Weapons.cs` regel 4-7: "A hardpoint (HLOC, 80 bytes): the mount a WEPN slot id names. Facing 1 front, 2 back; style 1 P, 2 S (side), 4 D (dropper), 5 I; **style 3 (turret) is forced by a turret gizmo (GizmoDef.MountsAsTurret)**." En regel 200-202: `StyleOn(Hardpoint h) => MountsAsTurret ? 3 : h.Style;`.
4. **PartRec +0x42 = 11 ⟺ het wapen is een turret** — gemeten over alle 46 bestanden, 28 wapentypes: elk wapen met een `t*.gdf`-def (20mm/25mm/30mm/50cal/7.62/Aim-Nein/FireRite/HADES/Pyro-turrets) heeft **+0x42 = 11**; elk wapen met een `g*.gdf`-def (geweren, kanonnen, raketten, mortars, vlammen, droppers) heeft **+0x42 = 0**. ('30mm Turret' komt voor als 0 én 11 — passend bij i76-everywhere's "11 on **game-rewritten** turret-class guns": het verschil game/shell-herschreven.)
5. **i76-everywhere bevestigt onafhankelijk** — `docs/engine/SAVE-FORMAT-GAPS.md` (regel ~19): "`+0x42 u32` | 0; **11 on game-rewritten turret-class guns** | data, meaning unknown" — zij zagen het getal, wij hebben nu de betekenis.

**Antwoord:** mount-klasse 3 = **hardpoint-style 3 = turret-mount**; MrD-type 11 = **het schadelocatie-type van een turret-mount**. En PartRec +0x42 is hetzelfde type-veld op part-niveau: 11 bij turret-wapens, 0 bij gewone.

**Eerlijk open aan B:** de Piranha-corpus raakt het pad niet aan — in alle 46 bestanden blijven de mount-records klasse 1/5/4 en zijn de registry-records type 7/8, ook als er een turret in gemonteerd zit (save004: '20mm Turret' in mount3 met klasse 1 en registry-type 7). En geen van de 100 HLOC's heeft stijl 3. Wanneer er in de praktijk wél een klasse-3-mount/type-11-record ontstaat (bij welke auto/handeling), is met dit corpus **niet vast te stellen**; de betekenis turret is wél vastgelegd via vijf onafhankelijke bewijzen.

---

## C. MrD-type 6 — **ONDERZOCHT: komt in 1997-Gold nooit voor; de hertelling telt het defensief mee**

**Wat open stond (P6):** "type 6 (geteld door 0x1001c710) — OPEN, geen type-6-record in ons corpus."

**Bewijs (allemaal eerstehands):**

1. **De shell-hertelling telt inderdaad {6,7,8,11}** — `I76SHELL.DLL` 0x1001c710 gedisassembleerd: `cmp eax, 0xb / je tel`; `cmp eax, 8 / je tel`; `cmp eax, 6 / je tel`; `cmp eax, 7 / anders niet`. De typetest is exact {11, 8, 6, 7} — P6 klopt.
2. **De game schrijft type 6 nooit.** De enige MrD-record-creatieplek in de hele game is de bouwer 0x489cf0 (bewezen via string-xrefs: "ENGINE" wordt alleen op 0x489e35 gebruikt, "WHL FR" alleen op 0x48a075). Diens volledige klasse→type-tabel (zie B) produceert uitsluitend {7, 8, 9, 10, 11} — **type 6 komt in geen enkele tak voor**.
3. **De shell maakt geen basis-records** — `I76SHELL.DLL` bevat de strings "ENGINE" en "WHL FR" helemaal niet (binary-scan), en een scan op alle `mov dword ptr [..], 6`-schrijfacties in beide binaries leverde geen record-creatie op.
4. **46 echte bestanden bevatten nul type-6-records** (alle 44 `.cmp` + 2 `.spc` in de workspace geparseerd, ook op type 11: nul).
5. **Ook de community kent geen type-6-records** — i76-everywhere's 46 game-geschreven bestanden documenteren de registry (`SAVE-FORMAT-GAPS.md` r54) maar nergens een type 6; I26's eigen commentaar (ons eigen batch-#2-patchje in `OriginalSave.cs` r91-93) noemt dezelfde vier types 6/7/8/11.

**Antwoord:** in de **1997-Gold-build wordt MrD-type 6 door geen enkele code geschreven** — het staat alleen in de typetest van de shell-hertelling en is dus een defensieve/lege tak (of overblijfsel). Wat er wél geteld wordt: de vier wapen-mount-types zijn in de praktijk {7 geweer-mount, 8 dropper-mount, 11 turret-mount} — type 6 bestaat in dit corpus niet.

**Wat niet vast te stellen is:** of type 6 in de **1998/Nitro-build** wél geschreven wordt (bijv. door de bouwer daar). Die binary hebben we niet (scope is 1997-Gold, besluit gebruiker); zonder die binary blijft dat open. Wat wél kan: mocht de Nitro-binary ooit op de plank komen, dan is de vraag in één disassembly van diens bouwer te beantwoorden.

---

## D. Bedoeling van de schaal 1→5 (DamageScale) — **BLIJFT OPEN, nu kruisgevalideerd in drie bronnen + één nieuw aanknopingspunt**

**Wat open stond (P6):** "doel schaal 1→5" — de verings-schadeschaal (part data +0x0c) loopt van 1 (as built) naar 5 (vernietigd), maar P6 vond **geen enkele lezer** in de 1997-exe of shell.

**Wat de bronnen zeggen:**
- **I26** (`Parts.cs` r124-127, met ons eigen commentaar): "The 1997 retail exe never reads it (all callers of the suspension-data getter 0x42d640 traced, and the shell has no reference to the part at all); **the purpose of the 1→5 range is not established.**"
- **i76-everywhere**: `re/subsystems/engine.md` r107: "SUSP +0 hp / +4 handling / +8 percent / +0xc mass → … **percent only feeds the suspension's own damage check**"; `docs/engine/PARTS-REFERENCE.md` r69: "**Percent** is used only in the suspension's own damage check." Let op: dit gaat over het **bestandsveld `percent`** (0/10/20/45 per veringstype), niet over de runtime-schaal 1→5 — maar het is wél een concreet aanknopingspunt: hun build kent een "suspension damage check" die op veringsschade let.
- **Roanish/i76**: `docs/REVERSING.md` beschrijft wel de voertuigfysica en "damage" als niet-gestart, geen schaal 1→5.

**Conclusie D:** geen van de drie bronnen noemt een doel voor de 1→5-schaal; onze eigen conclusie ("de 1997-exe leest hem nooit") staat nu in drie bronnen overeind. **Nieuw aanknopingspunt:** bestaat de "suspension damage check" van hun build ook in onze 1997-exe (en leest die misschien een verwant veld)? Dat is een afgebakende disassembly-klus voor een volgende ronde; tot die tijd blijft "doel schaal 1→5" eerlijk open.

---

## E. GarageRec "naam +0x38"-discrepantie — **OPGELOST: het is een u32 met waarde 1**

**Wat open stond (P6):** de discrepantie over "naam +0x38" in de GarageRec.

**Bewijs:** in alle 44 echte `.cmp`'s zijn de bytes op +0x38..+0x3B exact `01 00 00 00` — **een u32 met waarde 1** (zelf gemeten, 44/44). De omliggende layout is nu volledig: `+0x028 char[16] id` (eindigt op +0x37), **`+0x038 u32 = 1` (onbenoemd veld!)**, `+0x03C u32 registry-count`, `+0x040 + 32i registry-records`. Zowel I26 (`OriginalSave.cs` leest `Ident = CStr(d, 0x28, 16)` en slaat +0x38 over) als i76-everywhere (`SAVE-FORMAT-GAPS.md` GarageRec-tabel noemt +0x000, +0x014, +0x028, +0x03c — en slaat +0x38 over) laten dit veld onbenoemd. Het is dus geen "naam" maar een constant veld; waaróm het 1 is (vlag? versie?), is met dit corpus niet vast te stellen.

---

## Correcties en bijdragen die hieruit volgen

1. **Correctie op ons eigen P6-rapport** (`re/out/P6_GARAGEREC_MOUNTS_SUSPENSION.md` §1.5): daar staat "(Piranha: dropper, top1, top2, rear)" bij de uitgeruste namen — dat zijn **beschrijvende hardpoint-posities, niet de letterlijke namen**. De letterlijke equipped[7..10] in de saves zijn `'Oil Slick', '30cal MG', 'FireRite Rkt', '30cal MG'` (byte-bewijs save000.cmp +0x4d2..+0x54b). De hardpoint-namen zelf zijn `PP1_GDB1, PP1_GIB1, PP1_GPF1, PP1_GPF2` (HLOC-records in `vppirnha.vdf`).
2. **Bijdrage aan I26 (batch #2 kan worden aangescherpt)** — het commentaar in `OriginalSave.cs` r87-93 zegt nu nog "the exact meaning of 1/2 is not established" en "3 [open]"; met dit onderzoek kan dat worden: `kind` = HLOC-facing (1 front, 2 rear) en `class` = HLOC-style (1 P, 2 S side, 3 turret-forced, 4 D dropper, 5 I) met MrD-type 11 = turret-mount. Dat is een gerichte commentaar+hernoeming-update op ons eigen patch.
3. **Bijdrage aan i76-everywhere** — hun `SAVE-FORMAT-GAPS.md` noteert "+0x864 13 x u32 | slot classes (2,4,1,2,5,2,1,1,3,1,1,...) | data" (status: onbegrepen). Wij kunnen het volledig opleveren: het is `count + 4 × {index, kind, class} = {HLOC-id, facing, style}`, bewezen tegen de VDF-bestanden.
4. **I26's GDFC-klassen-enum is bevestigd tegen de echte 1997-data** — `extracted/i76/*.gdf` (43 bestanden) geparseerd: klasse 1 = 45 Caliber Handgun; 2 = MG's en kanonnen; 3 = mortars (Cluster-Bomb, EZK/HE/WP Mortar, Howitzer); 4 = raketten (FireRite, Cherub, Aim-Nein, DrRadar); 5 = vlammen (FlameThrower, Napalm Hose, Gas Launcher, Pyro-Tomic); 6 = droppers (Oil Slick, BloxDropper, Landmines, Fire-Dropper, Car-E-Racer). Exact I26's commentaar in `Weapons.cs` r38-39 — eerste bevestiging van die tabel tegen originele 1997-bestanden.

## Wat niet vast te stellen is (deze ronde)

- Wanneer klasse-3-mounts / type-11-records in de praktijk ontstaan (geen enkel voorbeeld in 46 bestanden en 100 hardpoints).
- Of MrD-type 6 in de 1998/Nitro-build wél bestaat (binary niet aanwezig, scope 1997-Gold).
- Het doel van de 1→5-schadeschaal (drie bronnen kennen geen lezer; hun "suspension damage check" is nog niet in onze exe teruggevonden).
- De betekenis van het u32 = 1 op GarageRec +0x38 (constant in alle 44, geen enkele bron benoemt het).

## Bronnen (deze sessie gelezen)

`refs/i26/src/I76.Sim/Weapons/Armory.cs` (r1-230), `refs/i26/src/I76.Formats/Bwd2/Weapons.cs` (r1-151), `refs/i26/src/I76.Formats/Save/OriginalSave.cs` (volledig), `refs/i26/src/I76.Sim/Damage/Parts.cs`; `refs/i76-everywhere/docs/engine/SAVE-FORMAT-GAPS.md` (volledig), `PARTS-REFERENCE.md` (volledig), `re/subsystems/engine.md` (r95-115), `re/subsystems/damage.md` (volledig); `google_drive/I76.EXE` + `I76SHELL.DLL` (disassembly: bouwer 0x48a2b9, hertelling 0x1001c710, loadoutscherm 0x10006c20 + jumptable 0x10006e88, string-/xref-scans); `extracted/i76/` (43 .gdf, 37 .vdf); 46 `.cmp`/`.spc`-bestanden (44 in `refs/i76-everywhere/shared/saves/`).
