# Live cockpit v2 — wat er veranderd is en waarom

**Datum:** 2026-12-23 · **Aanleiding:** gebruiker, letterlijk: *"we moeten de live cockpit aanpassen, hij
moet nog nauwkeuriger, en hij moet live in realtime kunnen aanpassen als er nieuwe dingen komen die we
op een nieuwe manier moeten kunnen laten zien. Het liefst zoveel mogelijk actie op het voortgangs
dashboard."* En als aanvulling: *"alles echt alles live, zoveel mogelijk, en het liefst nooit een stil
scherm."* · **Scherm:** groter dan Full HD · **Indeling:** alles op één scherm, niet scrollen.

## 1. Nauwkeuriger — de bron is nu de meting, niet mijn aanmelding

`st.py run "<omschrijving>" --kind <soort> -- <commando>` (of `--exec "<commando>"`) **voert het commando
echt uit** en registreert zelf: begin, einde, echte duur, exitcode en de laatste uitvoerregels. Vergeten of
mooier voordoen dan het was, kan niet meer. Hetzelfde voor `st.py file` (echte regels + bytes) en
`st.py act` (losse handelingen). Elke handeling komt in de actiestroom met zijn echte uitkomst — ook
mislukte (exit 3 wordt als fout getoond, met de echte exitcode).

**Weggehaalde onwaarheden uit v1** (alle vier die de gebruiker herkende):
- de nep-voortgangsbalk die zichzelf elke 3 seconde vulde zonder iets te meten → **weg**; nu staat er
  expliciet "geen meting" als er niets gemeten is;
- "leessnelheid regels/s" die de tijd tussen twee áánroepen mat → **weg**;
- de ETA die tijd sinds de start inclusief denktijd gebruikte en "(echt gemeten)" heette → snelheid wordt
  nu berekend uit het **verschil tussen twee opeenvolgende metingen**, en zonder meting staat er geen ETA;
- de ring die 22 categorieën met verschillende eenheden optelde → nu losse, eerlijk gelabelde balken.

Nieuw zichtbaar: **hoe oud de getoonde gegevens zijn** ("laatste update Xs geleden"), met een kleur die
op oranje/rood slaat als het stilvalt, plus hartslag en bron (live push of terugval).

## 2. Nooit een stil scherm — push in plaats van pollen

`server.py` heeft nu `/api/stream` (Server-Sent Events): de server **duwt** elke wijziging direct door en
stuurt daarnaast elke seconde een tik met live klok en hartslag. Het beeld ververst dus niet meer eens per
seconde maar continu. Valt de push weg (bijv. door een proxy), dan schakelt de pagina **vanzelf terug op
pollen** en meldt dat in beeld ("bron: pollen (terugval)").

De beweging is echt, geen versiering: lopende klokken, oplopende "Xs geleden", een activiteitsgrafiekje
van **echte handelingen per seconde over de laatste 60 seconden**, en de live uitvoer van lopende processen.

## 3. Lopend werk verschijnt vanzelf — de server leest de logs zelf

Bij elke tik leest de server de logbestanden van geregistreerde processen **zelf uit**. Een build die
draait staat dus vanzelf in beeld met zijn echte laatste regels, de echte bestandsomvang, de echte groei in
**bytes per seconde** en hoe lang geleden de laatste regel binnenkwam. Voorbeeld dat nu loopt: de
Godot 4.4.1-build — het aantal objectbestanden tikt live mee op het dashboard, zonder dat ik iets doorgeef.

## 4. Live uitbreidbaar — de kernwens

`status.json` heeft een lijst `panels`. Met `st.py panel "<titel>" --type <vorm> --data '<json>'` verschijnt
er direct een paneel, zonder herladen. Ingebouwde vormen: `kv`, `bars`, `table`, `checklist`, `counters`,
`log`, `spark`, `timeline`, `matrix`, `image`, `progress`, `status`.

**Bestaat de vorm nog niet, dan is er `st.py panel-html "<titel>" --html '<…>'`**: een ter plekke bedachte
weergave, met eigen HTML én eigen script, die meteen op het scherm staat. Dat is letterlijk wat de
gebruiker vroeg — *"jij voegt het live toe, ik zie het meteen"*. Er staan er inmiddels twee zo in beeld,
waaronder een die tijdens het bouwen van deze cockpit is bedacht.

## 5. Indeling: één scherm, geen scrollen

`html,body{height:100%;overflow:hidden}` en een vast raster dat in hoogtefracties van het scherm werkt.
Lijsten klappen samen ("+N oudere regels ingeklapt"), panelen passen zich aan. Alles blijft bewaard en
opvraagbaar, maar de pagina groeit nooit de lengte in.

## Verificatie (want ik heb hier geen browser)

`/tmp/dashtest.js` bootst een DOM na, draait het echte dashboard-JavaScript tegen de **echte** status.json
en controleert wat er daadwerkelijk in beeld komt: **6 scenario's** (echte data, lege sessie, alles
tegelijk met alle 13 paneelvormen, kapotte/ontbrekende velden, 1000 handelingen + 60 panelen, tweede
ronde) en **13 beeldcontroles** — allemaal groen, **0 runtime-fouten**.

Onderweg drie echte bugs gevonden en gerepareerd, alle drie in mijn eigen nieuwe code:
1. de subparser heette `cmd` en de argumenten `cmd`/`--cmd`/`--op` overschreven elkaar (argparse-botsing);
2. argparse kan een `nargs="*"` positional in een subparser niet aan → nu splitsen we zelf op `--`;
3. de log-groei werd per aanroep berekend in plaats van over een seconde, en was daardoor altijd 0 → nu
   echte bytes per seconde over een venster van 1 seconde.

En twee fouten die in mijn *test* zaten, niet in het product: de DOM-nabootsing telde `appendChild` niet
mee, en mijn controle las een privééigenschap in plaats van `innerHTML`.

## Gebruik door de agent (discipline)

Voortaan loopt elk commando via `st.py run`, elke bestandsbehandeling via `st.py file`, elke losse handeling
via `st.py act`. Alleen dan klopt wat er op het scherm staat met wat er werkelijk gebeurt.
