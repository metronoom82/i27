# `.geo`-formaat 1997 — wat de engine écht leest (bewezen uit I76.EXE)

*2026-12-23. Zevende en laatste datasoort die I26 inlaadt, vooraf geverifieerd tegen onze eigen
1997-data + tegen de 1997-gold-executable als woordenboek. Aanleiding: I26's `Geo/GeoMesh.cs`
documenteert vijf velden als onbekend (`Unk_0x04`, `Unk_0x20`, face `Unk_0x00`, `Unk_0x1B`,
`Unk_0x32`) — dat waren de laatste open `.geo`-woorden uit ons eigen resterende-lijstje.*

**Kort antwoord: alle vijf zijn aantoonbaar ón gelezen door de 1997-loader.** Dat is
hetzelfde soort resultaat als onze eigen "bewezen geen lezer"-lijst (`GAMEPLAY_STATS.md` §9),
en het is direct bruikbaar voor I26.

## 1. De loader in I76.EXE (1997-gold, md5 6cc509ad…)

De volledige `.geo`-parser staat op **0x47c6d0 – 0x47cab3** (687 bytes), met als enige aanroeper
de naam-cache op **0x47c440 – 0x47c55c** (aanroep op 0x47c4f1). De loader begint met de
magic-controle:

```
0x47c6d8: cmp dword ptr [ecx], 0x2e47454f    ; ".GEO"  (0x2E47454F, little endian "OEG.")
```

De aanroeper haalt het bestand op via 0x491a60 (file-load) en beheert alleen een hash-tabel
op naam (case-insensitive, `and eax,0xdfdfdfdf`, modulo 2029) met een refcount — hij leest
zelf **geen enkel** bestand-offset. De buffer die hij doorgeeft, is de rauwe `.geo`-inhoud.

### Wat de loader wél leest (instructie voor instructie nagegaan)

| bron in het bestand | grootte | wat de engine ermee doet |
|---|---|---|
| +0x00 magic `".GEO"` | 4 | vergeleken met 0x2E47454F; ongelijk → `return 0` |
| +0x18 `nv` | 4 | aantal hoekpunten (gelezen op 0x47c6f8, 0x47c7a1, 0x47c7e6, 0x47c7f3) |
| +0x1C `nf` | 4 | aantal vlakken (0x47c70d, 0x47c853, 0x47ca9f) |
| +0x24 vertices `nv×12` | 12/hoekpunt | elk coordinaat + constante X/Y/Z (0x47c7a8–0x47c7e9) |
| daarna normalen `nv×12` | 12/hoekpunt | gekopieerd (0x47c7f8–0x47c839) |
| face +0x04 VertexCount | 4 | aantal hoekpunten in dit vlak |
| face +0x08/0x09/0x0A RGB | 3×1 | elk × 1/255 → gepakte kleur (call 0x43b450) |
| face +0x0B plane | 4×f32 | **wordt wél gelezen** (0x47ca60–0x47ca79, 4 dwords) |
| face +0x1F RasterRow | 1 | → runtime +0x1C |
| face +0x20 TextureFlags | 1 | → runtime +0x1D |
| face +0x21 Translucency | 1 | → runtime +0x1E |
| face +0x22 Texture | 16 | 15 tekens gekopieerd; daarna extensie-afhandeling, zie §3 |
| face +0x37 vertex-records | 16/hoekpunt | index, normalen-index, u, v (0x47c9ed–0x47ca07) |

De face-stride wordt berekend als **`vc·16 + 0x37`** (0x47ca8c–0x47ca9d) — precies I26's
`FaceFixed=0x37` + `FaceVertexSize=0x10`. Elke vertex-record is dus 16 bytes en de vaste
face-kop is 55 bytes. **I26's parser klopt byte voor byte met de 1997-engine.**

### Wat de loader NIET leest — de vijf "onbekende" velden van I26

| veld | offset | gelezen? |
|---|---|---|
| header `Unk_0x04` | +0x04 | **nee** |
| header `Name` | +0x08 | **nee** (de engine gebruikt de aangevraagde bestandsnaam als cachesleutel) |
| header `Unk_0x20` | +0x20 | **nee** |
| face `Unk_0x00` | +0x00 | **nee** |
| face `Unk_0x1B` | +0x1B | **nee** |
| face `Unk_0x32` (5 bytes) | +0x32 | **nee** |

Register-voor-register nagelopen: het bestand staat in `ecx` (header) en `ebx` (face-pointer).
Voor `ebx` zijn de gebruikte offsets exact `{0x04, 0x08, 0x09, 0x0A, 0x0B, 0x0F, 0x13, 0x17,
0x1F, 0x20, 0x21}` (plus `lea …[ebx+0x22]` en `lea …[ebx+0x37]`, die een text-scan missen).
0x00, 0x1B en 0x32 komen in de hele functie niet voor; voor de header worden alleen +0x00,
+0x18 en +0x1C aangeraakt.

> **Scope van de bewering:** dit gaat over de loader en zijn enige aanroeper. Een andere
> functie die rechtstreeks in een `.geo`-buffer zou kunnen kijken is niet uitgesloten, maar
> de enige plek in de exe die de magic `".GEO"` vergelijkt is 0x47c6d8.

### Overige vastgelegde constanten

| adres | waarde | betekenis |
|---|---|---|
| 0x4de0b8 / 0x4de0bc / 0x4de0c0 | 0.0 / 0.0 / 0.0 | worden bij élk vertexcoordinaat opgeteld → geen transformatie in deze build |
| 0x4a6954 | 0.003921568859368563 | = **1/255** → de RGB-bytes zijn 0..255 |
| 0x4a695c | 1.0 | `1/vc` → de engine berekent per face het **zwaartepunt** (som van de hoekpunten × 1/aantal) en zet dat in de runtime-struct (+0x34/+0x38/+0x3C); dat veld staat dus **niet** in het bestand |

## 2. Wat onze 7 `.geo`-bestanden bevatten

Alle zeven parsen schoon met I26's layout (magic klopt, geen indexfouten, buffer loopt exact
tot het eind). `Unk_0x20` = 0 en face `Unk_0x1B` = 0 in **alle** bestanden en alle faces.

| bestand | naam | nv | nf | `Unk_0x04` | bijzonderheden |
|---|---|---|---|---|---|
| chunk1.geo | CHUNK1 | 4 | 4 | 30 | rasterrow 5, geen textuur, rgb(65,68,68) |
| chunk2.geo | CHUNK2 | 6 | 8 | 84 | id., één face met `Unk_0x32`=`0000000000` |
| chunk3.geo | CHUNK3 | 4 | 4 | 30 | zelfde topologie als chunk1, ~0,43× geschaald, andere rgb |
| chunk4.geo | CHUNK4 | 4 | 2 | 20 | vlak (z=0), 2 vierhoeken |
| hdlt_msk.geo | HDLT_MSK | 8 | 1 | 117 | koplampmasker, textuur `HEADLT`, texflags 5, transl 1, rasterrow 4 |
| hdlv_msk.geo | HDLV_MSK | 8 | 1 | 117 | zelfde topologie, breder (42,1 vs 15,5 eenheden) |
| needle.geo | NEEDLE | 6 | 4 | 33 | wijzernaald, texflags 1, rgb(252,0,103) |

### Waargenomen patronen (nieuwe informatie, bruikbaar als bijdrage)

1. **face `Unk_0x00` is een permutatie van `0..nf−1`** — in alle 7 bestanden draagt elke face
   een unieke waarde uit die reeks (chunk1: 3,0,2,1 · chunk2: 7,0,6,1,5,2,3,4 · chunk4: 1,0 ·
   needle: 3,0,2,1). Het is dus geen willekeurig getal maar een **face-index onder een andere
   volgorde** (sorteer-/draw-order-index).
2. **face `Unk_0x32` byte 0 = 0xFF uitsluitend op face 0** — in alle 7 bestanden, zonder
   uitzondering. Byte 1 = 0x01 op elke face behalve één (chunk2, face 7 = 0x00); bytes 2–4
   altijd 0.
3. **header `Unk_0x04` is schaal-onafhankelijk en hangt alleen van de topologie af.** Bewijs:
   chunk1 en chunk3 hebben een identieke vlaktopologie (zelfde indexlijsten, zelfde normalen,
   vlak-identieke planes op de d-component na) maar chunk3 is ~0,43× geschaald — en tóch is
   `Unk_0x04` bij beide 30. Ook hdlt/hdlv (zelfde topologie, andere breedte) zijn beide 117.
   Een lineaire formule in (nv, nf, som van de hoekpunten, aantal unieke edges) past **niet**
   op alle 7 bestanden (geen enkele coëfficiëntencombinatie −8..8) — de waarde is dus geen
   eenvoudige telfunctie. Gezien de engine hem niet leest, is dat ook niet meer te achterhalen
   uit de exe.

## 3. De textuurnaam van een face wordt door de engine aangevuld

De loader kopieert de 16-byte naam op face +0x22 en probeert dan:

```
0x47c916: mov edi, 0x4de0f4      ; ".tmt"   → naam + ".tmt", lookup via 0x491cc0
0x47c955: jne klaar              ; gevonden → klaar
0x47c957: push 0x2e              ; '.'
0x47c95d: mov edi, 0x4de0a0      ; ".map"   → extensie vervangen door ".map"
```

Dus de 1997-engine probeert eerst **`<naam>.tmt`** en daarna **`<naam>.map`** — voor `.geo`-textures.
Ter vergelijking: I26's `TextureResolver` probeert `.m16 → .map → .vqm`. Beide dekken onze data
(de `.geo`-namen die in onze bestanden voorkomen zijn leeg of `HEADLT`), maar het is een
concreet verschil dat bij het poortwerk het onthouden waard is.

## 4. Wat dit betekent voor de poort

- **I26's `.geo`-parser is correct** — elke offset die zij gebruiken komt exact overeen met wat
  de 1997-engine leest, inclusief de face-stride `vc·16 + 0x37`.
- **De vijf onbekende velden zijn geen risico voor de poort**: de engine gebruikt ze niet, dus
  I26 hoeft er niets mee. Ze mogen blijven staan als round-trip-data (bewaren bij schrijven),
  precies zoals I26 nu doet.
- **Bijdrage-kandidaat voor I26** (`re/out/i26-bijdrage-2/`, nog niet gepost zoals afgesproken):
  de vijf `Unk_*`-velden kunnen in de documentatie het label *"niet gelezen door de 1997-engine
  (bewezen, 0x47c6d0)"* krijgen, plus de drie patronen uit §2. Dat sluit vijf open vragen in
  één keer, met bewijs uit de executable zelf.
- Onze eigen resterende-lijst is hiermee op één punt na leeg: `.geo`-woorden ✅ (dit document).
  Wat nog open staat (blokkeert de poort niet): schaal 1→5, GarageRec +0x38 u32=1,
  klasse-3-paden/type-11, Nitro (buiten scope).
