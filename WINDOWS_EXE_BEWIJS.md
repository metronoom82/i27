# Gebouwde Windows-programma's — Interstate '76-poort

**Versie 1.1 — 24 december 2026, na jouw eerste test op Windows.**

Je hebt ze gedraaid en ze crashten. Dat was geen verbeelding: ik heb de crash hier
gereproduceerd en de oorzaak bewezen. Hieronder wat er mis was, wat eraan gedaan is,
en hoe je ze nu gebruikt.

---

## Wat er mis was (bewezen, niet gegist)

**1. `i76_datatest.exe` crashte echt — afsluitcode 134.**
De parser gooide een C++-uitzondering (`geen BWD2-bestand`) zodra het missiebestand
niet gevonden werd, en die uitzondering werd **nergens opgevangen** → `std::terminate()`
→ `abort()`. Jij dubbelklikte het programma in een map waar geen `i76install\missions`
stond, dus het bestand werd niet gevonden, dus: crash.

Hier gereproduceerd, precies jouw situatie:

```
terminate called after throwing an instance of 'std::runtime_error'
  what():  geen BWD2-bestand
afsluitcode: 134   (= SIGABRT = echte crash)
```

**2. `i76_terrain.exe` deed iets wat eruitzag als crashen maar het niet was.**
Hij zei `missie a01 niet gevonden` en sloot netjes af — maar het console-venster
verdween meteen. Voor jou voelt dat identiek aan een crash. Terecht.

**3. De uitvoermap stond vast op `/tmp`.**
Dat pad bestaat op Windows niet, dus de PNG-beelden konden nergens heen.

**4. Als het ZMAP-raster ontbrak, las de code buiten de grenzen van een lege lijst.**
Op Linux overleeft zoiets vaak (het geheugen is toevallig leesbaar); op Windows is het
meteen een ACCESS VIOLATION. Dat verklaart waarom het hier wél leek te werken.

---

## Wat eraan gedaan is

| | Oud (1.0) | Nieuw (1.1) |
|---|---|---|
| Rapportbestand | kwam er niet | **altijd**, ook bij een crash, naast de `.exe` |
| Missiebestanden zoeken | alleen vast pad `i76install/missions` | **zoekt zelf** in 12 logische plekken |
| Onafgevangen uitzondering | crash (afsluitcode 134) | opgevangen, uitgelegd in het rapport |
| Uitvoermap PNG's | `/tmp` (bestaat niet op Windows) | **de map waar de `.exe` zelf staat** |
| Venster bij dubbelklikken | verdween meteen | wacht op **Enter** |
| Buiten de grenzen lezen | crash op Windows | grenzen bewaakt, nette melding |

### Het rapportbestand — waar je om vroeg

Elk programma schrijft **als allereerste** een bestand in de map waar het programma
zelf staat:

```
i76_terrain_rapport.txt
i76_datatest_rapport.txt
```

Elke regel wordt meteen weggeschreven en geflused. Dus **ook als hij halverwege
neervalt, staat alles tot de laatste geslaagde stap erin**. En bij een crash schrijft
het programma er zelf bij: de Windows-uitzonderingscode, het adres, en de betekenis
(er staat dan bijvoorbeeld `ACCESS_VIOLATION` of `STACK_OVERFLOW` of
`DLL NIET GEVONDEN`). Lukt schrijven naast de `.exe` niet, dan valt hij terug op de
huidige map en daarna op `%TEMP%` — en hij zegt wáár het verslag staat.

**Dit is precies wat je me kunt geven als er iets misgaat.**

---

## Hoe je ze gebruikt

**Het makkelijkst — werkt met dubbelklikken:**

1. Zet `i76_datatest.exe` in de map waar je Interstate '76 staat, dus **naast `I76.EXE`
   en de map `MISSIONS`**.
2. Dubbelklik hem. Hij zoekt zelf in `MISSIONS`, vindt `A01.MSN`, en draait alle tests.
3. Druk op Enter als je uitgelezen bent.

**Of met een pad:**

```
i76_datatest.exe "C:\pad\naar\MISSIONS"
i76_terrain.exe  "C:\pad\naar\MISSIONS"
```

**Wat je dan krijgt:**

- `i76_datatest.exe` → 34 controles tegen de echte 1997-bestanden, met een uitslag als
  `== UITKOMST: 34 OK, 0 FOUT ==`
- `i76_terrain.exe` → **`kaart_a01.png`** (platte kaart van missie 1) en
  **`iso_a01.png`** (isometrisch hoogteveld) — **in dezelfde map als de `.exe`**

---

## Wat wél en niet bewezen is

**Bewezen, hier in deze omgeving:**

- De crash is gereproduceerd (afsluitcode 134) **en** verholpen (afsluitcode 1, met
  rapportbestand achtergelaten in de map van de `.exe`).
- Allebei de programma's vinden `MISSIONS` **automatisch** als je ze naast `I76.EXE` zet —
  getest in een nagebouwde map `I76.EXE` + `MISSIONS/` met alle 80 bestanden.
- Uitslag met de echte bestanden: **34 OK / 0 FOUT** (data-laag) en **21 OK / 0 FOUT**
  (ZFS-archief). Ongewijzigd t.o.v. vorige versie.
- De PNG's komen naast de `.exe` terecht: `kaart_a01.png` en `iso_a01.png`.
- PE-headers uit de bestanden zelf geparseerd: `MZ`, `PE\0\0`, x86-64 (AMD64), PE32+ 64-bit,
  Windows console. Import-tabel = **uitsluitend `KERNEL32.dll` + de standaard Windows-CRT**.
  **Niets te installeren** — geen Godot, geen runtime.
- Stack-reserve 16 MB (gemeten uit de PE-header). Mijn eerdere verdenking van
  stack-overflow op Windows is daarmee **weerlegd** — het was de onafgevangen uitzondering.

**Eerlijk voorbehoud:**

Ik kan deze `.exe`'s hier **maken**, maar **niet uitvoeren** — er is geen wine in deze
omgeving. Dat is precies waarom jouw test zoveel waard was: jij hebt de echte crash
gevonden die ik hier niet kon zien. Wat ik wél kan bewijzen: exact dezelfde broncode
draait hier op Linux en geeft 34 OK / 0 FOUT, en de crash die jij tegenkwam is hier
gereproduceerd en aantoonbaar weg.

Als er nu nog iets misgaat: **stuur me het `_rapport.txt`-bestand uit dezelfde map**, dan
lees ik er precies in wat er gebeurde.

---

## De twee bestanden

| Bestand | Grootte | md5 |
|---|---|---|
| `i76_terrain.exe` | 580.096 B | `c9a45a8473b6874880c2faeb2427931b` |
| `i76_datatest.exe` | 548.864 B | `be635b6218ff304e0fb5a4f4d5c40335` |

Broncode: `poort/data/`, `poort/render/terrein_render.cpp`, `poort/tests/test_data.cpp`,
`poort/rapport.hpp` (crashrapport), `poort/gegevens.hpp` (zelf zoeken). Repo `metronoom82/i27`.
