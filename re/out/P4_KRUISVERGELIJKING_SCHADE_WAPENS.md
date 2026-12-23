# P4 — Kruisvergelijking I26 ↔ onze RE-docs: schade & wapens (2026-12-23)

I26-broncode (refs/i26, v0.13.0) naast onze RE-kennis (re/out/GAMEPLAY_STATS.md + de
i76-everywhere-engine-docs in refs/i76-everywhere/docs/engine/). **Verdict: op alle gecontroleerde
punten komt I26 exact overeen met de originele engine — inclusief de subtiele details.**

## Vergelijkingstabel

| onderwerp | onze RE-kennis | I26 (code) | oordeel |
|---|---|---|---|
| damage per hit | GDFC +0x2c i32 → × moeilijkheidsgraad, **gelijk verdeeld over ORDF-damagebits** (0x4a774d) | `GizmoDef.Damage` = U32 op **+0x2c**; `RoundPacket()`: "Trunc(damage·mult) split by integer division over the set channels" (Combat.cs:1777-1785) | ✓✓ exact |
| ORDF damage-types | +0x0c: **1 kogel, 2 explosief, 4 vuur, 8 blox** | `OrdnanceDef.Mask` op **+0x0c**: "1 ballistic, 2 explosive, 4 fire, 8 impact"; DamagePacket.Ch[0..3] met bits 1<<i | ✓✓ exact (8 heet bij hun "impact", zelfde bit) |
| inslagklassen | ORDF: grond −1, **auto 1/4/8/9, gebouw 2/0xC, overig 3/0xB** | `ImpactClassOf`: `1 or 4 or 8 or 9 => 1, 2 or 0xc => 2, 3 or 0xb => 3` (Combat.cs:1773) | ✓✓ woordelijk |
| zwaartekracht projectiel | ORDF +0x08 × **−9,8** (0 = recht, 4 = mortierboog) | `Gravity` F32 op **+0x08**; `acc = (0, −9.8f·r.Ord.Gravity, 0)` (Combat.cs:1419/1483/1547) | ✓✓ exact |
| XDFC blast damage/straal | **+0x1c/+0x20 f32** → 0x435120 (granaat 95, gebouw 150) | `EffectDef`: SplashDamage F32 op **+0x1c**, SplashRadius F32 op **+0x20** (Weapons.cs:139-149) — data-driven uit .xdf, dus 95/25 m (xgren1.xdf) klopt vanzelf | ✓✓ exact |
| moeilijkheidsgraad | BUILD-RULES: **Wimp ×2,0 / Champion ×1,0 / Badass ×0,75**, alleen spelers-schoten; "Champion = 1997 damage"; 50cal-meting 50/25/18 | `DifficultyFactor`: `0 => 2f, 2 => 0.75f, _ => 1f`, alleen IsHuman en niet-netwerk (Combat.cs:140-141); default Difficulty=1 (Champion) | ✓✓ exact |
| GDFC wapenvelden | class +0x10, sub +0x14, damage +0x2c, levensduur +0x46, ordnance-id +0x5a | Class +0x10, Tier +0x14, Damage +0x2c, Life +0x46, Kind +0x5a, + meer (Delay/Rate/Burst/Speed/Ammo/Spread) | ✓✓ exact |
| turretvariant | onze doc: "sub ≥ 100 = turretvariant"; **onze P3-vondst: in de 1997-build telt def+0x28 ≥ 10** | `IsTurret => Tier >= 100`; `MountsAsTurret => Tier >= 10` met commentaar "**the 1997 CD build from tier 10**, its twins' tiers then (stored as tier − 10)" (Weapons.cs:95-104) | ✓✓✓ **drievoudige kruisbevestiging** (hun exe-RE ↔ onze P3-disassembly) |
| ruw-terreinschade | surface damage_rate: snelheid **> 7,65 m/s** → willekeurige onderdelenschade | `signedSpeed > 7.65f → d.Rough(v, dt)` (VehicleStep.cs:179/231) | ✓✓ exact |
| projectiellevensduur | GDFC +0x46 f32; bereik = levensduur × ORDF-snelheid | `Life` F32 +0x46, gebruikt als `Life = def.Life == 0 ? 5f : def.Life` (Combat.cs:1222) | ✓ (5 s-default; geen aparte 500/1000-regel gevonden — zie hieronder) |

## Wat opvalt / kanttekeningen

1. **Onze oude notitie "difficulty 50/25/18" was misleidend** — dat waren de 50cal-schadecijfers per
   moeilijkheid (25 basis × 2 / 1 / 0,75 = 50 / 25 / 18,75→18), niet de factoren zelf. De factoren zijn
   2/1/0,75 en I26 heeft ze goed. Onze exe is een 1997-retail-build → **Champion (×1,0) = 1997-schade**;
   I26's default is correct.
2. **De "500 guns, 1000 missiles"-regel** uit onze GAMEPLAY_STATS.md ("bereik = levensduur × ORDF-snelheid
   (500 guns, 1000 missiles)") is in I26 niet als zodanig terug te vinden; hun vuurmonden halen hun bereik
   uit de ORDF-data (150 m/s MG, 200 m/s kanon — zelfde getallen als hun TURRET-LEAD-meting) en de
   levensduur uit GDFC +0x46. De 500/1000-getallen zijn vermoedelijk de default-levensduren in de def-
   data zelf (niet hardcoded) — niet meer apart te verifiëren zonder de .gdf's door te rekenen.
3. **I26 documenteert eigen afwijkingen** volgens hun CHARTER §4 (docs/deviations.md): o.a. co-op-schade-
   factor (`CoopDamageFactor`, "the port's"), co-op escorts, de 1997-turretregel ("with the 1998 data it
   changes only those two tank guns"). Dat zijn bewuste, gedocumenteerde keuzes — geen fouten.
4. **Sfeer/implementatie**: I26's DamageModel implementeert pantserstappen per zijde (`ArmourStep`,
   Unlim. Armor bit 8 / Unlim. Chas. Rein. bit 0x10 — die bit-nummers komen uit de Play Options en
   matchen hun BUILD-RULES), banden klapbanden bij `Ratio <= 0.25f && BlowOut()` (DamageModel.cs:206/387/683).
   Onze docs bevatten de pantser-in-tienden-indeling (GarageRec +0x7FC) maar niet de exacte
   schade-per-stap-formule; die staat in hun `VehicleDamage.ArmourStep` — een aanvulling die wij
   kunnen overnemen als wij de pantser-doc willen uitbreiden.

## Conclusie P4
**I26's schade- en wapenmodel is getrouw aan het origineel.** Op alle 9 gecontroleerde punten exacte
overeenstemming, inclusief bit-niveaus (ORDF-mask, inslagklassen) en drempels (7,65 m/s, tier ≥ 10).
Geen enkele tegenstrijdigheid gevonden. De enige open puntjes zijn cosmetisch (naamgeving ORDF+0x04:
hun "TerminalSpeed" vs onze "mondingssnelheid") of vragen om de def-data zelf (500/1000).
