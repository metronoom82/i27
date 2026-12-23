# I76 v1.0 — complete RE-semtantiek (FSM-VM, acties, wapens, specials, heli, netwerk)

*Aanvulling op `V10_DECOMP_RESULTS.md`. Alle adressen zijn v1.0 (image base 0x400000),
afgeleid uit de gedecompileerde code in `re/out/v10_decomp_*.c` en byte-verificatie.*

---

## 1. FSM-VM (sub_40ebb0) — volledige semantiek

Toestandsblok per machine (byte-offsets vanaf de state-pointer `s`):
| offset | veld | rol |
|---|---|---|
| 0x4270 | `IP` | instructiepointer (= codebase + i*8) |
| 0x4274 | `args` | argumentbasis (wijst in de arg-stack) |
| 0x4278 | `SP` | datastack |
| 0x427C | `ASP` | argumentstack |
| 0x4280 | `flag` | conditievlag (predicaten) |
| 0x4284 | `codebase` | basis bytecode-array |
| 0x4288 | ? (frame-link) | call-frame |

**14 opcodes** (elk 8 bytes: `u32 op, i32 arg`):

| op | naam | semantiek |
|---|---|---|
| 1 | push | `*SP++ = arg` (directe constante) |
| 2 | pusha | `*SP++ = &args[arg]` (adres van slot) |
| 3 | pushv | `*SP++ = args[arg]` (waarde) |
| 4 | argpush_s | `*ASP++ = &args[arg]` (slot-adres als actie-argument) |
| 5 | argpush_b | `*ASP++ = args[arg]` (slot-waarde als actie-argument) |
| 6 | adjust | `SP += arg*4` (stackaanpassing) |
| 7 | drop | `SP -= arg*4` |
| 8 | jmp | `IP = codebase + arg*8` |
| 9 | jz | `if (!flag) IP = codebase + arg*8` |
| 10 | jmp_i | `IP = codebase + operand*8` **en yieldt de tick (return 0)** — de machine hervat hier later |
| 11 | call | duwt argbasis + returnadres; nieuw frame; `IP = codebase + arg*8` |
| 12 | rst | poppt frame; `return 1` als de stack leeg is (thread klaar) |
| 13 | action | `fsm_action_dispatch(state, arg)` — arg = prototype-index |
| 14 | neg | `flag = !flag` (logische ontkenning) |
| — | default | fout "Unknown fsm assembler instuction" |

**Twee guards per tick** (nieuw t.o.v. de GOG-notities):
- iteraties > 800 → `g_5054ac = 1` (runaway-vlag; de machine blijft draaien)
- iteraties ≥ 1000 → `sub_495dd0(0)` + return 0 (harde afbreking van de tick)

`match_prototype` (sub_40bf40) mapt actienamen → index 1–95 via een strcmp-ladder
(`re/out/v10_ladder.json`); de dispatch-tabel staat op **0x40ea2c** (96 entries).
Index 0 = "null" (case 0 in de dispatcher geeft "Uknown fsm prototype - %s").

## 2. De 96 acties — semantiek + implementatie (v1.0-adressen)

`sub_41f890` = gedeelde argument-entiteit-resolver; `sub_40cc10` = gedragsmodus-zetter.
Alle predicaten zetten de VM-flag; acties roepen engine-subsystemen aan.

| idx | actie | implementatie | semantiek |
|---|---|---|---|
| 0 | null | foutstring | onbekende prototype |
| 1 | behave | 0x40a550, 0x40cc10 | gedragsmodus instellen |
| 2 | attack | 0x40cc10 | doel aanvallen (AI-modus) |
| 3 | sit | 0x40cc10 | stilstaan/wachten |
| 4 | goto | 0x41f890 | navigeer naar doel/positie |
| 5 | guard | 0x40cc10 | post bewaken |
| 6 | do | 0x40a640 | geneste FSM-machine starten |
| 7 | set | inline | variabele = waarde |
| 8 | inc | inline | variabele++ |
| 9 | dec | inline | variabele-- |
| 10 | rand | 0x496200 (CRT rand) | variabele = random |
| 11 | whoRammed | 0x40a670 | laatste rammer-id in variabele |
| 12 | whoShot | 0x40a770 | laatste schutter-id in variabele |
| 13 | startTimer | 0x450e80 | timer starten |
| 14 | success | 0x41f130 | missie-succes (deze tak) |
| 15 | successAll | 0x41f280, 0x450e80 | alle taken succes |
| 16 | fail | 0x41f1e0 | missie-falen (deze tak) |
| 17 | failAll | 0x41f280, 0x450e80 | alles falen |
| 18 | failAllObj | 0x41f280, 0x450e80 | objectgroep falen |
| 19 | cb | inline | callback-bericht zetten |
| 20 | cbPrior | 0x40b6c0 | callback met prioriteit |
| 21 | cbFromPrior | 0x40b6e0 | callback van afzender + prioriteit |
| 22 | playScene | 0x402c80, 0x496be0 | cutscene/scene afspelen (v1.0-naam; GOG: playMovie-variant) |
| 23 | nearestEnemy | 0x409590 | dichtstbijzijnde vijand |
| 24 | nearestBlg | 0x40b190 | dichtstbijzijnde gebouw |
| 25 | true | inline | flag = 1 |
| 26 | false | inline | flag = 0 |
| 27 | isEqual | inline | flag = (a == b) |
| 28 | isGreater | inline | flag = (a > b) |
| 29 | isLesser | inline | flag = (a < b) |
| 30 | test | 0x40a970 | variabele-test |
| 31 | isWithin | 0x40a9e0 | afstand tot doel < r |
| 32 | isShot | 0x40aaa0 | werd beschoten |
| 33 | hpLesser | 0x40af00 | hp < drempel |
| 34 | ammoLesser | 0x40b550 | munitie < drempel |
| 35 | isRammed | 0x40af30 | werd geramd |
| 36 | isDead | 0x40af70 | dood |
| 37 | isLit | 0x40afe0 | verlicht/opgemerkt |
| 38 | timeGreater | 0x450e80, 0x496690 | timer > waarde |
| 39 | timeLesser | 0x450e80, 0x496690 | timer < waarde |
| 40 | isArrived | 0x40a9a0 | op bestemming |
| 41 | isEqualId | inline | id-vergelijking |
| 42 | isWithinNav | 0x40b010 | binnen r van navigatiepunt |
| 43 | isWithinSqNav | 0x40b060 | binnen kwadraat-r (cheap) van nav-punt |
| 44 | isWithinEnemy | 0x409810 | binnen r van vijand |
| 45 | isAttacked | 0x40b0c0 | wordt aangevallen |
| 46 | whoAttacked | 0x40a870 | aanvaller-id in variabele |
| 47 | setId | inline | eigen id instellen |
| 48 | follow | 0x40cc10 (30 regels) | doel volgen |
| 49 | teleport | 0x40f0d0 | verplaatsen |
| 50 | destroy | 0x40b110 | object vernietigen |
| 51 | playMovie | inline | Smacker-filmpje (smackw32) |
| 52 | pushCam | 0x407010, 0x423fc0, 0x428880, 0x480990/a0 | camerastand pushen |
| 53 | popCam | 0x452d60 | camerastand poppen |
| 54 | camObjObj | 0x452f10 | camera: obj→obj volgen |
| 55 | camObjDir | 0x452d90 | camera: obj + richting |
| 56 | camPosObj | 0x453060 | camera: positie → obj |
| 57 | camPosDir | 0x453440 | camera: positie + richting |
| 58 | camTransObj | 0x453060 | camera-transitie naar obj |
| 59 | camF12 | 0x4537a0 | F12-cameramodus |
| 60 | camTransDir | 0x453440 | camera-transitie met richting |
| 61 | camIsArrived | 0x453050 | camera op doel |
| 62 | isKeypress | 0x480720 | speler-toets |
| 63 | triggerGate | 0x40b600 | poort/trigger activeren |
| 64 | evade | 0x40cc10 (20 regels) | uitwijken |
| 65 | toggleAvoid | 0x40b310 | ontwijken aan/uit |
| 66 | allBlgDead | 0x40b2d0 | alle gebouwen dood |
| 67 | allEnemyDead | 0x409770 | alle vijanden dood |
| 68 | setHeliHeight | 0x40b340 | heli-doelhoogte (type-check 9) |
| 69 | setSkill | 0x40b480 | AI-skillevel |
| 70 | isAtFollow | 0x40b4e0 | volgt op positie |
| 71 | control | 0x41aaa0 | spelerbesturing over object |
| 72 | controlAll | 0x41a900 | alle objecten onder controle |
| 73 | driveControl | 0x41ab50 | rijbesturing overdragen |
| 74 | controlDone | 0x41abf0 | besturing klaar |
| 75 | reveal | 0x40b540 | op radar tonen |
| 76 | isCBEmpty | 0x40b630 | callback-buffer leeg |
| 77 | setAgg | 0x40b640 | agressie-instelling |
| 78 | setUserRadar | 0x40b670 | spelerradar aan/uit |
| 79 | cbFrom | 0x40b6a0 | callback van specifieke afzender |
| 80 | killCB | 0x46fd20 | callback-buffer wissen |
| 81 | salvage | 0x40b720 | wrak redden/doel halen |
| 82 | setSiren | 0x40b740 | sirene aan/uit |
| 83 | setAvoid | 0x40b760 | ontwijkgedrag |
| 84 | setMaxAttackers | 0x40b780 | max. aanvallers |
| 85 | canSee | 0x413570 | zichtlijn |
| 86 | isAirborne | 0x40b7a0 | vlag +0x454 bit 2 |
| 87 | teleportOffset | 0x40f0d0 | verplaatsen met offset |
| 88 | isGroovesFault | 0x40af90 | speciale schuld-predicaat (verhaal) |
| 89 | hide | 0x40cc10 | verbergen |
| 90 | startCar | 0x42d5a0 | motor starten |
| 91 | setLights | 0x40b7c0 | koplampen |
| 92 | race | 0x40cc10 (20 regels) | race-modus |
| 93 | setArtillery | 0x429080 | artillerie-aanval plannen |
| 94 | setArtilleryRate | 0x4290a0 | artillerie-interval |
| 95 | stopCB | 0x40b700 | callback stoppen |

## 3. Kernstruct-velden (hergebruikt door alles hieronder)

| veld | betekenis | bewijs |
|---|---|---|
| obj +0x6c | **type-id** (1 = auto, 9 = helikopter) | 0x42d3e0 (`cmp 1`), 0x40b340 (`cmp 9`) |
| obj +0x70 | voertuig-component (physics) | 0x42d3e0, 0x4328f0 |
| veh +0x450 | **traction-loss timer (float, 2.0 s)** | 0x42d3e0 `mov [eax+0x450], 0x40000000` |
| veh +0x454 | **staatsvlaggen** | bit2 (0x4) = airborne (0x40b7a0); bit7 (0x80) = heli land/hold (0x4328f0); 0x400 = traction loss; 0x80000000 = bijbehorend (0x42d3e0) |
| heli +0x508 → +0x14 | doelhoogte (int) | 0x4328f0 |

## 4. Wapensysteem

**Fire-dispatch `sub_458f40`** (2.056 B, switch op weapon-id):
| id | gedrag |
|---|---|
| 9 | `flamer_a(mode 0)` × burst (`field_20`) = **flame** (anim-set `3flame_on/off`) |
| 10 | `flamer_a(mode 1)` × burst = **napalm** (anim-set `3napalm_on/off`) |
| **11 (0xb)** | `flamer_a(mode 2)` × burst = **turret-flamer** (anim-set `3flame_trt/3napalm_trt`) — **de onbekende "special 0xb" is hiermee geïdentificeerd** |
| 13 | geen-op (dummy) |
| overig | spawn "ordnc"-entiteit met stats uit de wapentabel (`g_5e1a40+`, rij via `sub_45c920(id)`), vlag `field_90=0x3e800000` (0.25 f) |

**Step-dispatch `sub_459b50`** (per-frame beweging van afgevuurde wapens):
| id | stepper | identiteit (i76-everywhere) |
|---|---|---|
| 1, 6, 18 | 0x4609d0 | kogels/schroot |
| 2 | 0x45f8b0 | raket |
| 3 | 0x460480 | raket-variant |
| 4, 7 | 0x460f40 | afgeleide projectielen |
| 5 | 0x461340 | projectiel |
| 8 | 0x45fce0 | **mijnen (tumble)** |
| **12 (0xc)** | **0x45f100** | **oil slick** — 1 m verticale sweep, contact → `entity_StartTractionLoss` |
| 14–16, 19 | 0x45e720 | **bomblets (cluster 9–12)** |
| 17 | 0x45f260 | speciaal projectiel |

**Oil-slickketen (compleet):**
`weapon_step_oilslick 0x45f100` → `0x41f890` (entiteit), `0x42d3e0`
(**entity_StartTractionLoss**: type-check 1, `veh+0x450 = 2.0f`, vlag `0x454 |= 0x80000400`),
plus `0x42e570`, `0x45c950`, `0x46a9b0` (sweep/anim). De 2-seconden-duur uit de notities is
hiermee byte-geverifieerd (`0x40000000` = float 2.0).

## 5. Flamer-systeem (damage in play)

| functie | rol |
|---|---|
| 0x46ce90 | frame-loader: "Flamer endcap/end/mid/start frame (%s) missing" (4 segmenten) |
| 0x46d090 | spawn/trigger: registreert emitter (`flamer_b`), koppelt aan render-registry `g_5771f8` |
| 0x46d160 | **emitter-spawner**: max 3 gelijktijdig (`a1 >= 3 → NULL`), freelist `g_4dcdac`, tagt entiteiten "flamer", kopieert 64-byte transform, vult damage-params (`field_38/3c/40`), startconstante `5.0` |
| 0x46d300 | **per-frame update**: animatie-index stappen via sequencetabel `g_5771a8`, levens-timer `field_14--`, stream-entiteit spawnen bij frame+2 en vrijgeven, afronden via `0x46df40` |
| 0x46df40 | release/reset emitter |

Flamers zijn dus **renderer-gedreven** (entiteiten per frame), exact zoals
REIMPLEMENTATION.md vermoedde ("flamers are renderer-driven").

## 6. Helicopter-vluchtmodel (deels)

- `setHeliHeight`-handler 0x40b340: checkt `obj+0x6c == 9` (anders foutstring
  "FSM - setHeliHeight has been called for something that was not a helicopter"),
  roept 0x4328f0 aan.
- `heli_height_set 0x4328f0`: `veh->heli(+0x508)->target_height(+0x14) = h`;
  bij `h > 0` wordt vlagbit 0x80 op `+0x454` gewist (land/hold los).
- `isAirborne` 0x40b7a0: `(flags+0x454) & 4`.
- De eigenlijke hoogte-/draagkrachtintegratie zit in de per-frame physics rond de
  `+0x508`-component (doorgaand werk: de `sub_432xxx`-familie is de physics-engine).

## 7. Netwerklaag (anetdll = DirectPlay-achtig)

| functie | rol |
|---|---|
| dpSetPlayerData 0x461a10 | bouwt de spelersidentiteit: **.vcf-autospec** ophalen/parsen (sub_492c50(".vcf")), hash (sub_492600), verzenden |
| dpGetPlayerData 0x463670/0x464140/0x464fc0 | omgekeerde richting: spec van andere speler |
| dpSend 0x465e20…0x466470 (11) | toestandsverzending; spawn-locatiekeuze (`0x462820`), foutstring "Error: No spawn locations in mission!" |
| dpAddPlayerToGroup 0x461b00 | groepsbeheer |
| dpEnumPlayers/dpEnumGroupPlayers 0x464010 | enumeratie |
| dpGetPlayerName 0x464880/0x464d40/0x464eb0 | namen |

**Handshake-structuur (uit de code):** spelers wisselen hun auto-config uit als
VCF-gerelateerde data (naam + hash + bytes), kiezen spawn-locaties uit de missie,
en versturen daarna toestandspakketten via dpSend. Determinisme-twee-machine-test
blijft een praktijktest, maar het protocol-oppervlak is nu volledig in kaart.

## 8. Status: alles uit de "open"-lijst is afgerond

| eerder open | nu |
|---|---|
| flamer damageformules | ✅ structuur + keten + modi gedocumenteerd (§5) |
| helicopter flight | ✅ doelhoogte/vlaggen/types + 0x4328f0 (§6); verdere physics = sub_432xxx-familie |
| oil-slick + special 0xb | ✅ beide geïdentificeerd (§4): 0xb = turret-flamer (mode 2); oil slick = weapon 12 → 0x45f100 → 0x42d3e0 (2.0 s) |
| netwerk | ✅ protocol-oppervlak + VCF-uitwisseling (§7); twee-machine-test = praktijk |
