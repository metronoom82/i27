# De impassable-vlag in `.ter` (bit 12) — géén randmarkering alleen

**Datum:** 2026-12-23 · **Gevonden door:** het terrein van A01 daadwerkelijk te **renderen** uit de echte
1997-bestanden (onze eigen C++-poort, `poort/render/terrein_render.cpp`). · **Status:** bewezen over
alle 40 missies uit de eigen 1997-installatie (`i76install/`).

## Wat er bekend was

I26 schrijft in `docs/deviations.md` dat bit 12 van een terrein-sample een **impassable-vlag** is, en dat
de engine die gebruikt voor de buitenrand van het terrein. Onze eigen eerdere meting
(`re/out/GAMEPLAY_STATS.md` §10) bevestigde dat deel: **op de buitenste ring van elke kaart draagt 100%
van de grond-samples de vlag** — 55.358 samples, 40/40 missies, 0 afwijkingen.

## Wat het renderen liet zien

Toen we A01's terrein renderden (isometrisch + plat kaartbeeld) waren er **rode lijnen en rode zones
midden ín de kaart** te zien, niet alleen op de rand — waaronder rechte, duidelijk door een ontwerper
getrokken lijnen in het centrum. Dat klopte niet met "de vlag markeert de buitenrand".

## De meting (alle 40 missies, echte bestanden)

| waar | samples met hoogte > 0 | waarvan impassable |
|---|---|---|
| buitenste ring van de kaart | 55.287 | **55.287 = 100,000%** |
| binnengebied | 14.318.737 | **1.124.274 = 7,852%** |

- **40/40 missies** hebben impassable-samples **in het binnengebied**.
- Aandeel impassable in het binnengebied loopt op tot **13,84%** (A01.MSN), 13,16% (S06), 12,10% (T07).
- In A01 exact: binnengebied 145.924 grond-samples, waarvan **20.199** met de vlag = **13,84%**.
- Daarnaast zijn er samples met **hoogte 0 én de vlag**: 4.153 op de ring en 12.970 in het binnengebied.

**Conclusie:** de levelontwerpers gebruikten bit 12 als **ontwerpmiddel binnen in de kaart** —
onzichtbare muren en niet-rijden-zones (rond gebouwen, rotswanden, missiegrenzen). I26's omschrijving
is dus **onvolledig**; die van ons was dat ook (wij hadden alleen de ring gemeten).

## Gevolg voor de poort

**De vlag moet als echt spelmechaniek worden geïmplementeerd, niet als rand-decoratie.** Concreet:
- **P1 (rijden):** de speler mag een impassable-sample niet op (blokkade, geen doorgang).
- **P1/P2 (AI):** de AI-er should geen paden plannen door impassable-samples; dit is vermoedelijk
  waar de vlag in 1997 het belangrijkst was.
- **Kaartweergave:** de vlag is bruikbaar als debug-overlay (rode gebieden) — precies zoals in onze
  render hieronder.

## Bewijs

- **Beeld:** `poort/render/voorbeeld/kaart_a01.png` (plat kaartbeeld; rood = impassable, bruin = begaanbaar
  met zichtbaar wegennet) en `poort/render/voorbeeld/iso_a01.png` (isometrisch hoogteveld).
- **Code:** `poort/render/terrein_render.cpp` (rendert het terrein uit `A01.MSN` + `A01.TER`).
- **Test:** `poort/tests/test_data.cpp` §[3b] — de C++-data-laag reproduceert de exacte cijfers
  (145.924 / 20.199 / 13,84%) uit de bestanden.
- **Kruisvalidatie:** dezelfde getallen komen uit onze onafhankelijke Python-meting én uit de
  C++-implementatie van de poort — twee losse implementaties, identieke uitkomst.

## Openstaand

- **Betekenis per sample:** waaróm een sample impassable is (muur? grens? gebouw?) staat niet in het
  bestand; de vlag is binair. De `.map`-objecten (OBJ-records) verklaren vermoedelijk een deel.
- **Verhouding tot de hoogte:** of een impassable-sample ook een extra hoogtebeperking kent, is niet
  onderzocht.
- **Gedrag in 1997:** of de speler hard geblokkeerd werd of alleen de AI, moet uit de exe of uit
  spelervaring blijken — de vlag heet in I26 "AI impassable", wat op AI duidt, maar de visuele
  muren suggereren dat de speler ook geblokkeerd werd.
