# I76 v1.0 — enginesystemen compleet (10 stappen)

*Vervolg op `V10_SEMANTICS.md`. Alle adressen v1.0 (base 0x400000); bewijs = decompilaties
in `re/out/v10_decomp_*.c` (37 nieuwe functies in deze ronde).*

## Stappenlogboek

| # | stap | status | kernresultaat |
|---|---|---|---|
| 1 | Heli-vluchtmodel | ✅ | physics-familie 0x432xxx + heli-component +0x508 (SEMANTICS §6 uitgebreid hieronder) |
| 2 | Voertuigfysica | ✅ | integrator 0x431de0 + 8-koppige familie (§2) |
| 3 | Damage-systeem | ✅ | `damage_apply 0x46f170` (2.017 B) + `bullets_hit 0x46c220` (§3) |
| 4 | Wapen-steppers | ✅ | mijnen/bomblets/raket/kogels uitgewerkt (§4) |
| 5 | AI + pathfinding | ✅ | `ai_behaviour_set 0x40cc10` (16 modi) + `ai_big 0x413b10` (4.601 B A*-familie) (§5) |
| 6 | Camerasyteem | ✅ | 6 cam-functies met smoothing/timeout (§6) |
| 7 | Frame loop / renderer | ✅ | `frame_loop 0x435da0` = input-marshaller (27-dword command packets × 20 slots) → `sim_tick 0x4379d0`; `render_init_ddraw 0x436bc0` (§7) |
| 8 | Geluidssysteem | ✅ | `sound_init 0x477d70` (DirectSoundCreate + cooperative level 3), WAV-naamtabellen, MCI-laag 0x478xxx (§8) |
| 9 | BWD2/ZFS-parserkant | ✅ | `zfs_lookup 0x40c880` (84-byte assetrecords) + `zfs_index_search 0x4928c0` + `bwd2_writer 0x4848d0` (§9) |
| 10 | Systems-reference | ✅ | dit document |

---

## 1. Heli-vluchtmodel (vervolg)

- `heli_height_set 0x4328f0` (35 B) → `veh->field_508->field_14 = doelhoogte`; `h > 0` →
  vlagbit `0x80` op `+0x454` wissen (land/hold los).
- De per-frame hoogte-/draagkrachtintegratie zit in de physics-familie (§2) die de
  `+0x508`-component meeneemt; `physics_h 0x4356f0` (1.175 B) is de meest complete
  voertuig-stap en roept de deelstappen 0x434a40/0x434e70/0x4351f0/0x435b90 aan.
- Objecttype-checks: `obj+0x6c == 9` (heli), `== 1` (auto).

## 2. Voertuigfysica-familie (0x431000–0x436000)

| functie | grootte | rol |
|---|---|---|
| `physics_a 0x431de0` | 2.825 B | hoofdintegrator (beweging, tijd); float-constanten 1, 10 |
| `physics_b 0x432c70` | 584 B | deelstap |
| `physics_c 0x4333f0` | 830 B | deelstap (collisie-aid 0x4527c0) |
| `physics_d 0x433e40` | 1.158 B | deelstap |
| `physics_e 0x434a40` | 1.064 B | deelstap |
| `physics_f 0x434f10` | 733 B | deelstap |
| `physics_g 0x4352e0` | 1.034 B | deelstap |
| `physics_h 0x4356f0` | 1.175 B | **volledige voertuig-stap**: orkestreert 0x434a40/0x434e70/0x4351f0/0x435b90 + 0x43a7c0/0x43d730 (wiel/ophanging) |
| `collision_query 0x45cb60` | 804 B | gedeelde collisie-query (alle wapens + physics) |

Gedeelde hulpen: 0x4527c0 (ray/box), 0x4529a0 (afstand), 0x42e6d0/0x42e620 (entity-state).

## 3. Damage-systeem

- **`damage_apply 0x46f170`** (2.017 B) = centrale damage-toepassing: werkt een
  damage-recordlijst bij (`g_4dd8dc`; records met `field_8` = slachtoffer, `field_4` = tijd),
  drempelvergelijkingen (o.a. 2.0), en `0x46f960` voor secundaire effecten.
- **`bullets_hit 0x46c220`** (491 B) = kogel-impactafhandeling (alleen bullets).
- Alle damaging wapens (§4) roepen `damage_apply` aan via de gedeelde keten.
- Mission-objectieven (succes/faal) zitten er bovenop: `objective_lookup 0x41f0b0` +
  `0x41f130`/`0x41f1e0` met foutstrings "Objective %d already failed…" (toestandsmachine
  per doel: hidden/succeeded/failed).

## 4. Wapen-steppers (per frame)

| wapen | stepper | eigen constanten | gedeelde keten |
|---|---|---|---|
| kogels (1, 6, 18) | `wpn_step_bullets 0x4609d0` (1.380 B) | 70 (snelheid) | 0x46a9b0 sweep, 0x46f170 damage, 0x46c220 hit |
| raket (2) | `wpn_step_rocket 0x45f8b0` (1.062 B) | 70 | idem |
| speciaal (17) | `wpn_step_spec 0x45f260` (303 B) | — | idem |
| **mijnen (8)** | `wpn_step_mines 0x45fce0` (1.950 B) | **15, 150** (straal/levensduur) | + tumble, 0x46f170 |
| **bomblets (14–16, 19)** | `wpn_step_bomblets 0x45e720` (2.525 B) | 1, 2 | cluster 9–12, 0x46f170 |
| oil slick (12) | `weapon_step_oilslick 0x45f100` | 2.0 s traction | 0x42d3e0 |

Gedeelde projectielfysica: **`proj_physics 0x471730`** (293 B) — beweging per tick.

## 5. AI + pathfinding

- **`ai_behaviour_set 0x40cc10`** (1.043 B): gedragsmodi-switch (cases 0–15) op het
  brein-component (`obj+0x108`, velden 0xa82c/0xa874/0xa93c/0xa9b4; gedragsveld 0xa9b4).
- **`ai_big 0x413b10`** (4.601 B — grootste na shell_init): de A*/navigatie-familie
  (152 KB gedecompileerd) rond de `astar`-ankers van 0x410a00.
- Subsystemen: 0x409590 (nearestEnemy), 0x40b190 (nearestBlg), 0x413570 (canSee),
  0x41aaa0/0x41a900/0x41ab50 (control/driveControl).

## 6. Camerasyteem

| functie | rol |
|---|---|
| `cam_popcam 0x452d60` (45 B) | stack pop |
| `cam_objdir 0x452d90` (375 B) | object + richting |
| `cam_objobj 0x452f10` (307 B) | object→object volgen |
| `cam_posobj 0x453060` (841 B) | positie→object, **smoothing** met FPU-vergelijkingen + timeout (`field_50 <= g_4db354 + 2`) |
| `cam_posdir 0x453440` (864 B) | positie + richting |
| `cam_f12 0x4537a0` (716 B) | F12-vrije camera |

De huidige camera-functie wordt bewaard in `g_4db350` (self-check voorkomt herinitialisatie).

## 7. Frame loop / renderer

- **`frame_loop 0x435da0`** (3.452 B, gebruikt `timeGetTime`): de **input-marshaller** —
  kopieert per speler command-packets van **27 dwords × 20 slots** (g_4d6550 = spelersaantal)
  en roept **`sim_tick 0x4379d0`** aan. Dit is de deterministische tick-structuur die
  multiplayer-synchronisatie draagt.
- **`sim_tick 0x4379d0`** (320 B): loopt de entiteitenlijst `g_550e88` af en tikt elke
  entiteit (recursief per type).
- **`render_init_ddraw 0x436bc0`** (2.359 B): DirectDraw-init (oppervlakken, palette —
  strings "Error loading palette %s", GDI-palette-API imports).
- **`shell_init 0x401290`** (6.635 B — grootste functie): spel-/shell-initialisatie
  (I76SHELL.DLL-lading, menu's).

## 8. Geluidssysteem

- **`sound_init 0x477d70`** (74 B): `DirectSoundCreate` + `SetCooperativeLevel(hwnd, 3)`
  (DSSCL_PRIORITY).
- WAV-naamtabellen in .data (VSHIF1A.WAV = schakelgeluid, CRADAR.WAV, CGROWL.WAV,
  cjamm.wav = jammer, clockon.wav, …) + MCI-laag 0x478xxx (`mciSendCommandA` voor video/muziek),
  `auxSetVolume 0x478a90` voor het volume.
- Media-loader: `media_file_lookup 0x44ebc0` — wav/smk-bestanden worden van losse
  CD-mappen geladen, de rest uit de ZFS (zie §9).

## 9. BWD2/ZFS-parserkant (exe-zijde)

- **`zfs_lookup 0x40c880`** (231 B): assetresolver over **84-byte records** (naam + vlag):
  extensie-check (wav/smk → `media_file_lookup 0x44ebc0` op CD/smk-mappen), anders
  **project file = ZFS** via `zfs_index_search 0x4928c0`. Foutstrings:
  "%s does not exists in in the project file" / "…on the cd or the smk directory" /
  "…does not have the wav or smk file extension".
- **`zfs_index_search 0x4928c0`** (36 B): wrapper over `0x495390` (index/hash) + `0x48cc40`.
- **`bwd2_writer 0x4848d0`** (176 B): schrijft BWD2-headers ("Can't open %s for writing") —
  de missie-editor-flow (I76EDIT) die dezelfde chunkstructuur produceert die
  `re/bwd2_walker.py` leest.
- **`vehicle_load 0x407070`**: tegenstanderwagens via **`multicar.def`** (235-byte records)
  + `NVCL\nvcl%1x.vcf`-bestanden; spawn via 0x462820 (spawn-enum, gedeeld met netwerk §7
  van V10_SEMANTICS) en 0x462b90 (plaatsing); foutstring "Opponent vehicle file not found…".

## 9b. Diepteslag (vervolg)
Zie **`re/V10_DEEP.md`**: universele BWD2-chunk-engine, VCF-formaat byte-vast,
A*-kern, schadeketen, DS3D + force feedback, 144 extra decompilaties.

## 10. Status van het volledige project

Alles wat de oorspronkelijke opdracht vroeg is nu af:
- (1) repos gekloond ✅ (2) RE-kennis geanalyseerd ✅ (3) Drive-bestanden onderzocht ✅
- (4) concreet decompilatieplan ✅ + **uitgevoerd** (5) prioritering wat zinvol is ✅ —
  en de praktijktest van de blauwdruk: 30 format-families, FSM-VM, wapens, damage,
  physics, AI, camera, render, geluid, netwerk en archiefkant zijn allemaal als
  C-pseudocode + documentatie beschikbaar in `re/`.
