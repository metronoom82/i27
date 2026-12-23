# I76 v1.0 — DEEP-diepte: alle subsystemen 100× verder

*Vervolg op `V10_SEMANTICS.md` + `V10_SYSTEMS.md`. Deze ronde: **144 extra decompilaties**
(199 totaal), familiekaarten met foutstring-bewijs, exacte constanten, chunk-engine,
VCF/ZFS-parsers, A*-kern, schadeketen, geluids-3D en force feedback.*

---

## 1. De universele BWD2-chunk-engine (0x483ec0) — het hart van élk bestandsformaat

`bwd2_dispatch 0x483ec0` (1.085 B) is de **generieke chunk-walker** die elke
BWD2-familie (missie, auto, GEO) aanroept. Bewijs: foutstrings
"Warning - unknown %s chunk found", "Error - mandatory %s chunk not found",
"Error - reading of %s chunk failed", "Warning - too many count chunks found",
"Warning - expected count chunk", "Warning - attempt made to pass too many variables".

**Chunk-descriptor: 16 bytes** (naam 4B + handler-fnptr @+8 + flags @+12/13):

| flag-bit | betekenis (uit de code) |
|---|---|
| 0x02 | handler krijgt chunk+offset(1) |
| 0x04 | **verplicht-strict**: fout = "mandatory %s chunk not found" |
| 0x08 | verplicht-waarschuwing |
| 0x10 | bij fout: `return node` (bestand blijft leesbaar) |
| 0x20 | bij fout: `return NULL` (fataal) |
| 0x40 | verplicht-aanwezigheidscheck (loop-einde) |
| 0x80 | "gevonden"-markering (wordt bij match gezet) |
| 0x100 (+1 bit0) | **count-chunk** (teller voor volgende herhalingen) |
| 0x200 | herhaalbaar (meerdere exemplaren toegestaan) |
| 0x400 | zonder count ook doorlopen |
| +1 bit3/4/5 | handler-argument = resp. var a3 / var a4 / descriptor zelf |

Handler-aanroep: `fn(chunk+((flags&2)>>1), var, end)`; bij return 0 →
"Error - reading of %s chunk failed". Onbekende chunks: warning (naam gekopieerd
via `sub_495ee0` strncpy-variant). **Dit is de enige parser die gebouwd hoeft te
worden voor álle BWD2-bestanden**: per familie volstaat een descriptor-tabel.

## 2. VCF-autoformaat (byte-vast, `vcf_parse 0x487d60`)

Open via `sub_4848d0(name, 3)`; chunkmagics staan **achterstevoren** in code
("CFCV"=VCFC, "CEPS"=SPEC, "NPEW"=WEPN, "TIXE"=EXIT); lezen via
`sub_484980(file, name, magic, dest, size)`:

| chunk | records | grootte | inhoud |
|---|---|---|---|
| VCFC | 1 | **129 B** | autoheader (naam, massa, afmetingen) |
| SPEC | **3** | 4 B | 3 special-slots (id per stuk) |
| WEPN | N | **17 B** | wapenslots (17-byte records) |
| EXIT | 1 | 8 B | einde-markering |

Dezelfde keten laadt `multicar.def` (235 B/record) → `NVCL\nvcl%1x.vcf`
(`vehicle_load 0x407070`). VCF-writer/zijde: `act_0x461a10` (dpSetPlayerData,
".vcf" ×3) voor netwerk-uitwisseling.

## 3. ZFS/ZIX-laag (dieper)

| functie | rol |
|---|---|
| `zfs_lookup 0x40c880` | 84-byte assetrecords; wav/smk → CD/smk-mappen, anders project file |
| `zfs_index_search 0x4928c0` | wrapper: `0x495390` (20 B hash/lookup) anders `0x48cc40` (87 B) |
| `io_48c290 0x48c290` | **"More than %d zix paths specified"** — de ZIX-padlijst (gemounte archief-paden) |
| `io_48eaa0 0x48eaa0` (1.519 B) | grote bestands/pad-laag (float 2.562) |
| `io_48db50 0x48db50` (1.293 B) | bestandslezer (gebruikt door dmg_46ebb0: "xdu1_101.map") |
| `io_495fe0 0x495fe0` | pad-enum (NVCL\*.vcf-stijl wildcards) |

## 4. Voertuigfysica — familiekaart met rollen

**Kernband 0x431000–0x436000** (15 helpers toegevoegd):

| functie | bewijs / rol |
|---|---|
| `physics_a 0x431de0` (2.825 B) | hoofdintegrator (dt-floats 1, 10) |
| `physics_h 0x4356f0` (1.175 B) | volledige auto-stap → 0x434a40/0x434e70/0x4351f0/0x435b90 + wielband |
| `phys_4314a0/431840` (926/985 B, floats 0.5/20.0) | **gebouw-collisie** ("x1_bldx1") — 25-28 callees |
| `physics_d 0x433e40` (1.158 B) | **muzzle-flash modellen**: "handgn", `xbulg1.xdf`/`xbulc1.xdf`/`xbulb1.xdf` |
| `phys_433180` | floats 0.5/4.0 |
| `phys_435be0` | herkoppeling naar wielband (0x434a40/0x43a7c0/0x43d730) |
| `collision_query 0x45cb60` | gedeelde ray/box ("ordnc"-entiteiten) |

**Wiel/ophanging/rem-band 0x437500–0x43e700** (9 nieuw):

| functie | constanten | rol |
|---|---|---|
| `susp_43aa90` (1.457 B) | 0.75, 1.0 — **pure wiskunde, 1 callee** | veer/demper-integrator |
| `susp_43cb40` (960 B) | **1500.0** | massa/krachtberekening |
| `susp_43a4d0` (751 B) | **25.0** | wendbaarheid/hellingshoek |
| `susp_43b690` (1.109 B) | 4.0 | |
| `susp_4380e0` (1.951 B) | → 0x437500/0x4379d0/0x438880 | frame-ophanging |
| `susp_43df60/43d910` (1.890/1.584 B) | → 0x43fb00 | remsysteem-stel |

## 5. Wapens — dieper

- **`wpn_45d7c0` (888 B, 20 callees)**: de **ordnance-stats-lader** — string
  "damage" ×3 = de schadekolommen uit de wapen-stats-tabel (per wapen-id).
  Roept de FSM-objectieve-keten aan (0x41f440/0x41f6f0/0x41f890) bij kills.
- **`wpn_45c190` (1.514 B)**: laadt **.geo-modellen** per projectiel (floats 1.0/5.0).
- **`wpn_45ddb0` (1.431 B)**: grote stapel-afhandeling (physics_a → 0x433730 → 0x45ddb0).
- **`wpn_45f390` (1.184 B)**: bomblet-clusterlegger (uit bomblets-stepper).
- **`wpn_step_460480` (1.357 B)**: step-case 3 — roept de FSM-actieketen + collisieketen.
- **`wpn_step_460f40` (1.019 B)**: step-cases 4/7 — float **70.0** (snelheid), dezelfde
  keten als kogels (0x46a9b0 sweep → 0x46f170 damage).
- **`wpn_45e4e0`** (309 B): gebruikt CRT `rand` (0x496200) = spreiding.
- Constanten-overzicht: kogels/raket 70 (snelheid), mijnen 15/150 (straal/levensduur),
  bomblets 1/2, oil slick 2.0 s.

## 6. Damage-systeem — de volledige keten

| functie | rol / bewijs |
|---|---|
| `damage_apply 0x46f170` (2.017 B) | centrale toepassing; damage-records (`g_4dd8dc`, `field_8`=slachtoffer, `field_4`=tijd) |
| `dmg_46f960_secondary` (231 B) | secundaire effecten (aangeroepen vanuit damage_apply) |
| `dmg_472890` (2.980 B; floats 0.25/1/16/35) | **voertuig-collisieschade** + geluid **"vtcoll.wav"** |
| `dmg_471df0` (1.382 B; 0.25/1.25) | schaalverdeling |
| `dmg_472360` (1.327 B; 4.0) | 19 callees |
| `dmg_470030` (3.170 B) | grootste schadefunctie (11 callees: 0x42f/0x430-familie = HP-drempels) |
| `dmg_46e360` (644 B) | **"smok"** — rookeffecten bij schade (emitter-naam) |
| `dmg_46ef60` (526 B) | **"clockon.wav"** — klok-waarschuwing |
| `dmg_46fa70` (386 B) | "STOPCBXX" — callback-stop |
| `dmg_46ebb0` (940 B) | laadt "xdu1_101.map" via io_48db50 (schade-decal-map?) |
- HUD-statussen: 3engine_*/3brakes_* (SEMANTICS §8); doel-statenmachine §9.

## 7. AI + navigatie — de diepe laag

**A\*-familie** (ankers uit SEMANTICS):

| functie | bewijs |
|---|---|
| `ai_411a20` (1.411 B) | **A\*-padvormer**: "Astar ran out of memory - path to long"; knooppunten = 28-dwords, `node[24]/[25]` = linked list, `node[27]==13` = type; floats 2.0/25.0 |
| `ai_4100a0` (2.305 B) | **bruggen**: "bridge not orthoginal" (float 5.0) |
| `ai_40f6d0` (1.005 B) | **doelvalidatie**: "dest out of bounds" (floats 7.0/24.0) |
| `ai_412db0` (1.935 B) | padkosten (floats 0.5/1.875/15/121) |
| `ai_415080` (1.552 B) | rij-moduscurve (floats 1.0–7.5) |
| `ai_415da0`/`4163d0`/`416ef0` (1.5–2.6 KB) | stuur-/volggedrag (0.416ef0: floats 0.25–15) |
| `ai_409020` (1.022 B) | zoekstraal 10000.0 |

**Primitieven** (de FSM-acties eronder):

| functie | actie / bewijs |
|---|---|
| `ai_nearestEnemy 0x409590` | dichtstbijzijnde vijand ("NoLabel%d" = FSM-labels) |
| `ai_nearestBlg 0x40b190` | "FSM nearestEnemy could not find any buildings" |
| `ai_canSee 0x413570` | zichtlijn (float 3.0; 0x46b1e0/0x45cfd0 raycast) |
| `ai_driveControl 0x41a900` | **besturingswachtrij**: "FSM enqueue braccel/steer/e_brake %d illigal value" |
| `ai_driveAt 0x41ab50` / `ai_control 0x41aaa0` | rij-naar-punt |
| `ai_behaviour_set 0x40cc10` | 16 modi + **"Ptable stack overflow"** (gedragstabel) |
- `act_0x40a870`: "FSM whoAttacked called but nobody has hurt him yet" → whoAttacked/whoShot-register.

## 8. FSM-acties — complete set (19 nieuwe implementaties)

| actie | adres | bewijs |
|---|---|---|
| **teleport** | `act_0x40f0d0` | "FSM - teleport angle out of bounds %d" |
| **destroy** | `act_0x40b110` | "FSM destroy called for a dead car/structure" |
| **ammoLesser** | `act_0x40b550` | "ammoLesser called for nonVehicle", "matching hard point" — **hardpoint-systeem** |
| **whoAttacked** | `act_0x40a870` | zie boven |
| **goto** | `act_0x41f890` (389 B) | navigatie-aanroep (→ A*) |
| **missiepad** | `act_0x465e20` | **"missions\%s"** — missiebestand-loader |
| **spawn** | `act_0x462820` | "SpawnLoc_GetLocation - no spawn points" |
| **net-entiteit** | `act_0x462b90` | "Interstate '76 cannot load vehicle %s", "The world is full" |
| **dpSetPlayerData** | `act_0x461a10` | VCF-uitwisseling (§2) |
| **wapen-act 17** | `act_0x461340` (1.040 B) | grootste wapen-gerelateerde actie |
| overig | 0x464010/464140/464880/464d40/464eb0/464fc0/466470, 0x409770/9810/a9e0/b110/b550 | net-/team-/state-acties |

## 9. Objectieven-statenmachine (volledig)

- `objective_lookup 0x41f0b0`: "Objective %d not hidden... cannot reveal",
  "Objective %d does not exist... cannot %s", geluid **"cnote.wav"** bij reveal.
- `obj_41f130` (success): "already succeeded", "already failed... cannot succeed", "is hidden...".
- `obj_41f1e0` (fail): spiegelbeeld.
- Toestanden: hidden ↔ revealed → succeeded/failed (per doel-id; SEMANTICS §9).

## 10. Camera — dieper

- **Camerastack**: `cam_popcam 0x452d60` — "Fsm error: Camera Stack 0verfow" (sic).
- Modi: objdir (0x452d90), objobj (0x452f10), posobj (0x453060, smoothing +
  timeout `field_50 <= g_4db354 + 2`), posdir (0x453440), F12 (0x4537a0).
- Nieuw: `cam_453b90` (601 B → 0x43c050/0x44b310 renderkoppeling), `cam_452ac0`
  (524 B → 0x43d910 = wielband-cam), `cam_4522e0/452170` (vectorhulpen),
  `cam_453f50` (375 B → 0x497870/0x497f00 = muis/pointer).

## 11. Frame loop / simulatie

- `frame_loop 0x435da0` (3.452 B, `timeGetTime`): marshaller van
  **27-dword command-packets × 20 slots × spelers** → `sim_tick 0x4379d0`.
- `sim_tick 0x4379d0` (320 B): entiteitenlijst `g_550e88`, recursief per type.
- `phys_4719a0`/`phys_471d40`: projectiel-/entity-stap-hulpen (0x4518e0/0x4527c0).
- `render_474400` (838 B) koppelt 0x4719a0/0x471d40 → de **render-stap loopt de
  fysica-stap na** (0x477290 gedeeld).

## 12. Renderer

| functie | rol |
|---|---|
| `render_init_ddraw 0x436bc0` (2.359 B) | DirectDraw-init, palette ("Error loading palette %s") |
| `render_473600` (3.578 B) | **hoofd-renderer** (floats 1–4; → 0x474400/0x474750/0x475100 families) |
| `render_4768c0` (1.318 B) / `render_475570` (1.080 B) | scene-planning / zaken per frame |
| `render_474750` (1.179 B) | entity-render (0x471730 proj_physics → 0x474bf0/0x4759b0) |
| `render_475100` (922 B) | licht/materiaal (0x42d5e0-family = vectorbank) |
| `render_477690` (1.029 B, 12 callees) | HUD/overlay |
| `render_477290` (591 B) | gedeelde draw-helper (physics_a + weapons gebruiken hem) |
| `smack_44e400/44e6e0/44ed90` | **"Interstate 76 Init_Graphic_System"** — init via Smacker (rad) video-laag; 0x44e6e0 (1.248 B) = smack-speler |

## 13. Geluid — dieper

| functie | bewijs |
|---|---|
| `sound_init 0x477d70` | DirectSoundCreate + SetCooperativeLevel(3) |
| `sound_477c10` (343 B) | **DirectSound 3D**: "Can't create DS3D primary buffer. 3D sound disabled", "Can't create DS3D listener" |
| `sound_478af0` (785 B) | **Force feedback!** — "iforce.dll", "_InitStick", "_GetStickStatus", "_Echo" (Immersion I-Force) |
| `sound_478e70` (427 B) | effect-speelfamilie |
| `sound_478080/478140` (178 B tweeling) | pan/volume-buffers |
| `sound_mci_4783e0` + 0x4782b0/4787f0 | MCI-video/muziek |
| WAV-tabel | VSHIF1A/CRADAR/CGROWL/cjamm/clockon/cnote/vtcoll/CAMMO |

## 14. Netwerk — dieper

| functie | bewijs |
|---|---|
| `net_461f20` (1.337 B; float 60.0) | lobby: "*** %s has joined the game/left the game" |
| `net_462930`/`net_462b90` | voertuig-push: "No vehicle sent for player %d", "cannot load vehicle %s", "The world is full" |
| `net_462dd0` (754 B; float 30.0) | spawn-selectie ("SpawnLoc_GetLocation - no spawn points") |
| `net_463670` (1.071 B) | **"NSCR.DAT"** — netwerk-scriptbestand (18 callees) |
| `net_461b00` (1.052 B; 3.0/5.0) | sessiebeheer (19 callees) |
- Samen met SEMANTICS §7 (dpSend 0x465f60, spawn-enum 0x462820, VCF-uitwisseling) vormt
  dit de complete multiplayer-stack (host-authoritative command-packets uit §11).

## 15. Geconsolideerde struct-veldkaart (stand van zaken)

**Object (entiteit)**: +0x6c type (1=auto, 9=heli, 13=nav-node-type), +0x70 voertuigcomponent,
+0x108 AI-brein.
**Voertuigcomponent**: +0x450 traction-timer (float 2.0 = 2 s oil slick), +0x454 vlaggen
(bit2 0x4=airborne, bit7 0x80=heli land/hold, 0x400=traction loss, 0x80000000),
+0x508 heli-component (field_14 = doelhoogte).
**AI-brein**: +0xa82c..0xa9b4 (gedrag op 0xa9b4; modi 0–15).
**Command-packet**: 27 dwords × 20 slots (braccel/steer/e_brake/… via
`ai_driveControl`-wachtrij).
**BWD2-chunk-descriptor**: 16 B (§1). **VCF**: VCFC 129 B / SPEC 3×4 B / WEPN N×17 B / EXIT 8 B (§2).
**Assetrecord**: 84 B (naam + vlag; §3). **A\*-node**: 28 dwords (§7).
**Damage-record**: `field_8`=slachtoffer, `field_4`=tijd (§6).

## 16. Status

Alle tien deelgebieden zijn nu op drie niveaus gedocumenteerd: byte-gevalideerde
formules, familiekaarten met foutstring-bewijs, en C-pseudocode (199 functies in
`re/out/`). Wat rest voor een herbouw: speelgedrag-validatie, de exacte
HP-drempeltabellen (0x42f/0x430-familie), en het uitlezen van de .data-tabellen
(g_5e1a40-ordnance-stats, HUD-naambanken).
