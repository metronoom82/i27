# Interstate '76 — poort, werkend pakket

**Versie 1.4 — 24 december 2026. Getest en goedgekeurd op Windows door de gebruiker zelf.**

---

## ✅ Dit pakket is bewezen werkend op een echte Windows-pc

Op 24-12-2026 zijn beide programma's gedraaid op Windows 10/11 in
`D:\codingz\interstate 26\I76_POORT_COMPLEET\I76_POORT\`. De gebruiker stuurde de
rapporten terug. De uitslag:

```
i76_datatest.exe   →  == UITKOMST: 34 OK, 0 FOUT ==      afsluitcode 0
i76_terrain.exe    →  kaart_a01.png geschreven            afsluitcode 0
                   →  iso_a01.png geschreven
```

**Alle 34 controles groen. Allebei de beelden gemaakt. Niets geïnstalleerd.**

En de metingen kloppen **exact** met dezelfde code op Linux — 18 van 18 identiek:

| Meting | Windows van de gebruiker | Linux hier |
|---|---|---|
| WREV | 8 | 8 |
| layout_shift | 13 | 13 |
| hour | 15 | 15 |
| far_clip | 600 | 600 |
| samples | 147456 | 147456 |
| hoogte min / max | 27 / 3200 | 27 / 3200 |
| ring grond + vlag | 1536 / 1536 = 100% | 1536 / 1536 = 100% |
| binnengebied grond | 145924 | 145924 |
| binnengebied vlag | 20199 | 20199 |
| missies WREV 8 | 40/40 | 40/40 |
| ring over alle missies | 55358 / 55358 = 100,0000% | 55358 / 55358 = 100,0000% |
| terrein | 9 tiles, 147456 samples | 9 tiles, 147456 samples |
| kaart | r76-78 c1-3 → 384×384 (1920×1920 m) | r76-78 c1-3 → 384×384 (1920×1920 m) |

Dat betekent twee dingen tegelijk: **onze reverse engineering van de 1997-bestandsformaten
klopt**, en **onze C++-code gedraagt zich identiek op Windows en Linux.**

---

## Zo werkt het (drie stappen)

1. **Pak dit zipbestand uit** naar een map naar keuze
2. **Dubbelklik `i76_datatest.exe`** of **`i76_terrain.exe`**
3. Klaar. Druk op Enter als je uitgelezen bent.

De missiebestanden zitten al in de map `MISSIONS/` ernaast, dus ze worden automatisch
gevonden. Je hoeft niets te zoeken en niets te installeren.

---

## Wat erin zit

| Programma | Wat het doet |
|---|---|
| **`i76_datatest.exe`** | Leest de 1997-missiebestanden en draait **34 controles** tegen onze bewezen waarden. Eindigt met `== UITKOMST: 34 OK, 0 FOUT ==` |
| **`i76_terrain.exe`** | Maakt van missie 1 (A01) **`kaart_a01.png`** (platte kaart, 384×384) en **`iso_a01.png`** (isometrisch hoogteveld, 1400×900) |

Beide zetten hun uitvoer **in dezelfde map als de `.exe`** en laten altijd een rapport
achter: `i76_datatest_rapport.txt` / `i76_terrain_rapport.txt`.

Verder: `LEESMIJ.md` (dit bestand) en `MISSIONS/` met **alle 80 originele 1997-bestanden**
(40× `.MSN` + 40× `.TER`).

---

## Nieuw in 1.4: controlesom van de beelden

Het terrein-programma schrijft nu bij elk beeld een controlesom in het rapport:

```
controlesom beeld 1 (kaart): 384x384 pixels, 442368 bytes ruwe RGB, FNV-1a = 61EC319911244EB7
controlesom beeld 2 (iso):   1400x900 pixels, 3780000 bytes ruwe RGB, FNV-1a = BF2FEDDCC3A3458F
```

Dit zijn de waarden **hier op Linux**. Draai je `i76_terrain.exe` op Windows en stuur je
mij alleen het rapport, dan kan ik aan die twee regels zien of jouw Windows-plaatjes
**pixel voor pixel hetzelfde** zijn — zonder dat je een bestand hoeft op te sturen.

Verder gecorrigeerd: het rapport noemde zichzelf "versie 1.1" terwijl dit 1.4 is.

---

## De geschiedenis van dit pakket (kort, want het is leerzaam)

| Versie | Wat er was | Wat eraan gedaan is |
|---|---|---|
| 1.0 | **crashte** op Windows: onafgevangen uitzondering `geen BWD2-bestand` → afsluitcode 134, geen enkel spoor | — |
| 1.1 | gebruiker meldde het; crash hier gereproduceerd en bewezen | altijd een rapportbestand naast de `.exe`, crash-afvang, zelf zoeken naar bestanden, PNG's naast de `.exe`, wachten op Enter |
| 1.3 | rapporten van de gebruiker bewezen: geen crash meer, maar `MISSIONS` ontbrak in zijn map | compleet pakket mét de 80 missiebestanden; ` (1)` uit de programmanaam |
| **1.4** | **gebruiker draaide het: 34 OK / 0 FOUT, beide beelden, afsluitcode 0** | controlesommen van de beelden; versienummer goed |

Zonder die eerste melding was de crash nooit gevonden — hij trad hier in de sandbox niet op,
omdat ik daar altijd het juiste pad meegaf. Zonder de twee rapporten was duidelijk geworden
dat mijn aanwijzing deugde noch waarom het niet werkte.

---

## Wat wél en niet bewezen is

**Bewezen op echte Windows-hardware (rapporten van de gebruiker, 24-12-2026):**
beide programma's draaien, vinden `MISSIONS` zelf, 34/34 controles groen, beide PNG's
geschreven, rapportbestanden achtergelaten, afsluitcode 0. Geen installatie nodig.

**Bewezen hier in de sandbox:**
PE-headers uit de bestanden zelf geparseerd (`MZ`, `PE\0\0`, x86-64 AMD64, PE32+ 64-bit,
Windows console); import-tabel = uitsluitend `KERNEL32.dll` + de standaard Windows-CRT;
stack-reserve 16 MB; crash van 1.0 gereproduceerd (afsluitcode 134) en verholpen
(afsluitcode 1 met rapport); regressie 34 OK / 0 FOUT en 21 OK / 0 FOUT; end-to-end
uitpakken in verse map → automatisch gevonden → 34 OK / 0 FOUT + beide beelden.

**Eerlijk voorbehoud:**
De pixel-inhoud van de Windows-beelden is nog niet vergeleken met Linux — daarvoor dient de
controlesom in 1.4. En het echte spel (rijden, vechten, missie spelen) zit hier nog niet in:
dit is de data-laag en de eerste beeldvorming. Dat is fase P0.

---

## Inhoud

| Bestand | Grootte |
|---|---|
| `i76_datatest.exe` | 550.400 B |
| `i76_terrain.exe` | 583.168 B |
| `LEESMIJ.md` | dit bestand |
| `MISSIONS/` | 80 originele 1997-bestanden |

Broncode: `poort/data/`, `poort/render/terrein_render.cpp`, `poort/tests/test_data.cpp`,
`poort/rapport.hpp`, `poort/gegevens.hpp`. Repo `metronoom82/i27`, branch `arena/0a25c73e-i27`.
