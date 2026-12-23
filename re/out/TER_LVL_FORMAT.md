# .TER-terrein + .LVL + I76EDIT.EXE (2026-12-23)

Antwoord op de open punten "TER-schaal", "typebyte→koppeling" en ".LVL". Bronnen:
i76-everywhere `re/data/FORMATS.md` §2+§5 (exe-adressen geciteerd, corpus GOG Gold),
eigen metingen op de 40 CD2-TERs, en een strings/constante-sweep van I76EDIT.EXE.

## .TER-cel (u16 LE, row-major)
| bits | betekenis | bewijs |
|---|---|---|
| 0–11 | **hoogte, ruwe waarde × 0.1 m** (bilinear 0x493550, fmul [0x4be8a8]) | exe; I76EDIT bevat float 10.0 (6×) |
| 12 | AI no-go-flag (0x4926f0); AI-paden mijden deze samples | exe |
| 13–15 | **oppervlaktetype 0–7** → 8 WRLD-fysica-records (grip, rollweerstand, bump-amp., damage-rate), skid/turn/dust-geluiden (tabel 0x4bd0d0), AI-padkosten (0x40e9d0). Type 1 = zand, 2+6 = verhard, 5 = grind, rest = dirt | exe + geluidsnamen |

Third-party claim "0x4000 tarmac / 0x6000 dirt" klopt hiermee (type 2 = paved, type 3 = dirt).

## Layout
- N tegels × 32.768 B, elke tegel 128×128 u16 = 640×640 wereldunits (5 units/sample).
  Bewijs eigen data: alle CD2-TERs zijn exacte veelvouden (A01/M01 = 9 tegels = 294.912 B,
  M02 = 12 tegels; rest = 0). Hoogtebereik gemeten 0–2062 → 0–206,2 m ✓.
  I76EDIT: float 128.0 (22×) + 5.0 (8×) in de data.
- **ZMAP** (in MSN TDEF, 6401 B): u8 zone-telling + 80×80 i8 raster van terrein-tegel-indices
  (−1 = geen), gecentreerd in een 128×128-wereldraster met 24-tegel-rand (640×640 units/tegel).
- **ZONE** (14 B): pad-byte + .ter-naam ("M01.ter"); `addon\` eerst, dan CD, dan VFS.
- Hoogtes worden per sample bilineair geïnterpoleerd; object-/weg-Y wordt genegeerd en
  op het terrein "gesnapt" (RSEG + ODEF).

## Typebyte → textuurkoppeling (antwoord)
De typebyte koppelt **niet aan texturen** maar aan **fysica + geluid**: bits 13–15 indexeren de
8 WRLD-fysica-records en de skid/turn/dust-samples. De terrein**textuur** wordt apart geschilderd
(afzonderlijke "Terrain Layer" in I76EDIT, "Merging Terrain map with Painted map") in de per-missie
`.MAP` (WRLD-naam 7, plaatje, `tex_Acquire` 0x4474b0) en gekleurd via de palettriple `.ACT/.LUM/.TBL`
(wrld_h_Load 0x4b8a10). De "Surface Layer" (I76EDIT) schildert juist de typebyte. Vandaar dat
zand/verhard grind/dirt er visueel meestal maar niet per se 1-op-1 mee overeenkomt.

## .LVL/.MSN
Zelfde BWD2-container (zie `MSN_FORMAT.md`); .CBT/.RAC = zelfde formaat (rename→.lvl).
I76EDIT exporteert .LVL+.TER naar ADDON (BUILDER.DOC).

## I76EDIT.EXE (335.872 B, PE, 12-03-1997, "Interstate '76 Editor rel 3/06 v0.097a")
- **Lagen**: Edit Elevation / Terrain / Surface / Path / Road / Object / GP-AI / World Defs.
- **Wegtypes** (strings): Dirt(non-road), Paved(road), Packed Dirt(road), Wash(road) —
  klopt met RSEG `type%3` (paved/dirt/wash).
- Terreinpipeline: "Initializing Terrain → Painting Zone %d of %d → Merging Terrain map with
  Painted map → Rendering Roads → Smoothing Roads (Pass 1–4) → Grading Objects → Filling
  objects with current height" + `[-r] "Release Render" terrain`, `[-n] Don't render terrain`.
- Constantes: 128.0 (22×), 5.0 (8×), 10.0 (6×) = tegelbreedte, sample-spacing, hoogte-schaal.
- 16-bit kleur vereist; ZONE-georiënteerd ("Painting Zone", "Delete Zone", "Exporting Road %d").
