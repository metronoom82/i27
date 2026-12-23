# P6 — GarageRec +0x864 opgelost (met echte save-bestanden) én SuspensionPart.Unk_0x0c/0x10 opgelost (2026-12-23)

Twee openstaande Unk-vragen zijn gesloten met **eerstehands bewijs uit onze eigen 1997-cd-exe**
(`google_drive/I76.EXE` + `I76SHELL.DLL`) én — voor +0x864 — **44 échte, door het spel geschreven
saveNNN.cmp-bestanden** uit het i76-everywhere-lab (`refs/i76-everywhere/shared/saves/`). Daarnaast
zijn alle zeven I26-part-kind-commentaren tegen onze exe geverifieerd (7/7 exact).

---

## 1. GarageRec +0x864 — de wapen-mount-loadout (OPGELOST)

### 1.1 Structuur

```
+0x864        u32  count            aantal wapen-mounts
+0x868 + 12i  u32  index            i-de mount, max 4 (0x868..0x897)
+0x86C + 12i  u32  kind             zijde-/positietype van de mount
+0x870 + 12i  u32  class            VCF-mountklasse (1..6)
```

De "13×u32"-notitie uit SAVEGAME_FORMAT.md/i76-everywhere was dus bijna goed: het is
**1 telling + 4 × {index, kind, class}** (max 4 mounts, passend bij de vier wapen-slots).

### 1.2 Bewijs uit de exe (onze 1997-build)

| wat | waar | uitkomst |
|---|---|---|
| telling schrijven (game) | 0x489cf0, op 0x48a3f1–0x48a403 | `[+0x864] = N` met N = **def+0xA5C** (mount-teller uit de geladen def) |
| telling herberekenen (shell) | 0x1001c710(idx) | zet `[garage[idx]+0x864]=0` en telt Mr. Damage-records (op +0x40+32j) met **type ∈ {6,7,8,11}** — 30 records, pure typetest |
| aanroepen herberekening | 0x100040a3, 0x100169ab, 0x10017908 | steeds met **de huidige garage-index** (`[0x10109898]+0x38`) |
| entries schrijven (game) | 0x48a223–0x48a3eb | per mount i: `+0x868+12i ← def-mountrecord`, `+0x86C+12i ← def…`, `+0x870+12i ← def…`; x/y → Mr. Damage-record +0x14/+0x18 |
| entries lezen (shell) | loadoutscherm 0x10006c20 | per i: `+0x870+12i` = **klasse** → jumptabel 0x10006e88; `+0x86C+12i` = **kind** (takking 1/2); `+0x868+12i` = **lijst-itemwaarde** (wordt in de loadout-lijsten 0x1006b2a8 gezet) |

**Belangrijke originalia-quirk (nieuw):** de bouwer schrijft de telling op
`[arg1 + 0x864]` = **garage[0]+0x864** (ecx=[esp+0xad8]=arraybasis, index NIET opgeteld —
bytes `89 81 64 08 00 00` op 0x48a403 bevestigd), terwijl de mount-entries wél naar
`garage[idx]+0x868` gaan. Alle 12 aanroepplekken van de shell pushen 0x1009bf60 (arraybasis) als
arg1. De quirk wordt in de praktijk gecorrigeerd doordat de shell de telling daarna herberekent
**voor het huidige record** (0x1001c710). In game-geschreven bestanden klopt het veld dus.

### 1.3 Bewijs uit 44 échte save-bestanden (i76-everywhere-lab, `shared/saves/`)

Alle 44 bestanden (lab-20261002, rescue-20260718, windows-20260906, plus losse saveNNN.cmp's —
allemaal Picard Piranha's, door het spel geschreven):

```
registry-types: [2,3,4,5,5,5,5, 8,7,7,7, 12…]     ← 4 wapen-mounts (8,7,7,7) + specials (12!)
+0x864..:      [4, 0,2,4, 1,2,5, 2,1,1, 3,1,1]     ← count=4 + {index,kind,class}×4
```

Kruisvergelijking per bestand: **telling(4) = aantal registry-records met type 6/7/8/11 (4) =
aantal uitgeruste wapens (4)** — de codeformule en de bestanden kloppen 44/44.

**Vier-de-vierslag klassen → Mr. Damage-types** (bouwer 0x48a2b9–0x48a317, bevestigd door de bestanden):

| mount-klasse (VCF) | registry-type | bewijs in echte bestanden |
|---|---|---|
| 4 | 8 (dropper) | `PP1_GDB1` (Oil Slick/BloxDropper) heeft type 8 ✓ |
| 6 | 9/10 (handgun rechts/links, op kind 3/4) | foutstring 0x4ead04 *"ERROR weapon has handgun class, but it's type is not left or right"* ✓ |
| 3 | 11 | **OPEN** — geen type-11-record in ons corpus |
| 1, 2, 5 | 7 (generieke geweer-mount) | `PP1_GIB1/PP1_GPF1/PP1_GPF2` (30cal MG, FireRite Rkt, …) hebben type 7 ✓ |

**Mount-entry-velden in echte bestanden:** `{index, kind, class}` = `{0,2,4}, {1,2,5}, {2,1,1}, {3,1,1}`.
- `index` = 0..3 in registryvolgorde; het loadoutscherm gebruikt 'm als lijst-itemwaarde.
- `kind` = zijde-/positietype: 3/4 = links/rechts (handgun, foutstring); 1/2 worden door het
  loadoutscherm gebruikt om klasse-2/5-entries over twee lijsten te splitsen — **exacte betekenis van 1/2 OPEN**.
- `class` = VCF-mountklasse 1..6. Het loadoutscherm groepeert: klasse 1 & 3 → één lijst (0x1006b100),
  klasse 2 & 5 → twee lijsten (0x1006b208 resp. 0x1006af40, op kind 1/2), klasse 4 → één lijst
  (0x1006b0b0), **klasse 6 (handguns) → niet in de lijsten** (handguns worden apart gedragen).

### 1.4 Bonusvondst: het volledige Mr. Damage-type-schema (uit de echte bestanden)

| type | betekenis | bewijs |
|---|---|---|
| 2 | ENGINE | naam "ENGINE" in prologue 0x489e50; echte bestanden |
| 3 | SUSP | naam "SUSP" (0x4ead80); echte bestanden |
| 4 | BRAKE | naam "BRAKE" (0x4ead78); echte bestanden |
| 5 | WHEEL | namen "WHL FR/FL/MR/ML/BR/BL" (0x4ead70…0x4ead48); echte bestanden (4×) |
| 7 | geweer-mount (generiek) | bouwer else-tak; echte bestanden |
| 8 | dropper-mount | bouwer klasse 4; echte bestanden (Oil Slick) |
| 9/10 | handgun rechts/links | bouwer klasse 6 + foutstring 0x4ead04 |
| 11 | (mount, klasse 3) | **OPEN** — niet in ons corpus |
| 12 | **SPECIAL** | **nieuw** — echte bestanden: 'Structo Bmpr', 'NitrousOxide', 'X-Aust Brake' |
| 6 | (geteld door 0x1001c710) | **OPEN** — geen type-6-record in ons corpus |

Let op: dit is het **Mr. Damage-registry**-type; het **PartRec-type** (+0x3E, I26's `OriginalPart.Type`)
is een ándere telling (2 motor, 3 vering, 4 remmen, 5 wiel, 7 geweer, 8 dropper, 13 special).

### 1.5 Uitgeruste namen (+0x400+30k) — volgorde bevestigd

Uit de echte bestanden: `[0]` motor, `[1]` vering, `[2]` remmen, `[3..6]` banden FR FL RR RL,
`[7..10]` vier wapens **in registryvolgorde** (Piranha: dropper, top1, top2, rear), `[11..13]` drie
specials — I26's `EquippedCount = 14` klopt exact.

### 1.6 Pantser (+0x7FC/+0x81C) — bevestigd

8 zonewaarden in tienden op +0x7FC..+0x81B, spare op **+0x81C** (0 in alle 44 bestanden, passend bij
"init 0, ±10 per klik" uit ons pantser-scherm-onderzoek 0x1001e5c0..0x1001ea20). I26's
`OriginalSave.SpareArmour = Bin.I32(d, 0x81c)` klopt.

---

## 2. SuspensionPart.Unk_0x0c / Unk_0x0c… Unk_0x10 (OPGELOST)

### 2.1 De originele 1997-code: 0x430580 (schade-Apply)

De suspension-part is in onze exe part-**kind 0x17** (23), op **vehicle+0x3C8**, met data (0x20 bytes)
op `partobject+0x70`. De Apply op 0x430580 is **byte-voor-byte dezelfde logica als I26's port**:

```
loop i = 0..3:                                  ; de vier schade-kanalen van het pakket
    als mask & (1<<i):
        raw = kanaal[i]
        als mask & 8:                           ; IMPACT-vlag → schalen
            eff = (int)(raw * [data+0x1c] + 0.5f)   ; × ImpactScale, afronden
        anders eff = raw
        als eff > hp:                           ; vernietigd
            rest = eff − hp; kanaal[i] = rest
            hp = 0
            [data+0x0c] = 5.0f                 ; ← I26 Unk_0x0c = 5 bij vernietiging
            [data+0x14] = 0.5f                 ; ← ChassisGrip = 0,5
            return 1
        hp -= raw; kanaal[i] = 0
r = hp / max
[data+0x14] = ([data+0x18] − 0.5f) * r + 0.5f   ; ChassisGrip = (Nominaal−0,5)·r+0,5
[data+0x0c] = 5.0f − (5.0f − [data+0x10]) * r  ; ← I26 Unk_0x0c = 5 − (5 − Unk_0x10)·r
```

Constanten in .rdata bevestigd: 0x4a5d00 = 0,5f, 0x4a5d04 = 5,0f. De constructor 0x430530 zet
hp=max=200 en alle vijf floats op 1,0f.

### 2.2 De struct (0x20 bytes, ctor 0x430530)

| offset | veld | I26-naam | waarde |
|---|---|---|---|
| +0x00 | hp | Hp | 200 als gebouwd; uit chunk-woord 0 |
| +0x04 | max | Max | 200 als gebouwd; uit chunk-woord 0 |
| +0x08 | ? | (niet opgeslagen) | uit chunk-telling |
| **+0x0C** | **huidige schadeschaal** | **Unk_0x0c** | 1,0 als gebouwd → 5,0 bij vernietiging |
| **+0x10** | **as-built schadeschaal** | **Unk_0x10** | altijd 1,0 (alleen de ctor schrijft 'm) |
| +0x14 | chassisgrip huidig | (P.ChassisGrip) | (nominaal−0,5)·r+0,5 |
| +0x18 | chassisgrip nominaal | Nominal | uit chunk-woord 1 |
| +0x1C | impactschaal | ImpactScale | (100 − chunk-woord 2) × 0,01 |

### 2.3 Betekenis — wat wél vaststaat en wat niet

**Vastgesteld (1997-cd-exe):**
- **+0x0C = de HUIDIGE veringsschade-schaal**: 1,0 als gebouwd; bij schade
  `5,0 − (5,0 − +0x10)·(Hp/Max)`; exact 5,0 bij vernietiging.
- **+0x10 = de AS-BUILT (nominale) waarde van diezelfde schaal**; de ctor zet 'm op 1,0 en
  **niets anders schrijft 'm** — hij is uitsluitend het interpolatie-anker voor +0x0C.
- **Niemand leest één van beide velden** in onze 1997-exe: alle vier aanroepers van de
  suspension-data-getter 0x42d640 nagelopen (0x40a163, 0x474ff3, 0x4759be, 0x48856f — ze gebruiken
  alleen +0x08/+0x14), alle tien toegangen op `[veh+0x3c8]` nagelopen, en I76SHELL.DLL bevat **0**
  verwijzingen naar 0x3c8/0x3cc. I26's commentaar *"Nothing reads it"* klopt dus óók voor het origineel.
- De originele 1997-build bewaart deze twee floats nergens blijvend (geen missie-save van
  damage-parts; de shell-saves bevatten alleen GarageRec + inventory) — het is pure runtimestaat.

**Niet vast te stellen (expliciet):** het *doel* van de schaal (een visuele vervormingsfactor 1→5
voor de wielophanging is een plausibele interpretatie, maar nergens in de exe bevestigd) en de
betekenis van +0x08. De namen `DamageScale` / `DamageScaleNominal` zijn daarom op het **gedrag**
gebaseerd, niet op een verondersteld doel.

### 2.4 Zelfcorrectie — bijna een fout in dit rapport

Eerder leek 0x4304f0 (een setter die +0x0C/+0x10 zet) bij de suspension te horen. **Mis:** de
vehicle-init roept 'm aan op `[veh+0x3cc]` = het **BRAKE**-part (kind 0x16) met waarde
`[veh+0xA8]·2300,0f` — het zet dáár +0x0C/+0x10 op de **nominale/huidige remkracht**. Zelfde offsets,
ander part. (De brake-part-data: +0x04 hp, +0x08 max, +0x0C nominaal, +0x10 huidig; floor =
nominaal·0,2f op 0x4a5cf8 — exact I26's `BrakePart`.)

---

## 3. Bonus: alle zeven I26-part-kinds bevestigd tegen onze 1997-exe (7/7)

De part-kind-registry staat op **0x4d3c20**, 27 entries van 0x34 bytes (kind + functiewijzers).
De component-bouwer 0x429170 maakt de vier componenten; de Apply's zijn exact de I26-poorten:

| I26-klasse | I26-commentaar | onze 1997-exe | object |
|---|---|---|---|
| ChassisPart | "Chassis (0x14): plain hit points, 400" | kind **0x14** ✓ (ctor: hp=max=400) | veh+0x3C0 |
| EnginePart | "Engine (0x15): power factor = max(HP/max, f), f 0,275 AI, 0,4 player" | kind **0x15** ✓ (Apply 0x42f380: 0x3ecccccd=0,4 / 0x3e8ccccd=0,275 ✓✓) | veh+0x3C4 |
| BrakePart | "Brake (0x16): strength = max(HP/max·nominal, 0,2·nominal)" | kind **0x16** ✓ (ctor hp=max=150; floor 0x4a5cf8=0,2 ✓✓) | veh+0x3CC |
| SuspensionPart | "Suspension (0x17)" | kind **0x17** ✓ (Apply 0x430580 ✓✓) | veh+0x3C8 |
| SpecialPart | "A special (0x18): 10 HP" | kind **0x18** ✓ | — |
| WheelPart | "Wheel (0x1e)" | kind **0x1e** ✓ | wielen |
| WeaponPart | "A weapon (0x32)" | kind **0x32** ✓ | — |

Verder bevestigd tegen onze exe: `SuspensionImpactScale = (100−B)·0,01f` (0x487f51–0x487f60;
0x4a7488=100,0f, 0x4a748c=0,01f) ✓; `ChassisGrip = susp.A` (0x487f4b–0x487f4e) ✓;
`mass += susp.C` (0x487f63–0x487f6f → veh+0xA4) ✓; remkracht `2300·DriveScale` (0x4a676c=2300,0f)
✓; veh+0xA4 = massa, veh+0xA8 = DriveScale ✓; Track +0x114, Wheelbase +0x118, PivotForward +0x11C,
YawRateLimit +0xB4 (=2,65618/wheelbase; 0x4a6768=2,65618f) ✓; `Flags |= 0x1001` ✓;
VCF+0x3d/+0x41/+0x45 → engine/brake/susp-hp (0x48769e–0x4876b3) ✓.

---

## 4. Te corrigeren / gedaan

- **SAVEGAME_FORMAT.md** — `+0x864`-regel gecorrigeerd (was "13×u32 slot-klassen"), Mr. Damage-types
  aangevuld (incl. 12 = special), equipped-volgorde + pantser +0x81C + bouwer-quirk + echte-bestandsbewijs.
- **P3_SHELL_RE_PARTREC_GARAGEREC.md** — conclusie "+0x864: 1 write (altijd 0), 0 lezers" is weerlegd
  (absolute-adreslezers + recount); gecorrigeerd.
- **I26-bijdrage batch #2** klaargezet in `re/out/i26-bijdrage-2/`
  (`0001-name-suspension-scale-and-garage-mounts.patch` + `ISSUE.md`):
  `SuspensionPart.Unk_0x0c/0x10` → `DamageScale`/`DamageScaleNominal`; `OriginalSave.Unk_0x864` →
  `MountCount` + `Mounts[4] {Index, Kind, Class}`; test-fixture bijgewerkt naar de echte
  Piranha-bytes (met de 44-bestanden-onderbouwing).

## 5. Nog open (eerlijk benoemd)

1. **Mount-kind 1/2** — de zijde-/positietype 3/4 = links/rechts is vastgesteld (foutstring),
   maar 1/2 (gebruikt door het loadoutscherm) is niet benoemd.
2. **Mount-klasse 3 → registry-type 11** — geen type-11-record in ons corpus; vermoedelijk een
   mortier/mijn-achtige mount, niet bevestigd.
3. **Registry-type 6** — wordt meegeteld door 0x1001c710 maar komt niet voor in ons corpus.
4. **SuspensionPart-data +0x08** — geschreven door de chunk-init, verder ongebruikt.
5. Het *doel* van de schadeschaal 1→5 blijft interpretatie (zie 2.3).
