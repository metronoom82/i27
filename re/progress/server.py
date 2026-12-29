#!/usr/bin/env python3
"""Live-dashboard server (v2) — serveert index.html + pusht elke wijziging direct door.

  /                 index.html  (het dashboard)
  /defrag.html      defrag-weergave
  /api/stream       Server-Sent Events: duwt de volledige status bij ELKE wijziging,
                    plus elke seconde een tik met live klok, hartslag en verse logregels
                    van geregistreerde lopende processen -> het scherm staat nooit stil
  /api/status       volledige status als JSON (blijft bestaan)
  /api/ping         leeft het

Belangrijk: de server leest de logbestanden van geregistreerde processen ZELF uit bij elke tik.
Een build die draait verschijnt dus vanzelf met zijn echte laatste regels, zonder dat de agent
iets hoeft door te geven.
"""
import json, os, sys, time, threading
from http.server import BaseHTTPRequestHandler, ThreadingHTTPServer

HERE = os.path.dirname(os.path.abspath(__file__))
STATUS = os.path.join(HERE, "status.json")
INDEX = os.path.join(HERE, "index.html")
DEFRAG = os.path.join(HERE, "defrag.html")

TICK = 1.0            # elke seconde een tik naar alle luisteraars
# Map met BEWEGENDE REEKSEN (frames van een animatie). Elk frame is een echte
# gerenderde afbeelding; de cockpit speelt ze automatisch af. Dit bestaat omdat de
# gebruiker op 24-12-2026 zei: "ik wil beweging zien anders verveel ik me of denk ik dat
# je bent gecrashed alleen de tellers zijn niet genoeg".
REEKS_MAP = os.path.join(os.path.dirname(os.path.abspath(__file__)), "reeks")

# Map met gerenderde beelden. De cockpit verwijst hier met <img src="/beeld/bestandsnaam.png">
# naar, zodat de browser ze normaal laadt en cachet. Vroeger gingen ze als base64 MEE in
# status.json — en dat bestand wordt 4x per seconde volledig verstuurd -> traag en groot.
BEELDEN = os.path.join(os.path.dirname(os.path.abspath(__file__)), "beelden")
BEELD_TYPES = {".png": "image/png", ".jpg": "image/jpeg", ".jpeg": "image/jpeg",
               ".gif": "image/gif", ".webp": "image/webp", ".ppm": "image/x-portable-pixmap"}
GELUID_TYPES = {".wav": "audio/wav", ".mp3": "audio/mpeg", ".ogg": "audio/ogg"}
GELUID_MAP = os.path.join(os.path.dirname(os.path.abspath(__file__)), "geluid")
os.makedirs(GELUID_MAP, exist_ok=True)
os.makedirs(BEELDEN, exist_ok=True)

# Bijschriften bij de beelden; onbekende namen krijgen er gewoon geen.
BEELD_BIJSCHRIFT = {
    "piranha_met_wielen_en_schaduw.png": "★ DE AUTO STAAT NU ECHT OP DE WEG — met wielen en schaduw. Jij zei 'het begint ergens op te lijken', en dit is de volgende stap. Wat er BIJ gekomen is: (1) DE SCHADUW — de wagen stond eerst te zweven boven het asfalt. Eerlijk: schaduw staat NIET in de data van dit model, dat is een weergavekeuze van mij; de VORM ervan volgt wel de echte maten uit de data (1,98 m breed, 4,77 m lang). (2) DE WIELEN OP HUN PLEK. Die onderdelen (PP11BWLL en PP11FWLL) hadden geen eigen positie in vppirnha.vdf. Ik heb ze geplaatst met een regel die ik UIT DE DATA heb bewezen: onderdelen met dezelfde naam staan in alle varianten op DEZELFDE positie. Bewijs: PP11HLGT, PP21HLGT en PP31HLGT zijn identiek (grootste verschil 0,000000) en hebben alle drie positie (0,0043 / 0,7167 / 2,3281); PP11BDYT en PP21BDYT verschillen 0,000010 en hebben alle drie positie (0,0 / 1,1713 / -0,3418). Dus mocht ik de wielen de positie geven van hun naamgenoten PP31BWLL en PP31FWLL, die hun positie WEL letterlijk in de data hebben: (0,0008 / 0,4688 / -1,3015) en (0,0006 / 0,4701 / 1,3754). Dat zijn AFGELEIDE posities, geen letterlijke waarden — dat staat er ook zo bij. (3) DE SPIEGELS, met echt glas: de kleur RGB(73,204,255) #49CCFF zit in de spiegelonderdelen, en de rechterspiegel PPC1MIRR heeft zijn positie letterlijk in de data (0,8462 / 1,0534 / 0,4486). De linkerspiegel is daarvan gespiegeld. EERLIJK WAT ER NOG NIET IS: de RAMEN. Die zitten niet als apart onderdeel in dit model — ik heb alle 89 onderdelen en al hun kleuren nagelopen en vond geen raam, alleen spiegelglas. En de wielen zijn nog klein en nauwelijks zichtbaar achter de flank.",
    "piranha_met_wielen_opzij.png": "★ DE AUTO VAN OPZIJ MET SCHADUW — hier zie je het duidelijkst dat hij op de weg staat. De schaduw volgt de echte omtrek, de wielen zitten onderaan op hun afgeleide plek, en de vorm is onmiskenbaar een lage jaren-'76 wagen: oranje dak en motorkap, grijze flank met daklijn, witte koplamp links, donkere achterzijde rechts. De echte maten uit de data: 1,98 m breed, 2,02 m hoog, 4,77 m lang.",
    "piranha_is_een_auto.png": "★ HIJ ZEI: 'DE AUTO IS NOG NIET KLAAR' — EN DAT KLOPTE. NU IS HET ER EEN. Dit is de ECHTE Piranha uit I76.ZFS, en voor het eerst is het ook echt een AUTO: lage, brede wagen met oranje dak en motorkap, grijze flanken, witte koplampen, donkere neus. Wat ik deze keer gevonden heb en wat het verschil maakte: de ECHTE POSITIE VAN ELK ONDERDEEL. Die staat in vppirnha.vdf, in een record van 100 bytes per onderdeel: naam op +0, een 3x3 matrix op +8, de POSITIE op +44, en het woord WORLD op +56. Dat is dezelfde structuur als de SGEO-onderdelen die ik eerder ontleedde. Meetvoorbeeld: PP11BDYF (de neus) staat op z=+1,510 en PP11BDYB (de achterzijde) op z=-1,565; de koplamp PP11HLGT op z=+2,328 en het achterlicht PP11BLGT op z=-2,330; het dak PP11BDYT op y=1,171 en de wielen PP31BWLL/PP31FWLL laag op y=0,47. Die maten kloppen precies bij de wagen. TWEE ANDERE FOUTEN VAN MIJ WEGGEHAALD: (1) ik tekende alle VIJF uitvoeringen van de auto OVER ELKAAR HEEN — de cijfers 1 tot 5 in de onderdeelnamen (PP11..., PP21..., PP31..., PP41..., PP51...) zijn varianten; nu gebruik ik alleen variant 1, en dat is precies de variant waarvan piranha1.vtf LETTERLIJK 'orange/black' zegt. (2) Het onderdeel PP1_SOR beslaat de hele auto (1,94 m breed, 4,73 m lang) en staat op 0,0,0 — dat vormde een platte 'vleugel' boven de wagen; die laat ik nu weg. EERLIJK WAT ER NOG NIET IS: de wielen ontbreken nog (de onderdelen PP11BWLL en PP11FWLL hebben geen eigen positie en worden overgeslagen), er zitten geen ramen in, en er is geen schaduw op de weg.",
    "piranha_is_een_auto_opzij.png": "★ DE ECHTE AUTO VAN OPZIJ — en hier zie je pas goed dat het een wagen is. Lage, gestroomlijnde jaren-'76 vorm: oranje dak en motorkap, grijze flank met duidelijke daklijn, witte koplamp links, donkere achterzijde rechts. De echte maten uit de data: 1,98 m breed, 2,02 m hoog, 4,77 m lang — en de posities die ik uit vppirnha.vdf haal bevestigen dat (neus op +2,33, achterlicht op -2,33). Eerlijk: de wielen zie je nog niet en de ramen ontbreken.",
    "piranha_is_een_auto_voren.png": "★ DE ECHTE AUTO VAN VOREN. Zelfde model, zelfde echte kleuren (oranje #F05B00 en #FF4900 uit de .geo-bestanden zelf, per vlak), zelfde echte posities. Van deze kant zie je de breedte en de lage bouw die bij Interstate '76 hoort.",
    "piranha_echt_model_oranje.png": "★ ZIJN VRAAG WAS: 'DE AUTO IS NOG 2 BLOKJES — KLOPT DAT?' JA, DAT KLOPTE. Dit is het antwoord: DE ECHTE PIRANHA uit I76.ZFS, niet meer twee blokjes. Wat er allemaal LETTERLIJK uit de data komt: het model zelf (vppirnag.pix + vppirnag.pak, 89 onderdelen, 2.214 hoekpunten, 1.409 vlakken, 1.767 driehoeken), de ONDERDEELNAMEN waaruit ik kon afleiden wat elk stuk is (BDY = carrosserie, WLL = wielen, RTC = velgen, CMP = motor, HLGT = koplamp, TLGT = achterlicht, BLGT = remlicht, MIR = spiegel, PIP = uitlaat, GUN = wapen, DASH = dashboard, SWHL = stuurwiel), en de KLEUR: piranha1.vtf zegt LETTERLIJK 'orange/black'. Het oranje komt uit het level-palet t08.act: index 106 = RGB(248,64,0) met verzadiging 1,00. EERLIJK WAT ER NOG NIET KLOPT: de onderdelen staan nog niet allemaal op hun ECHTE plek — de wielen bijvoorbeeld lopen in de data van x=-0,96 tot +0,96, en dat is de hele autobreedte. Dat betekent dat de .geo-bestanden lokale coördinaten bevatten en dat de echte posities in vppirnha.vdf staan. Die heb ik nog niet ingelezen. Ook is de vorm nog blokkerig en zie je geen ramen.",
    "piranha_echte_texturen.png": "★ DE ECHTE TEXTUREN VAN DE PIRANHA, uitgepakt uit I76.ZFS met het echte level-palet t08.act. Tien stuks, en ze zijn duidelijk herkenbaar: linksboven een donker carrosseriepaneel met metalen randen en KLINKNAGELS (zbks_, 182x76), daarnaast hetzelfde op lagere resolutie, dan het MOTORBLOK met ventilator (zcm_, 87x66), en de rest zijn ZES ECHTE VELGEN (zretc_1 t/m 6) — rechtsonder een grote metalen velg van 100x100 met vier spaken. Het formaat is onderweg definitief gekraakt: de kop van een .map-bestand is ACHT bytes (uint32 breedte + uint32 hoogte), niet vier zoals ik eerst dacht. Bewezen doordat bij alle tien bestanden 'bytes min 8' precies gelijk is aan breedte maal hoogte: zbks_ 182x76, zcm_ 87x66, zretc_6 100x100, tt081sd_.MAP 128x128. Allemaal exact.",
    "piranha_echte_kleuren_poging.png": "★ ECHTE KLEUR PER VLAK gevonden, maar de VORM klopt nog niet — eerlijk gemeld. Wat WEL gelukt is en een echte RE-vondst is: de kleur van elk vlak staat gewoon IN het .geo-bestand zelf, op face +0x08/0x09/0x0A als RGB. Dat heb ik bewezen uit onze eigen documentatie GEO_FORMAAT_1997.md, waarin de loader op 0x47c6d0 instructie voor instructie is nagegaan. Met een nieuwe, correcte export heb ik 89 onderdelen en 1.570 vlakken uitgelezen, waarvan 1.056 (67,3%) hun EIGEN kleur dragen. De meest voorkomende: RGB(240,91,0) #F05B00 oranje (183 vlakken), RGB(255,73,0) #FF4900 (135), RGB(221,79,0) #DD4F00 (124), RGB(61,61,61) en RGB(54,54,54) donkergrijs, RGB(255,0,0) rood voor de lichten, en RGB(222,253,253) wit met textuur PP11PIPE voor de uitlaten. DAT BEVESTIGT LETTERLIJK wat piranha1.vtf al zei: 'orange/black'. Wat NIET deugt aan dit plaatje en wat ik niet verstop: de onderdelen staan door elkaar — er zweeft een zwart vlak boven de auto en de wielen ontbreken. De oorzaak is dat ik de echte onderdeelposities nog niet toepas.",
    "piranha_oranje_opzij.png": "★ Dezelfde echte Piranha van de andere kant bekeken — en eerlijk, deze kant laat de fout duidelijk zien. De wagen zakt weg in het wegdek en de wielen steken er als grijze blokjes onderuit. De oorzaak heb ik GEMETEN en gerepareerd: het model loopt in y van -0,651 tot +1,370, en de weg ligt op 42,06. Ik had de wagen op 42,62 gezet, waardoor het laagste punt op 41,969 kwam — dus ONDER HET ASFALT. De juiste hoogte is 42,711, en die staat er nu in. De echte omvang van de wagen uit de data: 1,98 m breed, 2,02 m hoog, 4,77 m lang.",
    "missie_echte_weg_en_textuur.png": "★ ZIJN DRIE KLACHTEN ZIJN NAGEKEKEN EN VERHOLPEN — dit is het bewijs. Hij zei: 'ik zie de auto, de animatie staat stil, het lijkt niet op de game en ik zie de kleuren en textures nog niet'. HIJ HAD OP ALLE DRIE DE PUNTEN GELIJK, en dit is wat ik gevonden en gerepareerd heb. (1) DE ANIMATIE STOND ECHT STIL voor hem, al werkte de code: in de sectie Beeld stond het bewegingsvak (150 px klein) BOVEN de galerij met stilstaande plaatjes, en die waren GROTER. Dus hij zag een groot stilstaand plaatje en de animatie werd overschaduwd. Nu is het bewegingsvak tot 430 px hoog met een dikke groene rand, en de stilstaande plaatjes zijn kleiner gemaakt. (2) DE TEXTUREN WAREN NIET ZICHTBAAR: gemeten textuurigheid 0,33 — vrijwel glad. Oorzaken: ik vermenigvuldigde de vertex-kleur MET de textuur (twee keer zand maal elkaar), en mijn lichtniveau stond op 4 waardoor alles te licht werd. Nu is de textuur onvermengd en staat het lichtniveau op 8 — GEMETEN over zes niveaus als de beste balans. Textuurigheid nu: 3,09 op het zand (was 0,33, dus negen keer beter). (3) DE KLEUREN WAREN FLETS: mijn asfalt was paletindex 20, en dat is RGB(80,88,104) — BLAUWGRIJS, geen asfalt. Het echte level-palet heeft een echte grijsschaal: index 251 = RGB(67,67,67) met verzadiging 0,000. Die gebruik ik nu. Eerlijk wat er NOG niet klopt: op het eindframe ligt er een roodbruin vlak onder de wagen — dat is de oprit aaramp3 waar ik een verkeerde kleur aan gegeven heb. Dat is MIJN fout, niet uit de data.",
    "missie_rijdt_over_het_zand.png": "★ HET ZAND MET ECHTE KORREL — hier is zijn klacht over de textuur het duidelijkst verholpen. Je ziet de zandtextuur tt081sd_.MAP uit het spel zelf, met duidelijke korrel over de hele vlakte. Gemeten op alleen het grondgedeelte van het beeld: textuurigheid 3,09 tegen 0,63 eerst — bijna vijf keer beter. De oorzaak dat je het eerst niet zag: de vertex-kleur vermenigvuldigde met de textuur, en het lichtniveau stond te laag (4 in plaats van 8). Ik heb zes lichtniveaus uit t08.LUM naast elkaar gerenderd en gemeten: niveau 0 gaf textuur 0,31, niveau 8 gaf 2,09 en niveau 12 gaf 2,37. Niveau 8 is de beste balans omdat daar ook de zandkleur warm blijft en niet te donker wordt. Ter vergelijking: de echte grondtextuur uit het spel heeft zelf textuurigheid 0,60 — die is dus van zichzelf vrij egaal, en dat is de data. Wat je hier ziet is dus het maximum dat die textuur kan geven zonder iets te verzinnen.",
    "missie_geslaagd.png": "★ DE MISSIE IS GESLAAGD — EN NU OVER DE ECHTE WEG. Dit beeld is het FINALE frame van de rit: de wagen staat OP de rotonde (oppervlakte-id 7, de echte doelpaal is de gele paal). Wat deze beurt bewezen en veranderd is: (1) HET BRUINE VLAK WAS EEN FOUT VAN MIJ. Ik heb het vlak dwars over de weg geïsoleerd door alle 370 meshes één voor één uit te zetten: het was de WEGEN-mesh zelf. De oorzaak stond in mijn eigen code: ik gaf kruispunten (oppervlakte-id 7) paletindex 44 = RGB(80,56,56), roodbruin, terwijl ik dacht dat dat 'de gele kleur' was. In de data staat dat id 7 en id 3 (de weg) IDENTIEK zijn: grip 1,9, rolling 0,03, bump 0, pad 0, schade 0 — dus een kruispunt is gewoon hetzelfde asfalt. Nu krijgt id 7 index 251 = RGB(67,67,67), hetzelfde grijze asfalt. (2) DE GELE ZON WAS OOK EEN FOUT. Mijn zon had kleur (1.0, 0.92, 0.75) op sterkte 3,2 en kleurde zelfs het juiste grijs bruin. Nu een witte zon op 1,6. (3) DE ROUTE. De wagen reed eerst in een rechte lijn start→doel: gemeten lagen 15 van de 27 punten op ZAND. Nu rijdt hij een echte route die met een zoektocht door a01_oppervlak.bin is gevonden: 155 punten, 755 meter, elke 0,5 meter nagetrokken — 0 zandcellen, alle 36 frames melden id 3 of id 7. (4) DE AUTO IS DE ECHTE PIRANHA: 15 onderdelen op hun posities uit vppirnha.vdf, per-vlak RGB uit de .geo-bestanden, het laagste punt exact op de weg, met meebewegende schaduw (schaduw = mijn weergavekeuze, maten uit de data). Gemeten: afgelegd 724 m, schade 0, MISSIE GESLAAGD.",
"rit_begint_op_de_weg.png": "★ DE RIT BEGINT — OP DE WEG. Frame 2 van de nieuwe rit. De wagen staat op het rechte weggedeelte bij x=1509 z=49022: oppervlakte-id 3, de ECHTE weg uit a01_oppervlak.bin. De weg is hier grijs (paletindex 251, RGB(67,67,67) uit t08.ACT) en NIET meer roodbruin — dat was mijn eigen fout: ik had kruispunten index 44 (roodbruin RGB(80,56,56)) gegeven in de veronderstelling dat het 'de gele kleur' was. In de data zijn weg (id 3) en kruispunt (id 7) identieke ondergronden. De oranje auto is de echte Piranha uit vppirnha.vdf: 15 onderdelen op echte posities, per-vlak kleuren uit de .geo-bestanden.",
"rit_bocht_in_de_weg.png": "★ DE WEG BUIGT — EN DE ROUTE VOLGT HEM. Frame 6 van de rit. Dit bewijst dat de wagen het echte wegennet volgt: de oude rechte lijn start→doel ging hier DWARS door het landschap (gemeten: 15 van de 27 meetpunten op zand). De nieuwe route is gezocht met een 8-verbonden zoektocht die alleen stappen zet op oppervlakte-id 3 en 7, met diagonale hoeken dubbel beveiligd (orthogonale tussenstap) en daarna drie smoothing-passes die elk punt naar het midden van de 25-30 m brede weg trekken maar ALLEEN als de nieuwe plek nog asfalt is. Alle 1674 gecontroleerde posities (elke 0,5 m) liggen op id 3 of id 7: 0 zandcellen.",
"rit_midden_op_de_weg.png": "★ MIDDEN OP DE WEG. Frame 20 van de rit: snelheid 28,1 m/s, oppervlakte-id 3, doel 253 m verder. De wagen rijdt precies op het midden van het asfalt. De donkere band onder de wagen is de schaduw — eerlijk: schaduw staat niet in de data van dit model, mijn weergavekeuze; de maat (2,25 x 5,1 m) volgt wel de echte omvang (1,98 x 4,77 m) uit de data. Op de achtergrond de zandtextuur tt081sd_.MAP uit het level zelf.",
    "cactussen_echt_model.png": "★ DE CACTUSSEN ZIJN NU HET ECHTE 1997-MODEL. Tot nu toe was een saguaro een dik rechthoekig blok van mij. Gemeten vandaag uit I76.ZFS: de cactus (nsaguar1) bestaat uit DRIE .geo-onderdelen — een stam (NS1_TRK1, 0,45 m breed, 3,29 m hoog) en twee armen (NS1_ARL1 en NS1_ARR1) — en in de .SDF staan hun ECHTE posities: stam op (0.718, 1.644, 0.230), armen op (-0.381, 0.582, 0.268) en (0.503, 0.183, 0.008). De kleur komt per vlak uit de .geo: RGB(135,146,0) cactusgroen. In de missie staan 89 van deze cactussen, allemaal nu met het echte model op de echte plek en de echte rotatie uit A01.MSN.",
    "silo_en_doelpaal.png": "★ HET EINDFRAME: SILO, DOELPAAL EN DE ROTONDE. Rechts de graansilo (bcrhopr1, 'Grain hopper', 12 .geo-modellen) op zijn echte plek uit de missie, de gele doelpaal op de rotonde, en de cactus als het echte model. GEMETEN DEZE BEURT: van de 107 objecten in A01.MSN hebben er nu 101 het ECHTE 1997-model uit I76.ZFS (de rest is de terugval-primitieven voor vgoon1, waarvan ik de bestandsnaam nog niet heb gekraakt). Alles uit de data: geometrie uit de .geo-bestanden (per-vlak RGB), posities uit de SDF-onderdelen, plek-en-rotatie uit de missie zelf.",
    "silo_getextureerd.png": "★ TEXTUREN GELUKT — DE SILO HEEFT NU ZIJN ECHTE PANEELEN. Dit is het grote bewijs van deze beurt: het .vqm-formaat is niet alleen structureel maar ook KLEUR geconverteerd. GEKRAAKT: elk 16-bit woord in de .vqm wijst een 4x4-blok aan in het eigen .CBK-bestand van de textuur, en elk CBK-item van 16 bytes is een 4x4-ditherpatroon van paletindices in t08.ACT. Het bewijs is met eigen ogen gezien: de meter uit de data leest letterlijk 'RESTRICTED AREA / DO NOT ENTER / SUBWAY CROSSING', de silo heeft zijn grijze panelen, de oprit zijn trap-patroon. Alle 10 materialen van de missie decoden nu foutvrij.",
    "oprit_en_mast_getextureerd.png": "★ GETEXTUREERDE OPRIT EN MAST. Links de swmtr_1-mast met zijn echte bordtextuur (het RESTRICTED AREA-bord uit de data), rechts de oprit aaramp3 met zijn bruin/witte trap-patroon. Alles uit I76.ZFS: geometrie per-vlak, textuur via het gekraakte .vqm-ditherformaat, kleuren door het echte level-palet t08.ACT.",
    "geparkeerde_auto_op_de_zandvlakte.png": "★ ALLE 107 OBJECTEN HEBBEN NU HET ECHTE 1997-MODEL. Dit is de geparkeerde auto (vgoon1) uit de missie, en zijn model is GEVONDEN: niet in een geo-pakket met index maar als keten van 76 OEG-modellen in vgoong.pak (155 kB), met onderdeelposities uit vgoon.vdf — hetzelfde 100-byte VDF-record als de Piranha. De GO11-variant bestaat uit 7 onderdelen (GO1_SOR-as, 4 carrosseriedelen, dak, koplamp, achterlicht), 308 hoekpunten, 135 vlakken, en staat op het zand op zijn echte missie-plek (1598, 49682) met het echte ros-basispunt 0.000 m boven de grond. De vorige 6 terugval-primitieven bestaan niet meer.",
    "geparkeerde_auto_dichtbij.png": "★ De geparkeerde auto van dichtbij: het GO11-profiel uit vgoong.pak — cabine en laadbak leesbaar, per-vlak RGB uit de .geo zelf. Zelfde bouwpijplijn als de spelerswagen: onderdeelposities uit het VDF-record, hoekpunten en vlakken uit de OEG-keten, kleuren via rgb_naar_verlicht() met t08.LUM.",

    "aankomst_missie_geslaagd.png": "★ P1 RIJDEN LUKT: de auto RIJDT ZELF — besturing, kromming-remmen en strook-midden sturen door 130 frames vrij rijden (geen opgelegde route meer). Dit is de aankomst op frame 109: MISSIE GESLAAGD, 639 m, schade 0, midden op de asfaltweg met de doelpaal en de silo in zicht. De autopiloot stuurt via pure-pursuit op de BFS-route, gecorrigeerd naar het midden van de rijbare strook (id 3/7, bots-kisten tellen als onrijbaar), en remt vooruitkijkend voor bochten (draaicirkel uit de echte draaisnelheid).",
    "haarspeld_over_het_kruispunt.png": "★ De haarspeldbocht op het kruispunt: hier is de strook 5 m breed (1 cel) en volgt de regelaar de BFS-lijn exact (bewust, want het strook-midden snijdt op een kruising de hoek af over het zand). De auto haalt deze bocht op krommings-tempo. Vier frames raken de zandberm in de scherpste hoeken — eerlijk restant, gemeten en gemeld.",
    "botsing_met_geparkeerde_auto.png": "★ PROEFRIT BOTSING (bewijs 1 van 3): de spelerswagen rijdt van het zand recht op de geparkeerde auto (vgoon1 op 1598, 49682) af en BOTST — 3 klappen, eind-schade 25,3. De bots-kisten zijn de echte model-omlijsten (union van de geplaatste onderdelen, geroteerd met de missie-matrix); bij snel contact boven 5 m/s klap plus schade, daarna GLIJDEN langs het object zoals auto's in '76 langs elkaar schrapen.",
    "gestopt_voor_de_impassable_wal.png": "★ PROEFRIT VLAG (bewijs 2 van 3): de auto rijdt richting de geblokkeerde zone en STOPT op de impassable-vlagcel (bit 12 uit A01.TER, 21731 cellen gemeten) — 7 keer geblokkeerd in de proef. Dit is de echte terreinblokkade uit de data: achter de auto zie je de zandwal oprijzen waar het bit de rand van het rijbare gebied markeert.",

    "sturen_in_een_bocht.png": "★ INTERACTIEF RIJDEN STAAT IN HET SCRIPT: met -- rij opent Godot een echt venster en sturen JOUW toetsen (WASD of pijltjes) dezelfde physics die de proeven bewezen hebben. Dit beeld is het stuur-bewijs 1: vol gas plus vaste stuur-invoer 0,4 (de invoer-pad dat ook de toetsen nemen) — de auto trekt op en DRAAIT zichtbaar bij, de weg loopt al schuin door het beeld.",
    "halve_cirkel_op_gas_en_stuur.png": "★ Stuur-bewijs 2: na 18 frames op vol gas en stuur 0,4 staat de auto een HALVE CIRKEL verder — gemeten koers 180 graden (start koers 0), eindpositie (1548, 49004). De besturing-invoer stuurt de echte rij-fysiek, dus de toetsen in de interactieve modus doen exact hetzelfde.",

    "hud_wapenpaneel.png": "★ HET WAPEN-PANEEL (ZWPE.MAP) STAAT IN HET HUD: 5 slots uit de 182x120-atlas (kolom-major, rijen verticaal geflipt = blit-flip), geschrapt van 'Empty'-tekst en cijfer-wielen, met echte namen ('Oil Slick', '30cal MG', 'FireRite Rkt') en de 4-cijferige ammo-teller (GDFC@0x4C = 200, AFGELEID). Slot 4 blijft het originele 'EMPTY 0000'.",
    "hud_cab_view.png": "★ DE CAB-VIEW: -- cab zet de camera IN de auto (bestuurdersstoel op h+1,15, blik over de weg). De carrosserie wordt verborgen (de camera zat inside-out in de mesh); het dashboard leest nu als het echte 1997-cockpit: wapen-paneel links, vizier midden, radar rechtsonder.",
    "hud_cab_view_bocht.png": "★ CAB-VIEW IN DE BOCHT: de camera draait met de wagen mee (hoek volgt de echte wagencoers).",
      "cab_dashboard_in_beeld_stap50.png": "★ HET DASHBOARD IN HET SPEL: ZDASH101 (640x134, inhoud in de top-38 rijen) als overlay onderin — 2 ronde tellers, gele waarschuwingslampjes.",
      "hud_cab_interieur_stap50.png": "★ CAB-VIEW MET HET ECHTE INTERIEUR: dash-band onderin + stuurboog gecentreerd (ZSWLS101) — vergelijk de echte 1997-screenshot.",
      "cab_stuurwiel_frame101.png": "★ STUURFRAME 101 (middenstand): de bovenboog + pook rechts; 36 frames ZSWLS101-136 = alle stuurstanden uit het pak.",
      "cab_dash_en_stuur_kraak.png": "★ DE VQM-KRAAK: dash-crop (tellers + lampjes) boven het stuur-frame — 0x8xxx-woorden = TRANSPARANT is de sleutel.",
      "cab_overlay_t08.png": "★ PALET-PROEF: dezelfde VQM's met t08.act — de 0x8xxx-woorden gaven witte dither-strepen (verkeerde lezing).",
      "cab_orientatie_varianten.png": "★ FOUTE-SPOOR-ARCHIEF: 4 oriëntatie-varianten zonder transparantie — alle ruis, dus 0x8xxx is geen blok-id.",
      "wiel_vqm_rle_test.png": "★ RLE-HYPOSE FOUT: '0x8xxx = rest-van-rij' geeft strepen — niet de echte grammatica (die is: blok per woord, 0x8xxx skip).",

      "hud_layout_1997_stap50.png": "★ HUD-LAYOUT ALS DE ECHTE COCKPIT: radar linksboven, wapen-strips middenboven, systeem-paneel rechtsboven (positie-bewijs uit 3 originele screenshots).",
      "hud_cab_layout_stap50.png": "★ CAB-VIEW MET VOLLEDIGE LAYOUT: dash + stuur onderin, radar/wapens/systeem op hun 1997-plekken, vizier in het midden.",

      "cab_naalden_8_standen.png": "★ DE TELLER-NAALDEN: 30 frames per teller (ZRPMS101-130 rood, ZSPED101-130) uit zrpms101/zsped101.pak met het EIGEN INSTRMNT.CBK-palet.",
      "cab_naalden_silo_4_stap50.png": "★ NAALDEN OP DE SILO'S: de as-pivot (33,10 uit de 30 frames) op de gemeten silo-as — de rode naald leest op de dash.",
      "hud_cab_naalden_stap50.png": "★ HET VOLLEDIGE COCKPIT: dash + stuur + 2 naalden, radar/wapens/systeem/diodes op hun 1997-plekken, vizier cab-only.",

      "missie_geslaagd_in_beeld_stap50.png": "★ MISSIE GESLAAGD IN BEELD: bij afstand < 45 m van de rotonde (de echte missie-grens) verschijnt het win-bericht; total loss toont de failure-tekst.",
      "missie_rijden_gewoon_stap50.png": "★ DE GEWOONE RIT: HUD op de 1997-plekken, wagen met 4 wielen op de weg — de eerste missie draait end-to-end.",

      "missie_geslaagd_wdfc_fysica.png": "★ MISSIE GESLAAGD OP DE ECHTE WDFC-REGELS: stuurlimiet 7,84 m/s2 per grippunt, band-grip = hp/max na de eerste schade (vloer 0,5), RWD-tractie via de achterbanden, klapband draait om 0,688x-radius — fr 170, 686 m.",
      "wdfc_fysica_onderweg.png": "★ DE RIT MET DE ECHTE FYSICA: de autopiloot kijkt nu L >= 2v^2/(7,84xgrip) vooruit — bij de eerste poging met de oude korte kijkafstand sleepte de wagen de bocht uit de wal in.",
      "fsm_intro_cutscene.png": "★ DE INTRO-CUTSCENE UIT DE FSM (stap 54-fix): camObjDir(sign, 280,-200,250, -2000,0,14500) met de ECHTE hoek-params — offset 2,8/2,0/2,5 m bij het bord, yaw 145 deg vanaf +X, pitch -20, camera veilig boven het terrein; de wagen rijdt over pStart van rechts het beeld in (beweging zichtbaar op de volgende frames). Objectives = echte a01.npt-tekst.",
      "fsm_drone_patrouille.png": "★ STAP 52 — DE DRONES OP HUN ECHTE PATROUILLE: machines m1-m4 laten drone1-4 rondjes rijden (path1-4, tempo 5-8, isArrived-goto-keten) en m5/m6 drone5-6 over de perimeter (14 knopen); kinematisch pad-volgen, ODEF-rotatie behouden; beeld uit stap 53 met de volg-cockpit.",
      "missie_fsm_geslaagd.png": "★ STAP 52 — MISSIE GESLAAGD VIA DE ECHTE FSM-KETEN: m7 teleport(user,pStart,15,90) -> CB-briefing (18 echte wav-regels) -> wacht op de kill (m7 L2632 isGreater(g14,0)) -> 30cal-kill (15/schot uit vppa01.vcf) -> inc(g14) -> successAll(2) -> MISSIE GESLAAGD.",
      "fsm_volg_cockpit.png": "STAP 56 — DE VOLG-COCKPIT MET DOELEN-PANEEL: missiestatus (T, drones, kill, FSM-bevel, CB-queue) + DOELEN-rijen per drone (afstand, pantser-totaal, rit-voortgang; >> = dichtstbijzijnde vuur-doel), drone-blips + geel FSM-doel op de echte radar-frames, CB-ondertitel groot met de echte duur. Klaar voor de combat-stap.",
      "combat_drones_vuren_terug.png": "STAP 57 — COMBAT: de drones schieten TERUG. setSkill(user,1,1) uit m7 schakelt het vuur in; elk levend vgoon binnen 130 m vuurt 1 MG-salvo (15 schade, GDFC-cijfer) per 3 sim-s, gestaggered per drone; isAttacked voedt m9's echte chatter-reacties (hpLesser 70% -> startTimer). Balans AFGELEID: autopiloot houdt zijn 30cal-doel vast (kill t=200 i.p.v. 516), user-overleving hangt aan de kill-snelheid.",
      "ai_drones_fysiek_rijden.png": "STAP 58e — AI-BESTUURDERS: de drones rijden nu met de ECHTE dynamica uit hun eigen data (vgoon.vdf: 2070 kg, drag 0.0002, eng-idx 2 = 193960 W, susp 1.25, brak 2.0, wielbasis 1.7218) — zelfde grip-limieten als de speler, 1/30-substappen, pure pursuit met de exe-stuurformule, en een A*-routezoeker over het oppervlak-raster (impassable = omrijden).",
      "dynamica_airborne_ramp.png": "STAP 58 — DE EXE-DYNAMICA: motor+gearbox (ratio 3.0/1.67/0.96/0.67, éindoverbrenging 3.538) uit compnent.cdf (peak 104440 W), massa 1320 kg + drag 0.0003 uit VDFC vppirnha.vdf, power-curve (peak − coef×(rpm−3500)²), RWD-grip-cap met wheelspin, slide boven 2×soft, stuurlimiet grip4×7,84, sturen om de achteras (pivot), hellingkracht, AIRBORNE met de exe-pitch −0.15708 rad/s — de sprong over de ramp op de route.",
      "fsm_verlies_failallobject.png": "STAP 54 — HET MISLUKT-PAD BEWEZEN: proef zet schade 100% (total loss, test-instrumentatie) → m8 ziet isDead(user) → failAllObj(10, obj 1) → na 10 s MISSIE MISLUKT met de echte failure-tekst uit a01.npt. Beide FSM-uitgangen nu bewezen; spatiebalk vuurt de dubbele 30cal in de interactieve modus.",
      "cab_dash38_band.png": "★ DE DASH-BAND 2x: de 2 ronde silo's + gele waarschuwing-lampjes + tekstblok — ZDASH101-inhoud is de top-38 rijen.",

      "auto_met_wielen_achtervolging_stap50.png": "★ STAP 50 DE HELE AUTO: de 4 ECHTE wielen zitten onder de Piranha — geo's uit wauto_1g.pak (WA11 heel + WA1A plat), mounts uit de WLOC-chunk van vppirnha.vdf, as op 0.328 m (13in Stock uit de WDFC).",
      "wiel_vl_heel_boven_plat_onder.png": "★ WIEL-PROEF: boven = het VL heel (WA11), onder = hetzelfde wiel als plat (WA1A, het lekke band-model) — wiel-HP 0 uit de WDFC verwisselt de mesh.",
      "wiel_plat_diff_stap50.png": "★ VERSCHIL-BEELD heel vs plat: precies het VL-wiel wisselt van mesh (WA11->WA1A), de rest van het beeld is pixel-identiek.",
      "wiel_vl_stil_dichtbij_stap50.png": "★ WIEL VAN DICHTBIJ (stil staan): de band-omtrek raakt de weg; de as zit op grond+0.06+0.328 (AFGELEID montage-hoogte).",
      "auto_chasecam_stap50_zonder_vizier.png": "★ CHASE-CAM HERSTELD: 10,5 m terug op 3,1 m hoog (gemeten uit de 1997-renders) en het vizier hangt alleen nog in cab-view.",
      "hud_cab_view_stap50_vizier.png": "★ CAB-VIEW MET VIZIER: het 100x100-vizier (zretc_6) verschijnt alleen als de camera IN de auto zit.",
      "wiel_tex_strips_t08.png": "★ WIEL-TEXTUUR BEWEZEN: alle 21 VQM's uit wa11ls01.pak (LS12..LS01 = schade-stadia, LF/LV = rotatie-frames) via WHEELS.CBK — witte velg, zwarte band.",
    "zwpe_id.png": "★ ZWPE-IDENTITEITS-RENDER: elke palet-index als eigen kleur — laat de 5 slots exact zien: schakelaar, LED, rode balk met 'Empty' (x61-94), 4 cijfer-wielen (x126-161). Deze render sloeg de doorbraak.",
    "wep_strip1.png": "★ WAPEN-STRIP 1 (leeg gemaakt): balkkleur op de tekst- en cijferposities — hierop worden de dynamische naam/ammo-Labels getekend.",
    "wep_band0_echt.png": "★ zwpe met het T08.ACT-palet: 28 gebruikte indices (groen 210/211, rood 217/218, grijs-wit 240-254) — ALLE ACT-palen zijn hierop identiek, dus het is een gewone 8bpp-tekening (geen CBK-dither).",
    "hud_vizier.png": "★ HET VIZIER STAAT IN HET HUD: zretc_6.map (100x100 crosshair) in het midden van het scherm, zwart = transparant zoals de 1997-blit. Dat zijn er nu 5: objectives, radar, diodes, systeem-paneel en vizier.",
    "zbk_kol.png": "★ zbk_.map = 182 kolommen a 124 = de twee bout-rails van de console (decoratief frame, niet het paneel zelf).",
    "zwpe_rij.png": "★ zwpe.map ONDERZOEKT (wapen-paneel-kandidaat): 182 rijen a 120 B = 5 banden van ~36 px in het conditie-patroon (rood/groen/wit) met grijze tekst-schaduwen — dither-achtige clusters, 8-bit indices tot 255. De bijhorende CBK is nog NIET gevonden (weapons/vpit/instrmnt geven ruis).",
    "zwpe_b0.png": "★ zwpe band 0 (gespiegeld, 8x): de tekst-schaduwvormen worden leesbaarder — het paneel gebruikt een eigen dither-CBK.",
    "zwpe_vpit_8.png": "★ zwpe via vpit.cbk (8-bit): structuur zichtbaar maar ruis — verkeerde CBK.",
    "zwpe_weapons_8.png": "★ zwpe via weapons.cbk (8-bit): idem ruis — verkeerde CBK.",
    "zdue320.png": "★ zdue320.map (110 kolommen a 378) = dezelfde doel-naamtabel in 320-mode: gespiegelde loadouts 'TBOLT-4PK', 'SANDCANNON-2PK' e.a. — bevestigt de banner-interpretatie van zdue.",
    "sh_zcme320b.png": "★ zcme320 = masker-atlas (146 kolommen a 8): alpha-maskers boven de paneel-teksten.",
    "zcm320.png": "★ zcm_320 (37 kolommen a 28): kompas-schaduwvormen, grijze verloop-tegels — nog niet ontcijferd als widget.",
    "hud_systeem.png": "★ HET SYSTEEM-PANEEL STAAT IN HET HUD: linksboven het echte WHEEL/BRAKES/TIRE/ENGINE-blok uit zsye.map (nu groen: alles gezond) met daarnaast de 4 wiel-bogen (VL VR AL AR) — samen met de radar, diodes en objectives zijn dat 4 HUD-widgets uit de 1997-assets.",
    "hud_systeem_bots.png": "★ BOTS-PROEF MET HET SYSTEEM-PANEEL: 3 klappen, wiel VR 89/100 — de bogen en het label-blok blijven groen (> 75%), de diodes en pantser reageren zoals in stap 46.",
    "zsye_labels_groot.png": "★ DE DYMO-LABELS GEDECODEERD: het onderste blok van zsye.map bevat 5 varianten van 'WHEEL / BRAKES / TIRE / ENGINE' — wit (gezond), groen, geel, rood, donker (uit). De tekst staat gespiegeld in de atlas (blit-flip): 1997-BLT-rotatie.",
    "zsye_paneel0_groot.png": "★ zsye.map GEDECODEERD: 305 kolommen a 130 bytes = elementen-atlas (5 condities x autoprofiel + wiel-bogen + kleurbalken + dymo-labels). De 61-tegel-slicing bleek de indeling: profielen x=p*35 (y=36-78), bogen x=177+12p (12x36), labels x=p*61 (y=78-130).",
    "boog_3.png": "★ WIEL-BOOG IN HET RODE STADIUM (zsye.map x=177+12*3): de 4 wiel-bogen kleuren mee met de wiel-HP (VL VR AL AR, drempels AFGELEID).",
    "zdue_tekst.png": "★ zdue.map IS GEEN WAPEN-PANEEL maar een doel-naamtabel: 186 kolommen a 924 = gespiegelde tekst 'PYRO-TURRET', 'NAPALM TRT', 'FLAME TURRET', 'GAS LNCH TRT', 'DR RADAR TRT', 'CHERUB TRT', 'AIM-NEIN TRT', 'FIRE-RITE TRT', 'HADES TURRET', '30MM/25MM/20MM/7.62MM/50 CAL TURRET' in 2 toestanden — de banners boven vijanden. Het echte wapen-paneel zit in de 320-set (zbks_/zbk_320), niet in deze atlas.",
    "sh_retc6.png": "★ HET VIZIER: zretc_6.map = 100 kolommen a 100 bytes = de 100x100 crosshair (zelfde per-kolom-gramma als zmap3a01/zsye). Nog niet in het HUD.",
    "kol_a01.png": "★ HET LEVEL-MAP-SCHERM: zmap3a01.map = 320 kolommen a 200 bytes (per-kolom-sprites!) = het fullscreen kaart-scherm van A01 — een hand die de kaart vasthoudt met 'CANNIBAL ROAD', 'Grand King Monster' en 'Old Ranch Road', met de speler-markering. 64008 bytes precies.",
    "kol_zhpd3.png": "★ HET NOTITIEBLOK-SCHERM: zhpd3.map (64008 = 320x200) — de tweede fullscreen-overlay, de speler pakt een notitieblok (missie-scherm 3).",
    "hud_radar_en_diodes.png": "★ HET 1997-HUD STAAT IN BEELD — alles uit de data: rechtsonder de echte radar (62 frames uit zradf000.pak, 174x120, sweep-cyclus 0,2 s per frame zoals de exe-RE beschrijft), links 5 pantser-diodes (zdde.map-sprites: groen/geel/rood/grijs per conditie), bovenaan de objectives LETTERLIJK uit a01.npt ('Listen to Jade's tape and do what she says.').",
    "hud_objectives_start.png": "★ MISSIE-UI: de objectives en de failure-tekst komen letterlijk uit a01.npt (platte tekst, CRLF): 'Listen to Jade's tape and do what she says.' + 'Hit escape to cancel your training.' — en bij total loss de echte 1997-tekst 'Wow. Let that be a lesson to you: Learn to drive right. This ain't no game.'",
    "ui_radar_frame00.png": "★ DE RADAR GEKRAAKT: zradf000.pak = 62 VQM-frames (174x120, pw=176) via radar.cbk (2504 4x4-ditheritems). Frame 30 is LETTERLIJK het lege frame dat de exe-spec noemt ('off: bank 0 frame 30, a blank'). Centrum = het ronde groene scherm met slingerstraal, het geheel = de radar-unit met knoppen en kabels.",
    "ui_kaart_a01.png": "★ HET LEVEL-MAP-SCHERM: zmap3a01.map = 320 kolommen a 200 bytes (per-kolom-sprites!) = het fullscreen kaart-scherm van A01 — een hand die de kaart vasthoudt met 'CANNIBAL ROAD', 'Grand King Monster' en 'Old Ranch Road', met de speler-markering. 64008 bytes precies.",
    "ui_diode_geel.png": "★ DE DIODES: zdde.map = 70 sprites van 4x4, per 4 een fade groen -> geel -> rood -> grijs (de conditie-niveaus uit camera.md). In het HUD hangen ze aan het pantser per zone (spelregel AFGELEID).",
    "hud_geslaagd.png": "★ GESLAAGD MET HUD: de missie-rit draait onveranderd (frame 118, 632 m, schade 0) met radar, diodes en objectives actief.",
    "hud_proef_bots.png": "★ DE BOTSPROEF MET HUD: 3 klappen, pantser zone 0 -> 577, wielen [100,89,100,100] — de diodes reageren (spelregel) en het bots-geluid vvch2 speelt.",
    "rijden_pantser_start.png": "★ SCHADE-MODEL UIT DE DATA: de missie-Piranha is \"Stock (Orange)\" uit vppa01.vcf — 8 pantserzones van 600 (4800 totaal) en 4 wapens met echte schade-per-schot (Oil Slick 0, 30cal MG 15, FireRite Rkt 120). De klap bij een botsing gaat van het pantser van de geraakte zone af: kracht 3 + 0,6 per m/s, zone gekozen op de klaprichting (AFGELEID: de volgorde van de 8 zones staat niet in de data).",
    "rijden_kruispunt.png": "★ Onderweg op het kruispunt. Nieuw in het rijscript: het vooruitkijk-trapje rekent nu met afrem-afstand (sqrt(v_req^2 + 2*a*d), a=7,5) in plaats van het oude MIN-beleid dat de auto al 48 m voor een bocht op bocht-tempo klemde. De missie was daardoor niet haalbaar binnen 130 frames — nu wel: GESLAAGD op frame 118, 632 m, schade 0.",
    "spelen_96.png": "★ De auto klipt de zandberm aan (frame 96) — een van de 3 zand-touches van de hele rit (frames 96, 97 en 114), alles bij de 5 m-haarspelden. Géén schade: oppervlakte-schade gaat nu per pantserzone en zand doet 0.",
    "geslaagd_bij_de_rotunde.png": "★ MISSIE GESLAAGD op frame 118 van 130 — de rotonde binnen 44 m, afgelegd 632 m, schade 0. Het schade-model draait mee: elke botsing haakt een pantserzone uit de .vcf krom, het totaalcijfer is 100% x (1 - pantser-over/4800) (AFGELEID van de echte zone-waarden).",
    "vrij_rijden_na_geslaagd.png": "★ Na GESLAAGD rijdt de auto gewoon door (vrij rijden) — hier net voorbij de rotonde. De pantser-waarden en de wapens uit voertuig.json worden ook geladen in de interactieve modus (-- rij): herstel met R.",
    "proef_bots_05.png": "★ PROEF BOTSING MET HET NIEUWE MODEL: 3 klappen op de geparkeerde auto — pantser zone 0: 600, 589, 583, 577 (per klap 3 + 0,6 per m/s) en het rechter-voorwiel verliest 11 van zijn 100 HP (wiel-HP uit wauto_1a.wdf, AFGELEID spelregel: het dichtstbijzijnde wiel neemt de helft van de klap). De totaal-schade blijft 0%: de 4800 pantser-punten uit vppa01.vcf slikken dit makkelijk op.",
    "getextureerde_spelerswagen.png": "★ AUTO-TEXTUREN LUKKEN: de spelerswagen draagt nu de ECHTE Piranha-lak uit I76.ZFS. Hoe het werkt: de tex-code op elk vlak (\"V1 FT FT\" = voorkant-boven, \"V1 BO DY\" = carrosserie-effen kleur enz.) wordt via de 23 .TMT-tabellen uit pirana1t.pak vertaald naar de echte .vqm (pp11ftf1 enz., 4 varianten per code: PP11/PP12/PP13/PP14). Die .vqm\u0027s (180x71) zitten in pirana1m.pak met hun eigen voertuig-paletten (ORNGEVCL.CBK / COMONVCL.CBK) en zijn met hetzelfde bewezen dither-decoder omgezet naar 38 + 18 = 56 teksturen. Zichtbaar in dit beeld: oranje lak met de ingebakken 1997-dither-shading en het zwart-wit scannende dak.",
    "parkeerde_auto_getextureerd.png": "★ De geparkeerde auto (GO11-variant) heeft zijn eigen teksturen: go11ftf1 e.d. uit goon1m.pak, gemapt via de 23 TMT-tabellen van goon1t.pak (zelfde systeem als de Piranha). De V1-codes op zijn vlakken (\"V1 FT LF\", \"V1 BO DY\") wijzen rechtstreeks naar de goon-.vqm\u0027s.",

    "missie_start.png": "★ DE START VAN MISSIE A01 — dit is wat je ziet als je begint te rijden. De wagen staat op het ECHTE rechte stuk weg uit de data: x=1512, z=49020, 30 meter breed, hoogte 42,0 meter, oppervlakte-id 3. De missietekst die er letterlijk bij hoort komt uit a01.npt, 168 bytes: 'Listen to Jade's tape and do what she says. Hit escape to cancel your training. (failure) Wow. Let that be a lesson to you: Learn to drive right. This ain't no game.' De weg loopt naar voren, de cactussen staan langs de weg op hun echte plek uit A01.MSN, en de lucht en de grond zijn de echte bestanden nk_1cld2.map en tt081sd_.MAP met de kleuren en de belichting uit t08.ACT en t08.LUM.",
    "a01_echte_maten.png": "★ DE ECHTE MATEN — geen verzonnen gebouwen meer. Eerlijk: in eerdere beelden tekende ik gebouwen als blokken van 18 x 22 x 18 meter. DIE HAD IK VERZONNEN. Nu komen de maten uit de 1997-modellen zelf. Wat eruit kwam: ijd27t1, itd27_1 en ixd27_1 zijn van (-5, 0, -5) tot (5, 0, 5) — die zijn VOLLEDIG PLAT, y is precies 0, dus het zijn grondvlakken van 10 x 10 meter en geen gebouwen. aaramp3 is van (-10, -1, -7,5) tot (10, 1, 7,5) — een oprit van 20 x 2 x 15 meter. En de saguaro-cactus heeft zijn armen op de plek die letterlijk in nsaguar1.sdf staat: arm links op (-0,381, 0,582, 0,268) en arm rechts op (0,503, 0,183, 0,008) — onregelmatig, zoals een echte saguaro. De enorme grijze dozen zijn dus weg.",
    "stap8_belichting_voor_na.png": "★ STAP 8 IS AF EN BEWEZEN — dit is de echte belichting van level A01, rechtstreeks uit t08.LUM. Vier stroken van DEZELFDE echte grondtextuur tt081sd_.MAP, van links naar rechts: zonder belichting (helderheid 90,0), lichtniveau 0 uit de tabel (143,8, veel lichter), niveau 7 (91,2 — vrijwel gelijk aan zonder, en dat bevestigt dat niveau 7 de identiteit is), en niveau 31 (40,4, bijna zwart). Wat ik uit de data heb gehaald en niet verzonnen: t08.LUM is 65.536 bytes en blijkt een opzoektabel van 32 lichtniveaus x 256 kleuren. De juiste indexering is lum[niveau*256 + kleur], en niet andersom — daar zat mijn fout in eerdere pogingen. Gemeten: de gemiddelde helderheid daalt MONOTOON van 192,6 bij niveau 0 naar 40,4 bij niveau 31, en vanaf niveau 32 blijft die constant op 40,4. Niveau 7 is de identiteit: 255 van de 256 kleuren blijven daar zichzelf. Per kleur klopt het ook: zand gaat van helderheid 143 naar 39, cactusgroen van 183 naar 16, luchtblauw van 223 naar 90, beton van 233 naar 90 — en de kleurindex blijft netjes binnen de eigen kleurenreeks, dus zand blijft zand. Wat MIJN keuze is en NIET uit de data bewezen: welk lichtniveau bij uur 15 hoort. A01.MSN zegt letterlijk 'uur 15', maar de koppeling van dat uur naar een niveau uit de tabel heb ik nog niet in de data gevonden.",
    "a01_level_met_echte_belichting.png": "★ HET HELE LEVEL NU MET DE ECHTE BELICHTING uit t08.LUM. Eerlijk oordeel: dit is DUIDELIJK beter dan de vorige versie. Het zand heeft nu warme, natuurlijke tinten in plaats van een vlakke kleur, de WEG IS ZICHTBAAR GEWORDEN als een grijze strook die naar rechts loopt, de lucht is lichter en natuurlijker — een echte middag — en de zandtextuur is zichtbaar. Wat er nog NIET klopt: de cactussen zijn nog steeds niet goed (die palen links) en de gebouwen in het midden blijven donkere blokken. Die oorzaak zit in de geometrie van de .SDF-bestanden, niet in de belichting. Wat er verder allemaal uit de data komt en niet verzonnen is: het terrein met 880.134 hoekpunten, de kleuren uit t08.ACT, de lucht uit nk_1cld2.map, de grondtextuur uit tt081sd_.MAP, alle 107 objecten op hun echte plek met hun kijkrichting, de zichtafstand 600 en het uur 15.",
    "a01_heel_level_uit_data.png": "★ STAP 8, 9 EN 10 SAMEN — het hele level A01 gerenderd uit de echte data. EERLIJK OORDEEL, deels goed en deels niet. Wat WEL klopt: de lucht is de echte lucht uit nk_1cld2.map (blauw met wolken, uit het level-palet t08.ACT), de grond is de echte zandtextuur uit tt081sd_.MAP, het terrein heeft 880.134 hoekpunten met de kleuren uit het echte palet, en alle 107 objecten staan op hun ECHTE positie uit A01.MSN, met hun kijkrichting uit de 3x3 rotatiematrix. De camera staat laag boven de weg zoals in '76, met de echte zichtafstand 600 uit de data (far_clip) en het echte uur 15. Wat NIET klopt en wat ik niet verstop: de cactussen zijn dunne sprieten. Ik las in nsaguar1.sdf de getallen 60, 5 en 2 en maakte daar '60 meter hoog' van — dat was MIJN interpretatie en het beeld laat zien dat het niet deugt. Ik heb de SDFC-chunk opnieuw uitgemeten: de naam 'Saguaro cactus' klopt, de drie getallen 60/5/2 staan er echt (en 70/30/10 bij de graansilo), maar wat ze precies betekenen weet ik nog niet zeker. De ECHTE vorm van de cactus zit in de SGEO-chunk van dat bestand en die heb ik nog niet ontleed. Dat is de volgende stap, niet iets verzinnen.",
    "a01_objecten_echte_positie.png": "★ STAP 9 — ALLE 107 OBJECTEN OP HUN ECHTE PLEK EN ROTATIE, alles uit de data. Dit is het echte level A01 van bovenaf. Op de achtergrond het echte wegennet uit het oppervlakteraster, met de hoogte als lichte tint zodat je het reliëf ziet. Daarop alle 107 objecten op de EXACTE positie uit A01.MSN, met een wit streepje in hun kijkrichting — berekend uit de 3x3 rotatiematrix die in de data staat. Wat je ziet: de 89 cactussen (rood) staan geconcentreerd rond de rotonde en langs de wegen, de 6 voertuigen (blauw) staan verspreid, en de bouwwerken (geel, groen, paars, cyaan) staan op hun eigen plek. Gemeten: de objecten liggen in x 1355 tot 2058 en z 49040 tot 50380, allemaal binnen de kaart van x 600..2520 en z 48600..50520. Ook uitgezocht waar hun modellen zitten: aaramp3, ijd27t1, itd27_1, ixd27_1 en swmtr_1 hebben een .pix-model, vppirna1 (de Piranha) heeft vppirnag.pix van 316.481 bytes, vgoon1 heeft goon1, en nsaguar1 en bcrhopr1 zijn .SDF-bestanden — daarin staat letterlijk 'Saguaro cactus' met de afmetingen 60 x 5 x 2 meter en de onderdelen NS1_TRK1 (stam), NS1_ARL1 en NS1_ARR1 (arm links en rechts). Eerlijk: dit is de KAART van het level, het is nog geen 3D-beeld vanaf de weg. Maar elke positie en elke kijkrichting komt letterlijk uit de data.",
    "a01_echt_wegennet.png": "★ HET ECHTE WEGENNET VAN LEVEL A01 — volledig uit de data, niets verzonnen. Dit is het oppervlakteraster uit A01.TER, 384x384 samples van 5 meter, getekend als kaart. Mijn aanname 'id 3 = de wegen' is hiermee BEWEZEN: je ziet een ronde weg die helemaal rond de kaart loopt, een rechte weg van boven naar beneden, en een ROTONDE waar die twee elkaar kruisen. De gele puntjes (id 7, maar 112 samples) zitten precies op kruispunten. Gemeten: 6.758 van de 147.456 samples is weg (4,58%), en die bestaat uit 3 aaneengesloten stukken waarvan het grootste 6.202 samples is (91,8%). De rand van de kaart (id 1, 11.720 samples) zie je als de grijze rand, en de landerij (id 0, 128.866 samples, 87,39%) is het zand. Eerlijk wat ik fout deed: ik mat eerst rijen van 1450 meter breed en dacht dat het niet klopte. Dat klopte WEL — de ovale weg loopt aan twee kanten door elke rij, dus je ziet links en rechts tegelijk. Ik las mijn eigen meting verkeerd.",
    "a01_echte_lucht.png": "★ DE ECHTE LUCHT VAN LEVEL A01 — uit de data, niets verzonnen. A01.MSN zegt dat dit level nk_1cld2.map als lucht gebruikt. Dat bestand zit in I76.ZFS: 16.392 bytes, en het begint met het getal 128. Gelezen als 128x128 pixels van 1 byte elk, waarbij elke byte een index is in het level-palet t08.ACT. BEWEZEN DAT HET KLOPT: er worden maar 11 verschillende pixelwaarden gebruikt, en die liggen op 230 tot 239 — precies de BLAUWE reeks in het palet. De verzadiging is 0,765. Wat je ziet: blauwe lucht met echte wolken. Eerlijk: dit is de losse luchtkaart, nog niet in het landschap gezet. Maar dit IS de lucht van dit level, uit 1997.",
    "a01_echte_grond.png": "★ DE ECHTE GROND VAN LEVEL A01 — uit de data, niets verzonnen. A01.MSN zegt dat dit level tt081sd_.MAP als grond gebruikt. Zelfde formaat: 128x128 pixels, elke pixel een index in het level-palet. BEWEZEN DAT HET KLOPT: maar 7 verschillende pixelwaarden, op 180 tot 186 — precies de BRUINE zandreeks in het palet. Verzadiging 0,463. Wat je ziet: bruin zand met echte structuur en variatie — geen egale kleur maar een textuur. Dit is dus wat er op de grond van dit level hoort te liggen in plaats van mijn vlakke beige kleur. Eerlijk: dit is de losse grondkaart, nog niet over het terrein gelegd. Maar dit IS de grond van dit level.",
    "a01_echte_kleuren_palet.png": "★ DE ECHTE KLEUREN VAN DIT LEVEL — rechtstreeks uit de data, niets verzonnen. Dit is het antwoord op 'verzin niets, haal alles uit de data'. In A01.MSN staat welk palet het level gebruikt: t08.ACT. Dat bestand zit in I76.ZFS en is 768 bytes = 256 kleuren van 3 bytes (RGB). Dit is die strook. GEMETEN: de gemiddelde kleurverzadiging van dit level-palet is 0,609. Wat ik FOUT deed: ik gebruikte steeds ambient.cbk, het algemene palet, en dat heeft maar 0,32 verzadiging — vandaar de kartoonkleur. Het level heeft zijn EIGEN palet en dat is bijna TWEE KEER zo kleurrijk. Wat erin zit: woestijnoranje #E6A436 #F2884E #FC6331, cactussengroen #397339 #529C52 #7EF37E, helderblauwe lucht #1088E0 #38A0D8, zand en steen #A68974 #937056 #74553E, plus een volledige grijsschaal van #FFFFFF tot #010101. Eerlijk: dit is nog maar de KLEUREN, het level zelf is hiermee nog niet getekend. Maar nu weet ik welke kleuren erin horen te komen, en dat was de eerste stap van het hele level.",
    "kleurig_landschap_test.png": "★ DE KLEUR IS TERUG — dit is het antwoord op 'kartoonkleur', eerlijk gemeld wat het wel en niet is. JIJ HAD GELIJK: mijn beelden waren flets. Gemeten: mijn plaatjes hadden een kleurverzadiging van 0,03 tot 0,24, terwijl het spel zelf 0,26 tot 0,44 haalt (nature.cbk 0,44, woodbld.cbk 0,41, signs2.cbk 0,38). DE OORZAAK: ik gebruikte overal GEMIDDELDEN, en een gemiddelde over felle kleuren is per definitie flets beige. Dit beeld gebruikt de kleuren ZOALS ZE IN HET PALET STAAN: zand #CFA966 (verzadiging 0,51), groen #3C963B (0,61), lucht #3162CF (0,76), zon #FFD87F (0,50), asfalt #3A4040. GEMETEN VERZADIGING VAN DIT BEELD: 0,527 — tegenover 0,03-0,24 eerst. EERLIJK WAT HET NIET IS: dit is nog een GETEKEND landschap, niet het echte A01-terrein met echte modellen. De bomen zijn kegeltjes, het is nog geen echte 1997-textuur op de grond. Maar het KLEURPROBLEEM is opgelost en dat was de grootste reden dat het eruitzag als karton. Volgende stap: dezelfde echte kleuren op het ECHTE A01-terrein en de echte wagen.",
    "rijden_echte_kleuren.png": "★ HET RIJBEELD IN ECHTE KLEUREN — dit is wat je in het bewegingsvak hoort te zien. JIJ HAD GELIJK OVER DE KARTOONKLEUR. OORZAAK GEVONDEN IN MIJN EIGEN CODE: de sfeerbelichting stond op BEIGE (0.74, 0.71, 0.63) en de mist ook (0.72, 0.68, 0.58). Daardoor kreeg ALLES een kartoonkleur, wat de onderliggende kleur ook was. Ook waren zand, asfalt en beton fletse gemiddelden. NU VERVANGEN door echte 1997-kleuren uit AMBIENT.CBK: zand #CFA966 (verzadiging 0,51), asfalt #3A4040, lucht #3162CF, en BLAUW sfeerlicht met warme zon (1.0, 0.92, 0.72). GEMETEN VERSCHIL: de oude rijreeks had verzadiging 0,20 en gemiddelde kleur #857F6A (kartoon), de nieuwe haalt 0,34 tot 0,51 met kleur #3F607E (blauw). EERLIJK WAT NOG NIET GOED IS: het beeld is nog KAAL — weinig bomen, geen borden, de wagen is nog een grijs blokje in plaats van de Phaedra Coupe met zijn 92 onderdelen. Maar de kartoonkleur is opgelost en dat was jouw klacht.",
    "textuur_asfalt_poging.png": "★ EERSTE ECHTE TEXTUUR UIT HET SPEL — asfalt, DEELS gelukt. Dit is voor het eerst geen egale kleur maar een ECHT plaatje uit I76.ZFS. Wat ik vandaag gekraakt heb: een .vqm-bestand is een TEXTUUR, geen losse kleur. De kop is 24 bytes (breedte, hoogte, paletnaam, breedte nog eens), en daarna volgen 16-bits woorden waarbij ELK WOORD EEN BLOK VAN 4x4 PIXELS IS. Bewezen: bij 26 texturen klopt 'aantal woorden x 16 == breedte x hoogte' EXACT — alle wieltexturen 4096=4096, AA_1RMF3 2048=2048, AA_1RML3 4000=4000. Ook vond ik 40 PALETTEN met veelzeggende namen: signs1/2 (borden), roadmap1-7 (wegen), brickbld/woodbld (gebouwen), bridge (bruggen), nature (bomen). Wat NOG NIET klopt: de kleur per pixel. De blokken staan er netjes, maar de kleuren zijn deels nog niet goed. Vier interpretaties geprobeerd; variant 2 (index/16 = kleur, rest = lichtniveau) geeft de beste grijze asfaltbanden. Dit is de volgende stap.",
    "textuur_beton_poging.png": "★ ECHTE 1997-TEXTUUR — beton, DEELS gelukt. Zelfde doorbraak als bij asfalt: een echt plaatje uit het spel, met de 4x4-blokstructuur zichtbaar. De kleuren kloppen nog niet helemaal (30 kleurtinten gevonden). Eerlijk: dit is nog niet goed genoeg om op het landschap te leggen, maar het is wel de eerste keer dat er echte textuurdata uit I76.ZFS komt in plaats van een egale kleur.",
    "wagen_phaedra_wielen.png": "DE PHAEDRA COUPE MET WIELEN — deels gelukt, eerlijk gemeld. DEEL WAT KLOPT: de vier wielposities komen uit het spel zelf. In vfcoupe.vdf zit een WLOC-chunk van 336 bytes met vier posities: x = +/-0,5972 (halve spoorbreedte), y = +0,3244, z = +/-1,3776 (wielbasis) — dat klopt precies bij deze auto, die 1,88 m breed en 3,83 m lang is. De wielen zelf komen uit wauto_0g.pix + wauto_0g.pak, 16 echte 1997-wielmodellen. DEEL WAT NIET KLOPT: de wielen zijn nog niet als echte wielen te zien. Ze zweefden eerst los rond de auto (fout: ik haalde het midden van het wielmodel eraf, terwijl y=0 in dat model het aspunt is) en zaten daarna deels ín de auto (fout: whmin.y op een array in plaats van whmin[1]). Nu zitten ze onderaan, maar te onduidelijk om wielen te noemen. Drie keer opnieuw moeten repareren, elke keer omdat ik het beeld zelf bekeek. Blijft openstaan.",
    "wagen_phaedra_echte_kleuren.png": "★ DE PHAEDRA COUPE IN ZIJN ORIGINELE 1997-KLEUREN — en die kloppen nu echt. We vonden 97 originele kleuren in de pakketten coupe1m/coupe2m/coupe3m/coupec, allemaal uit AMBIENT.CBK. De truc: de vlakken in de modellen dragen vaak GEEN materiaalnaam (868 van de 1009), maar de ONDERDEELNAMEN verraden welk materiaal erbij hoort — FC11BDYB hoort bij fc11bdy1/2/3, FC11ENGN bij FC11EN_1. De codes zijn identiek. Eerlijk: het beeld is nog steeds vrij egaal, en dat KLOPT — 801 van de 1009 vlakken zijn de carrosserie in zilvergrijs #9596A0, en dat is nu eenmaal de originele kleur van deze wagen. De motor is blauwgroen #98BEBA, de uitlaten #E3C9D0 roze-wit, de lichten warmwit. Er zijn drie originele kleurvarianten (zwart, donkergrijs, lichtblauw-wit); dit is variant 3, de lichtblauwe. Gemeten: 18.098 pixels verschillen per variant.",
    "wagen_phaedra_coupe.png": "★ DE PHAEDRA COUPE — echte 1997-wagen, maar LET OP, eerlijk over de kleuren: de VORM klopt (92 onderdelen, 2.022 hoekpunten, motor, uitlaatpijpen, vooras — gevonden in vfcoupe.vdf + vfcoupeg.pix/pak), maar de auto op dit plaatje is EENKLEURIG donkergrijs. De originele 1997-kleuren zijn zilvergrijs (#9596A0 en #929CA2) en die zie je hier NIET terug. Ook de wielen ontbreken nog. Dit plaatje bewijst dus de vorm, niet de kleur.",
    "a01_weg_door_het_landschap.png": "★ DE WEG VAN MISSIE A01, en deze klopt nu. Het echte terrein uit A01.TER, met de ORIGINELE 1997-kleuren: asfalt #767977 op de wegen, zand #B5B591 op het landerij, beton #C9C9CA op de rand van de kaart — alle drie gemeten uit AMBIENT.CBK. TWEE ECHTE RE-VONDSTEN gemaakt vandaag die dit beeld mogelijk maakten: (1) de kaart van A01 begint niet op 0 maar op x=600, z=48600 — ik had dat fout, waardoor 94 van de 103 objecten in de grond zakten en de opritten als witte vlekken door het beeld staken. Nu klopt het hoogteverschil gemiddeld op 1,45 meter in plaats van 54 meter. (2) Ik had de oppervlakte-ids omgedraaid: id 3 zijn de WEGEN (in de kaart is een heel wegennet te zien), id 1 is de rand van de kaart. Eerlijk wat er nog niet is: er rijdt nog niets, en de gebouwen in de verte zijn nog blokken.",
    "a01_vanuit_de_auto.png": "★ Weg door het A01-landschap — LET OP, eerlijk: de camera staat NAAST de weg, niet erop. Je kijkt tegen een zandheuvel aan met de weg rechts in beeld. Dit is dus nog niet het beeld 'in de auto zitten'; dat moet ik nog goed zetten. Wat wél klopt: het echte terrein uit A01.TER (293.378 driehoeken) in de originele 1997-kleuren — asfalt #767977, zand #B5B591, beton #C9C9CA, allemaal gemeten uit AMBIENT.CBK.",
    "a01_onderdeel_oprit.png": "★ ONDERDEEL VAN MISSIE A01: de oprit 'aaramp3' — af. 20 x 2 x 15 meter, 36 driehoeken, in de originele 1997-kleuren (asfalt, beton, zand). Staat twee keer in missie A01.",
    "a01_onderdeel_bord.png": "★ ONDERDEEL VAN MISSIE A01: het bord 'swmtr_1' — af. Een rechtopstaand bord van 1,9 x 2,0 meter met de originele groengrijze kleur (#8DA7A6) uit AMBIENT.CBK. Staat één keer in missie A01.",
    "a01_onderdeel_grondvlak.png": "ONDERDEEL VAN MISSIE A01: grondvlak 'ijd27t1' — DEELS gelukt, eerlijk gemeld. Het is een vlak vierkant van 10 x 10 meter, maar de twee driehoeken worden los van elkaar getekend in plaats van als één vlak. De oprit en het bord hierboven zijn wel goed. Dit onderdeel vraagt nog een betere vlak-parser.",
    # Gewone taal, geen vaktermen (verzoek gebruiker 24-12-2026: bij elk plaatje één regel
    # gewone taal: wat het is, en of het af is).
    "model_1997_echte_kleuren.png": "★ ORIGINEEL 1997-MODEL IN ORIGINELE KLEUREN — af. De oprit 'aaramp3' uit missie A01, met de kleuren die Interstate '76 er in 1997 zelf op legde. Grijs asfalt van boven (#767977), lichtgrijs beton aan de zijkant (#C9C9CA), zandkleurige onderrand (#B5B591). Die kleuren komen uit het originele palet AMBIENT.CBK in I76.ZFS — 4096 kleuren, door ons ontleed. Niet geraden, niet verzonnen.",
    "model_1997_oprit.png": "★ ECHT 1997-MODEL — af. Dit is de oprit uit missie A01, precies zoals hij in 1997 in het spel zat. Niet nagebouwd: de echte vorm uit het originele archief. De kleuren zijn nog van ons; die van 1997 komen hierna.",
    "a01_in_beeld.png": "Missie A01 — af. Het echte terrein uit 1997, 1920 bij 1920 meter. Groen is gras, wit is de weg, rood is waar je niet kunt rijden.",
    "godot_render_bewijs.png": "Bewijs dat Godot hier zelf kan tekenen — af. Een rode doos, een groene bol en een grijze vloer, met licht en schaduw.",
    "kaart_a01.png": "Missie A01 als platte kaart — af. Deze heb je ook op Windows gedraaid, en hij was tot op de pixel gelijk aan die hier.",
    "iso_a01.png": "Missie A01 schuin van boven — af. Ook door jou op Windows gedraaid, en tot op de pixel gelijk.",
    "osmesa_bewijs.png": "Het allereerste bewijs dat deze omgeving plaatjes kan tekenen — af. Twee simpele driehoeken, maar het werkte.",
    "frame2.png": "Een vroeg testplaatje van Godot — af. Hetzelfde bewijsbeeld als hierboven.",
}

# Korte tekst voor IN het cockpitpaneel. De gebruiker was eerder stellig: er mag NIETS afgekapt
# worden. De lange uitleg staat op de galerijpagina (/beelden); hier alleen één korte regel.
BEELD_KORT = {
    "rit_begint_op_de_weg.png": "★ De rit begint — op het rechte weggedeelte",
    "rit_bocht_in_de_weg.png": "★ De weg buigt — de route volgt het echte wegennet",
    "rit_midden_op_de_weg.png": "★ Midden op de weg, 28 m/s",
    "cactussen_echt_model.png": "★ De cactus is nu het echte 1997-model (stam + 2 armen)",
    "silo_en_doelpaal.png": "★ Eindframe: echte silo, doelpaal, rotonde — 101 van 107 objecten echt",
    "silo_getextureerd.png": "★ Texturen gelukt — silo met echte panelen (vqm gekraakt)",
    "oprit_en_mast_getextureerd.png": "★ Getextureerde oprit en mast met bord",
    "geparkeerde_auto_op_de_zandvlakte.png": "★ 107 van 107 — geparkeerde auto gevonden in vgoong.pak",
    "geparkeerde_auto_dichtbij.png": "★ Geparkeerde auto van dichtbij (GO11-profiel)",

    "aankomst_missie_geslaagd.png": "★ P1 rijden lukt — auto rijdt zelf naar MISSIE GESLAAGD (schade 0)",
    "haarspeld_over_het_kruispunt.png": "★ Haarspeldbocht: BFS-lijnvolgen op de smalle strook",
    "botsing_met_geparkeerde_auto.png": "★ Proef botsing: 3 klappen met de geparkeerde auto, schade 25",
    "gestopt_voor_de_impassable_wal.png": "★ Proef vlag: 7x gestopt door de impassable-bit",

    "sturen_in_een_bocht.png": "★ Interactief rijden in het script (-- rij): stuur-bewijs, auto draait bij",
    "halve_cirkel_op_gas_en_stuur.png": "★ Stuur-bewijs: halve cirkel, koers 0 naar 180 graden",

    "hud_wapenpaneel.png": "★ Wapen-paneel (zwpe.map) met echte namen + ammo in het HUD",
    "hud_cab_view.png": "★ Cab-view: camera in de auto, dashboard leest als het 1997-cockpit",
    "hud_cab_view_bocht.png": "★ Cab-view in de bocht",
    "zwpe_id.png": "★ zwpe identiteits-render: de 5 slots exact",
    "wep_strip1.png": "★ Wapen-strip 1, geschrapt voor dynamische labels",
    "wep_band0_echt.png": "★ zwpe is gewone 8bpp (geen CBK-dither)",
    "hud_vizier.png": "★ Vizier (zretc_6) in het midden van het HUD",
    "zbk_kol.png": "★ zbk_ = bout-rails van de console",
    "zwpe_rij.png": "★ zwpe = 5 conditie-banden, eigen dither-CBK nog niet gevonden",
    "zwpe_b0.png": "★ zwpe band 0 gespiegeld",
    "zwpe_vpit_8.png": "★ zwpe via vpit.cbk: ruis",
    "zwpe_weapons_8.png": "★ zwpe via weapons.cbk: ruis",
    "zdue320.png": "★ zdue320 = loadout-banners in 320-mode",
    "sh_zcme320b.png": "★ zcme320 = masker-atlas",
    "zcm320.png": "★ zcm_320: kompas-schaduwen",
    "hud_systeem.png": "★ Systeem-paneel (zsye) in het HUD: labels-blok + 4 wiel-bogen",
    "hud_systeem_bots.png": "★ Bots-proef met systeem-paneel (wiel 89/100, nog groen)",
    "zsye_labels_groot.png": "★ Dymo-labels: WHEEL/BRAKES/TIRE/ENGINE in 5 conditie-kleuren",
    "zsye_paneel0_groot.png": "★ zsye.map gedecodeerd: elementen-atlas, 5 condities",
    "boog_3.png": "★ Wiel-boog, rode variant (zsye.map)",
    "zdue_tekst.png": "★ zdue.map = doel-naamtabel (turret-banners), geen wapen-paneel",
    "sh_retc6.png": "★ Het vizier (zretc_6, 100x100)",
    "kol_a01.png": "★ Level-map-scherm (zmap3a01.map): de hand met de A01-kaart",
    "kol_zhpd3.png": "★ Notitieblok-scherm (zhpd3.map)",
    "hud_radar_en_diodes.png": "★ 1997-HUD: echte radar-frames + diodes + npt-objectives in beeld",
    "hud_objectives_start.png": "★ Missie-UI: objectives letterlijk uit a01.npt",
    "ui_radar_frame00.png": "★ Radar gekraakt: 62 VQM-frames, frame 30 = het lege frame uit de exe-spec",
    "ui_kaart_a01.png": "★ Level-map-scherm (zmap3a01.map): de hand met de A01-kaart",
    "ui_diode_geel.png": "★ Diodes: 4x4 sprites, fade groen/geel/rood/grijs",
    "hud_geslaagd.png": "★ GESLAAGD met HUD actief",
    "hud_proef_bots.png": "★ Botsproef met HUD-diodes en vvch2-geluid",
    "rijden_pantser_start.png": "★ Pantser-schade uit de .vcf: 8 zones van 600, wapens met echte schadewaarden",
    "rijden_kruispunt.png": "★ Afrem-afstand-trap (a=7,5): GESLAAGD fr 118 haalbaar i.p.v. stranden bij 86 m",
    "spelen_96.png": "★ Zand-touch bij de haarspeld (3 in de hele rit, geen schade)",
    "geslaagd_bij_de_rotunde.png": "★ MISSIE GESLAAGD fr 118/130 — 632 m, schade 0",
    "vrij_rijden_na_geslaagd.png": "★ Vrij rijden na GESLAAGD — pantser herstelbaar met R",
    "proef_bots_05.png": "★ Bots-proef met pantser-zones en wielschade: zone 0 577/600, wiel VR 89/100 in 3 klappen",
    "getextureerde_spelerswagen.png": "★ Auto-texturen: spelerswagen in echte Piranha-lak (56 vqm)",
    "parkeerde_auto_getextureerd.png": "★ Geparkeerde auto met zijn eigen goon-texturen",
    "piranha_met_wielen_en_schaduw.png": "★ De auto staat op de weg — met wielen en schaduw",
    "piranha_met_wielen_opzij.png": "★ Dezelfde auto van opzij, met schaduw op het asfalt",
    "piranha_is_een_auto.png": "★ DE ECHTE AUTO — oranje, met koplampen en daklijn",
    "piranha_is_een_auto_opzij.png": "★ Dezelfde auto van opzij — nu duidelijk een wagen",
    "piranha_is_een_auto_voren.png": "★ Dezelfde auto van voren",
    "piranha_echt_model_oranje.png": "★ DE ECHTE PIRANHA — geen twee blokjes meer, oranje zoals de data zegt",
    "piranha_echte_texturen.png": "★ De echte texturen van de auto: velgen, motor, paneel met klinknagels",
    "piranha_echte_kleuren_poging.png": "★ Echte kleur per vlak gevonden — vorm klopt nog niet",
    "piranha_oranje_opzij.png": "★ Zelfde auto van opzij — hier zie je de fout die ik gevonden heb",
    "missie_echte_weg_en_textuur.png": "★ ECHTE WEG + ECHTE TEXTUUR — zijn klacht verholpen",
    "missie_rijdt_over_het_zand.png": "★ ZAND MET KORREL — textuur nu echt zichtbaar",
    "missie_geslaagd.png": "★ De missie geslaagd — eind op de rotonde, over de echte weg",
    "missie_start.png": "★ START VAN DE MISSIE — echte weg, echte tekst",
    "a01_echte_maten.png": "★ ECHTE MATEN — geen verzonnen gebouwen meer",
    "stap8_belichting_voor_na.png": "★ STAP 8 BEWEZEN — echte belichting uit t08.LUM",
    "a01_level_met_echte_belichting.png": "★ LEVEL MET ECHTE BELICHTING — de weg is nu zichtbaar",
    "a01_heel_level_uit_data.png": "★ HELE LEVEL UIT DE DATA — deels goed",
    "a01_objecten_echte_positie.png": "★ ALLE 107 OBJECTEN OP HUN ECHTE PLEK",
    "a01_echt_wegennet.png": "★ HET ECHTE WEGENNET VAN A01 — met rotonde",
    "a01_echte_lucht.png": "★ DE ECHTE LUCHT VAN A01 — blauw met wolken",
    "a01_echte_grond.png": "★ DE ECHTE GROND VAN A01 — zand met textuur",
    "a01_echte_kleuren_palet.png": "★ DE ECHTE KLEUREN VAN LEVEL A01 — uit t08.ACT",
    "kleurig_landschap_test.png": "★ KLEUR ERIN — geen kartoon meer",
    "rijden_echte_kleuren.png": "★ RIJDEN in echte 1997-kleuren — was kartoon",
    "textuur_asfalt_poging.png": "★ ECHTE 1997-TEXTUUR — asfalt, deels",
    "textuur_beton_poging.png": "★ ECHTE 1997-TEXTUUR — beton, deels",
    "wagen_phaedra_wielen.png": "Wagen met wielen — deels, eerlijk",
    "wagen_phaedra_echte_kleuren.png": "★ Wagen in originele 1997-kleuren",
    "wagen_phaedra_coupe.png": "★ 1997-wagen — eerste versie, nog egaal grijs",
    "a01_weg_door_het_landschap.png": "★ DE WEG VAN MISSIE A01 — klopt nu, 1997-kleuren",
    "a01_vanuit_de_auto.png": "Weg door A01 — camera staat NAAST de weg",
    "a01_onderdeel_oprit.png": "★ A01-oprit — af, echte 1997-kleuren",
    "a01_onderdeel_bord.png": "★ A01-bord — af, echte 1997-kleuren",
    "a01_onderdeel_grondvlak.png": "A01-grondvlak — deels, zie uitleg",
    "model_1997_echte_kleuren.png": "★ Echt 1997-model, ECHTE kleuren — af",
    "model_1997_oprit.png": "★ Echt 1997-model — af",
    "a01_in_beeld.png": "Missie A01, echt terrein — af",
    "godot_render_bewijs.png": "Godot tekent zelf — af",
    "kaart_a01.png": "A01 als platte kaart — af",
    "iso_a01.png": "A01 schuin van boven — af",
    "osmesa_bewijs.png": "Eerste renderbewijs — af",
    "frame2.png": "Vroeg testplaatje — af",
}

GALLERIJLINK = """<!doctype html>
<html lang="nl"><head><meta charset="utf-8">
<title>Gerenderde screenshots — I76 poort</title>
<meta name="viewport" content="width=device-width,initial-scale=1">
<style>
  :root{--bg:#070c16;--panel:#0e1728;--line:#1c2b45;--txt:#dbe6f5;--dim:#8fb3d9;--groen:#4ade80;--geel:#fbbf24}
  *{box-sizing:border-box}
  body{margin:0;background:var(--bg);color:var(--txt);
    font:16px/1.6 system-ui,-apple-system,"Segoe UI",sans-serif;padding:24px 28px 60px}
  h1{font-size:26px;margin:0 0 4px;color:#fff}
  .sub{color:var(--dim);margin-bottom:6px}
  .terug{display:inline-block;margin:10px 0 22px;color:#7dd3fc;text-decoration:none;
    border:1px solid var(--line);border-radius:8px;padding:7px 14px;background:var(--panel)}
  .terug:hover{border-color:#7dd3fc}
  .kaart{background:var(--panel);border:1px solid var(--line);border-radius:12px;
    padding:14px 16px 16px;margin:0 0 26px}
  .kaart img{display:block;width:100%;max-width:1500px;height:auto;border-radius:8px;
    border:1px solid #16233a;background:#000}
  figcaption{margin-top:10px}
  figcaption b{display:block;font-size:17px;color:#fff}
  figcaption span{display:block;color:var(--dim);font-size:14.5px;margin-top:3px;max-width:1100px}
  .leeg{color:var(--dim)}
  code{background:#0a1120;border:1px solid var(--line);border-radius:4px;padding:1px 5px}
  .tip{color:var(--dim);font-size:14px;margin-top:26px;border-top:1px solid var(--line);padding-top:14px}
</style></head><body>
<h1>Gerenderde screenshots</h1>
<div class="sub">__AANTAL__ beelden · klik op een afbeelding voor de volle grootte · deze pagina scrolt gewoon</div>
<a class="terug" href="/">← terug naar de cockpit</a>
__KAARTEN__
<div class="tip">Deze beelden staan als bestand op de server in <code>re/progress/beelden/</code> en worden geleverd via <code>/beeld/…</code>. Ze worden rechtstreeks van schijf gelezen, dus een nieuw gerenderd beeld is hier meteen zichtbaar — verversen is niet nodig: nieuwe beelden verschijnen vanzelf.</div>
</body></html>"""

TAIL_LINES = 40       # zoveel laatste regels per gevolgd logbestand
LOCK = threading.Lock()
PROCHIST = {}        # {pid: [(ts, bytes), ...]} — echte groei over het laatste seconde-venster


def read_status():
    try:
        with open(STATUS) as f:
            return json.load(f)
    except Exception as e:
        return {"error": str(e), "updated_ts": time.time()}


def tail_file(pad, n, max_bytes=128 * 1024):
    try:
        with open(pad, "rb") as f:
            f.seek(0, os.SEEK_END)
            size = f.tell()
            blok = min(size, max_bytes)
            f.seek(size - blok)
            rauw = f.read().decode("utf-8", "replace")
            mtime = os.fstat(f.fileno()).st_mtime
        regels = rauw.splitlines()
        return {"lines": regels[-n:], "bytes": size, "mtime": mtime,
                "total_lines_hint": rauw.count("\n")}
    except Exception as e:
        return {"lines": ["[log niet leesbaar: %s]" % e], "bytes": 0, "mtime": 0, "error": str(e)}


# Velden die WEL op schijf staan (voor de geschiedenis en om na te slaan) maar die de browser
# NERGENS gebruikt. Ze gingen wel 4x per seconde volledig over de lijn: samen ~92 KB, oftewel
# 58% van het hele bestand. Gemeten 24-12-2026: geen enkele plek in index.html leest D.log of
# D.feed — de 'Live actiestroom' gebruikt D.actions. Die twee eruit filteren scheelt dus ruim de
# helft aan verkeer, zonder dat de gebruiker ook maar iets mist.
NIET_MEESTUREN = ("log", "feed")

def live_status():
    """Status + alles wat de server er ZELF bij meet: klok, hartslag, verse proceslogs."""
    d = read_status()
    now = time.time()
    d["server_now"] = now
    beat = d.get("beat") or {}
    beat["server_ts"] = now
    beat["server_t"] = time.strftime("%H:%M:%S")
    d["beat"] = beat
    d["server_tick"] = int(now)                     # verandert elke seconde -> beeld leeft altijd
    d["server_t"] = time.strftime("%H:%M:%S")

    # lopend werk: logbestanden zelf uitlezen (echte verse regels, echte bestandsgroei per seconde)
    for p in (d.get("processes") or []):
        pad = p.get("log")
        if pad and os.path.exists(pad):
            t = tail_file(pad, TAIL_LINES)
            p["out_tail"] = t["lines"]
            p["log_bytes"] = t["bytes"]
            p["log_mtime"] = t["mtime"]
            pid = p.get("id")
            with LOCK:
                hist = PROCHIST.setdefault(pid, [])
                hist.append((now, t["bytes"]))
                hist[:] = [h for h in hist if h[0] >= now - 3.0] or hist[-1:]
                # zoek het meetpunt dat ongeveer 1 seconde geleden lag
                oud = None
                for ts, b in hist:
                    if now - ts >= 0.9:
                        oud = (ts, b)
                if oud is None and len(hist) >= 2:
                    oud = hist[0]
            if oud and now - oud[0] > 0.05:
                p["log_groei"] = int(round((t["bytes"] - oud[1]) / (now - oud[0])))   # echte B/s
            else:
                p["log_groei"] = 0
            p["log_leeft"] = (now - t["mtime"]) if t["mtime"] else None   # hoe lang geleden groeide het log
        else:
            p["log_groei"] = 0
            p["log_leeft"] = None
    # wegfilteren wat de browser toch niet gebruikt (zie NIET_MEESTUREN hierboven)
    for veld in NIET_MEESTUREN:
        d.pop(veld, None)

    return d


class H(BaseHTTPRequestHandler):
    protocol_version = "HTTP/1.1"

    def _send(self, code, ctype, data, extra=None):
        self.send_response(code)
        self.send_header("Content-Type", ctype)
        self.send_header("Cache-Control", "no-store, no-cache, must-revalidate")
        self.send_header("Access-Control-Allow-Origin", "*")
        if extra:
            for k, v in extra:
                self.send_header(k, v)
        self.send_header("Content-Length", str(len(data)))
        self.end_headers()
        self.wfile.write(data)

    def do_GET(self):
        path = self.path.split("?")[0]
        if path in ("/", "/index.html"):
            with open(INDEX, "rb") as f:
                self._send(200, "text/html; charset=utf-8", f.read())
        elif path in ("/defrag", "/defrag.html"):
            if os.path.exists(DEFRAG):
                with open(DEFRAG, "rb") as f:
                    self._send(200, "text/html; charset=utf-8", f.read())
            else:
                self._send(404, "text/plain", b"defrag.html ontbreekt")
        elif path in ("/status.json", "/api/status"):
            self._send(200, "application/json", json.dumps(live_status()).encode())
        elif path.startswith("/beeld/"):
            # Alleen een gewone bestandsnaam, geen mappen en geen '..' (pad-traversal).
            naam = os.path.basename(path[len("/beeld/"):])
            ext = os.path.splitext(naam)[1].lower()
            volledig = os.path.join(BEELDEN, naam)
            if (not naam or "/" in naam or "\\" in naam or ".." in naam
                    or ext not in BEELD_TYPES or not os.path.isfile(volledig)):
                self._send(404, "text/plain", b"beeld niet gevonden")
            else:
                with open(volledig, "rb") as f:
                    self._send(200, BEELD_TYPES[ext], f.read())
        elif path in ("/beelden", "/beelden/"):
          try:
            # Volwaardige galerijpagina: alle gerenderde beelden groot op een rij, met
            # bijschrift, klikbaar voor volle grootte, en deze pagina mag WEL scrollen.
            namen = sorted(n for n in os.listdir(BEELDEN)
                           if os.path.splitext(n)[1].lower() in BEELD_TYPES)
            teksten = BEELD_BIJSCHRIFT
            kaarten = ""
            for n in namen:
                uitleg = teksten.get(n, "")
                kaarten += (
                    '<figure class="kaart">'
                    f'<a href="/beeld/{n}" target="_blank"><img src="/beeld/{n}" alt="{n}"></a>'
                    f'<figcaption><b>{n}</b>' + (f'<span>{uitleg}</span>' if uitleg else '') + '</figcaption>'
                    '</figure>')
            leeg = "" if namen else '<p class="leeg">Nog geen beelden in <code>re/progress/beelden/</code>.</p>'
            # LET OP: GEEN %-formatting gebruiken — de CSS staat vol met '100%' en dan
            # klapt de handler eruit (HTTP 000, precies wat er net gebeurde). Vandaar .replace().
            body = (GALLERIJLINK
                    .replace("__AANTAL__", str(len(namen)))
                    .replace("__KAARTEN__", kaarten + leeg))
            self._send(200, "text/html; charset=utf-8", body.encode())
          except Exception as e:
                # Nooit meer een stille HTTP 000: netjes melden wat er misging.
                self._send(500, "text/html; charset=utf-8",
                           ("<h1>Galerij kon niet getoond worden</h1><pre>%s</pre>" % e).encode())
        elif path == "/reeks.json":
            # geeft de lopende animatiereeks terug, zodat de cockpit hem kan afspelen
            reeksen = {}
            try:
                for f in sorted(os.listdir(REEKS_MAP)):
                    if not f.lower().endswith(".png"):
                        continue
                    st = os.stat(os.path.join(REEKS_MAP, f))
                    deel = f.rsplit("_", 1)
                    naam = deel[0] if len(deel) == 2 and deel[1].split(".")[0].isdigit() else "los"
                    reeksen.setdefault(naam, []).append({
                        "naam": f, "bytes": st.st_size, "ts": st.st_mtime})
            except Exception:
                pass
            uit = []
            for naam, frames in reeksen.items():
                frames.sort(key=lambda x: x["naam"])
                uit.append({"reeks": naam, "aantal": len(frames), "frames": frames})
            uit.sort(key=lambda x: -max((f["ts"] for f in x["frames"]), default=0))
            body = json.dumps({"reeksen": uit}, ensure_ascii=False).encode("utf-8")
            self.send_response(200)
            self.send_header("Content-Type", "application/json; charset=utf-8")
            self.send_header("Content-Length", str(len(body)))
            self.send_header("Cache-Control", "no-store")
            self.end_headers()
            self.wfile.write(body)
        elif path.startswith("/reeks/"):
            naam = os.path.basename(path[len("/reeks/"):])
            pad = os.path.join(REEKS_MAP, naam)
            ext = os.path.splitext(naam)[1].lower()
            if os.path.isfile(pad) and ext in BEELD_TYPES:
                with open(pad, "rb") as fh:
                    body = fh.read()
                self.send_response(200)
                self.send_header("Content-Type", BEELD_TYPES[ext])
                self.send_header("Content-Length", str(len(body)))
                self.send_header("Cache-Control", "no-store")
                self.end_headers()
                self.wfile.write(body)
            else:
                self.send_error(404)
        elif path == "/beelden.json":
            # Tijdstip en grootte erbij, zodat het cockpitpaneel op 'nieuwste eerst' kan sorteren
            # en zelf kan zien dat er een nieuw beeld bij is gekomen (verzoek gebruiker 24-12-2026:
            # "er zijn maar 4 screenshopt" — het paneel had een vaste lijst van vier ingebakken).
            items = []
            for n in sorted(os.listdir(BEELDEN)):
                if os.path.splitext(n)[1].lower() not in BEELD_TYPES:
                    continue
                pad = os.path.join(BEELDEN, n)
                try:
                    st = os.stat(pad)
                    ts, grootte = st.st_mtime, st.st_size
                except OSError:
                    ts, grootte = 0, 0
                items.append({"naam": n, "bijschrift": BEELD_BIJSCHRIFT.get(n, ""),
                              "kort": BEELD_KORT.get(n, n),
                              "ts": ts, "bytes": grootte})
            self._send(200, "application/json", json.dumps({"beelden": items}).encode())
        elif path == "/api/ping":
            self._send(200, "application/json", json.dumps({"ok": True, "t": time.time()}).encode())
        elif path == "/api/stream":
            self._stream()
        elif path.startswith("/geluid/"):
            # motor-loops uit I76.ZFS (.gpw -> .wav): beluisterbaar in de cockpit
            naam = os.path.basename(path[len("/geluid/"):])
            pad = os.path.join(GELUID_MAP, naam)
            ext = os.path.splitext(naam)[1].lower()
            if naam and os.path.isfile(pad) and ext in GELUID_TYPES:
                with open(pad, "rb") as fh:
                    body = fh.read()
                self.send_response(200)
                self.send_header("Content-Type", GELUID_TYPES[ext])
                self.send_header("Content-Length", str(len(body)))
                self.send_header("Cache-Control", "no-store")
                self.end_headers()
                self.wfile.write(body)
            else:
                self._send(404, "text/plain", b"geluid niet gevonden")
        else:
            self._send(404, "text/plain", b"404")

    def _stream(self):
        """SSE: direct een eerste beeld, daarna bij elke wijziging + elke seconde een tik."""
        self.send_response(200)
        self.send_header("Content-Type", "text/event-stream; charset=utf-8")
        self.send_header("Cache-Control", "no-store, no-cache, must-revalidate")
        self.send_header("Connection", "keep-alive")
        self.send_header("Access-Control-Allow-Origin", "*")
        self.end_headers()
        laatste_seq = None
        laatste_tick = None
        try:
            self.wfile.write(b"retry: 1000\n\n")
            self.wfile.flush()
            while True:
                d = live_status()
                seq = (d.get("beat") or {}).get("seq")
                tick = d.get("server_tick")
                if seq != laatste_seq or tick != laatste_tick:
                    laatste_seq, laatste_tick = seq, tick
                    payload = json.dumps(d).encode()
                    self.wfile.write(b"data: " + payload + b"\n\n")
                    self.wfile.flush()
                time.sleep(0.25)          # vier keer per seconde kijken; verzenden alleen bij nieuws/tik
        except (BrokenPipeError, ConnectionResetError, OSError):
            return

    def log_message(self, *a):
        pass  # stil


if __name__ == "__main__":
    port = int(sys.argv[1]) if len(sys.argv) > 1 else 8081
    srv = ThreadingHTTPServer(("0.0.0.0", port), H)
    srv.daemon_threads = True
    print(f"live dashboard (v2, push) op poort {port}", flush=True)
    srv.serve_forever()
