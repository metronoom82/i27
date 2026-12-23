# P3 — Shell-RE: PartRec +0x42/+0x68 en GarageRec +0x864 opgelost (2026-12-23)

Alles eerstehands gedisassembleerd in **onze eigen 1997-03-16 I76.EXE** (PE-timestamp 0x332b939d) en
**I76SHELL.DLL** met capstone. Alle adressen zijn eigen build-adressen.

## PartRec-layout — nu volledig code-bevestigd (was: alleen uit i76-everywhere-bestandsanalyse)

De doc-layout in SAVEGAME_FORMAT.md klopt; de code bevestigt elk veld (build-functies 0x489400 motor,
0x4896b0 vering, 0x489560 remmen, 0x489930 wapens in I76.EXE; shell 0x1001f8xx-0x1002c0xx):

| 0x74-record-offset | veld | codebewijs |
|---|---|---|
| node+0x00 | PartRec* (runtime) | Cmp_Read 0x1002bfce: `mov [ebp], eax` |
| node+0x04/+0x08 | ring-lijst-links | 0x1001f866/0x1001f869 |
| node+0x0C | **condition (huidige HP)** | 0x1001ff58: node+0xC ← rec+0x4C met random degradatie; 0x1002c027: state-3-load → condition = full |
| node+0x10 | **state** 1/2/3/4 | 0x1001ffcb (2/4), 0x1002c02a (→2) |
| node+0x18/+0x1C | repair-queue-links (lijst 0x10068be8) | 0x1001fb07/0x1001fb1f |
| rec+0x00 (whole +0x20) | char[30] naam | strcmp in 0x1001fd32; strcpy in 0x48943a |
| rec+0x1E (whole +0x3E) | u32 type | 0x48947b/0x489a2f/0x489b15; vergeleken met Mr. Damage-registry-type 0x1001fd76 |
| rec+0x22 (whole +0x42) | **u32 wapen-mountklasse — OPGELOST** | 0x489a42/0x489a76/0x489aa4/0x489ad2/0x489afd |
| rec+0x2E (whole +0x4E) | char[13] class-id | strcpy 0x4894c6 |
| rec+0x3B (whole +0x5B) | char[13] def-bestand | strcpy 0x4894f9; strcmp 0x1001fe9a |
| rec+0x48 (whole +0x68) | **u32 def-index — OPGELOST** | 0x489516 `mov [rec+0x48], ebp` (lus-teller!) |
| rec+0x4C (whole +0x6C) | u32 full condition (def maxHP) | 0x48952b; 0x1001ff52 als basis voor degradatie |
| rec+0x50 (whole +0x70) | f32 weight | 0x48953b |

**Correctie op eerdere sessie-notitie**: "pos=rec+0x4c" was ONJUIST — rec+0x4C is de **full condition**;
node+0x0C is de **condition** (niet positie). De SAVEGAME_FORMAT.md had dit goed.

## De drie P3-doelen

### 1. PartRec +0x42 (u32, "11 on turrets") → **wapen-mountklasse / slottype**
Geschreven door de wapen-def-bouwer **0x489930** (I76.EXE), alléén voor wapens:

| wapen-defklasse (def+0x24) | type (+0x1E) | +0x22 | betekenis |
|---|---|---|---|
| 1 | 9 | **10 (0xA)** vast | eigen wapenklasse (torentype?) |
| 2, 3, 4, 5 | 7 (geweer) | **11** als turretvlag, anders **0** | 11 = in turret gemonteerd |
| 6 | 8 (dropper) | niet geschreven | — |

De turretvlag = **def+0x28 ≥ 10** — exact dezelfde vlag die in de wapenstat-parser 0x486b30
(`0x486b58: cmp [edi+0x28],0xa; jl …; mov eax,3`) het turret-statblok kiest. Dit verklaart
i76-everywhere's waarneming "11 on turrets": **11 = turret-gemonteerd wapen**, 0 = niet-turret,
10 = de klasse-1-wapens. (Het veld hoort bij hetzelfde nummer-ruimtes als de Mr. Damage-registry
types 7..12 — nader te duiden tegen echte savegames, zie "open".)

### 2. PartRec +0x68 (u32, "0..3") → **def-index binnen de partklasse**
Geschreven door de motor-bouwer **0x489400** als lus-teller `i` (`0x489516: mov [rec+0x48], ebp`):
de index van de part-definitie in zijn def-lijst. Motoren hebben 4 defs → 0..3 — exact de door
i76-everywhere waargenomen waarden in 46 echte bestanden. De andere klassenbouwers (0x489560
remmen, 0x4896b0 vering, 0x489930 wapens) schrijven +0x48 niet (blijft 0).

### 3. GarageRec +0x864 ("13×u32 slot classes") → **OPGELOST (2026-12-23, P6 — corrigeert deze sectie)**

> **CORRECTIE (P6, zelfde dag).** De onderstaande oorspronkelijke conclusie is op alle punten
> weerlegd. De volledige oplossing staat in `P6_GARAGEREC_MOUNTS_SUSPENSION.md` §1; kort:
>
> - **Geschreven**: niet één keer met 0 in dode code, maar tweemaal levend — de game-bouwer 0x489cf0
>   schrijft `[+0x864] = def+0xA5C` (de mount-teller uit de geladen def; de "tweede lus" is levende
>   code — [esp+0xa88] = def+0xA5C binnen het def-buffer) en de shell-herberekening 0x1001c710(idx)
>   telt de Mr. Damage-records met type ∈ {6,7,8,11} over alle 30 records. (Quirk: de bouwer schrijft
>   de telling op garage[0]+0x864 i.p.v. garage[idx]; de herberekening — aangeroepen vanaf drie
>   plekken voor het huidige record — corrigeert dat.)
> - **Gelezen**: wél — via **absolute adressen** (0x1009c7c4 e.a.) die disp32-scans niet zien:
>   loadoutscherm 0x10006c20 (jumptabel 0x10006e88 op de klasse), plus de schrijvers/lezers van de
>   mount-entries +0x868+12i.
> - **Betekenis (bewezen tegen 44 échte game-geschreven saveNNN.cmp's)**: +0x864 = u32 **aantal
>   wapen-mounts**, +0x868+12i = {u32 index, u32 kind, u32 class} per mount (max 4). In alle 44
>   Piranha-bestanden: `[4, 0,2,4, 1,2,5, 2,1,1, 3,1,1]` met registry-types `[2,3,4,5,5,5,5,8,7,7,7,12…]`.
>   De eerdere aanname "+0x868+12j = {v1, subtype, parttype} per gemonteerd onderdeel" was de goede
>   richting maar de veldnamen kloppen nu: **index / kind / class** (class = VCF-mountklasse 1..6:
>   4→type 8 dropper, 6→9/10 handgun L/R, 3→11, overige→7).
> - **Bonus**: Mr. Damage-types volledig: 2 ENGINE, 3 SUSP, 4 BRAKE, 5 WHEEL, 7 geweer-mount,
>   8 dropper, 9/10 handgun R/L, 11 open, **12 SPECIAL** (uit de echte bestanden), 6 open.
> - **Pantser**: +0x81C = spare-budget (0 in alle 44 bestanden) — bevestigd; +0x7FC..+0x81B = 8
>   zonewaarden in tienden.

Oorspronkelijke (weerlegde) notitie van dezelfde sessie, bewaard voor de geschiedenis:

- **Geschreven**: exact één keer — door de stock-auto-bouwer **0x489cf0** (0x48a403: `mov [ecx+0x864], eax`)
  met een telwaarde die in dat codepad altijd 0 is (de teller [esp+0xa88] wordt in de functie nooit
  geschreven — de j-lus is dode code). *(WEERLEGD: [esp+0xa88] = def+0xA5C, levende code.)*
- **Gelezen**: nergens in I76.EXE of I76SHELL.DLL (nul xrefs naar disp32/imm32 0x864 buiten die ene write).
  *(WEERLEGD: absolute-adreslezers 0x1009c7c4+ gemist door disp32-scan.)*
- ~~Dus: de "13×u32"-inhoud … is niet definitief vast te stellen.~~ *(OPGELOST: zie boven.)*

## Bonusvondsten (zelfde RE-sessie)

1. **SkeetNN.TRS-bestanden** (van/repair-status) — volledig ongedocumenteerd bestandstype:
   shell 0x10039d70 bouwt de naam `%s\Skeet%s%d.%s` → `<dir>\Skeet[0]<n>.TRS`, en de writer op
   0x1001c8a4 schrijft: u32 count, daarna per record **fwrite(node,0x20) + fwrite(rec,0x54)** —
   exact hetzelfde 0x74-formaat als saveNNN.cmp! Met 'END_REPAIR'/'END_VAN'-markeringen (0x10067440/0x10067460).
2. **Random conditie-degradatie bij buit/salvage** (0x1001ff40-0x1001ff99): rand()%100 →
   <5: volle conditie; <30: 3/4; <50: 1/2; rest: ~1/2. Kansverdeling 5/25/20/50%.
3. **Startinventaris** (0x1001f910-0x1001fbe9): statische PartRecs-array op 0x1010a048 (stride 0x54),
   default-parts met posities/states: {pos 0xF, state 2}, {pos 0x17, state 4}, {pos 3, state 2},
   {pos 0x29, state 3}, {pos 7, state 3}, {…}; state 3 gaat in de aparte repair-queue-lijst
   (0x10068be8/0x10068bec).
4. **Team- en AI-rijderstabel** in de shell (0x100609f8): 'Grey Hounds', 'Puce Panthers', 'Crimson Kings',
   'Yellow Jackets', 'Aqua Marines', 'Mauve Mayhem', "Mr. Brown's Clowns", 'Men In Black'; plus
   AI-rijders ('Torque Daisy', 'Flack Driver', …) en missienamen ('Jorczak's Peak', 'Oil Well Well', …).
5. **Zeven stock-auto's** (bouwer 0x489250 → 0x489cf0 ×7): 'vppirna1.vcf', 'vppirna2.vcf', 'vccameo1.vcf',
   'vccameo2.vcf', 'vccameo3.vcf', 'vfypony1.vcf', 'vfypony2.vcf' — met ingebouwde defaults ('ENGINE',
   'SUSP', 'doarmel') en special-parts-tabel 0x4eac44: Radar Jammer, NitrousOxide, Blower, X-Aust Brake,
   Structo Bmpr, Curb Feelers, Mud Flaps, Heated Seats, Cup Holders.
6. **Mr. Damage-registry-records** = {u32 type ∈ {7,8,9,10,11,12}, char[16] naam, u32 x, u32 y} —
   type wordt afgeleid uit het part-type (4→8, 6+sub3→10, 6+sub4→9, 3→11, rest→7, special→12).

## Wat NIET vast te stellen is (ontbrekende bestanden)
- ~~**GarageRec +0x864..+0x897 in échte spelersauto's**~~ — **GESLOTEN 2026-12-23 (P6)**: 44 echte
  game-geschreven saveNNN.cmp's (i76-everywhere-lab, `shared/saves/`) geanalyseerd; zie
  `P6_GARAGEREC_MOUNTS_SUSPENSION.md` §1. De verdere game-functietabel-leden 0x48aa60/0x48b620/
  0x48b420/0x48b540 zijn nog niet uitgezocht (geen blocker meer).
- De exacte betekenis van wapen-defklasse 1..6 (welke namen daarbij horen) vergt de GDFC-defs zelf —
  die staan deels in DATABASE.MW2/ZFS maar de def-loader 0x484300/tag 0x4e9f98 is nog niet uitgezocht.
