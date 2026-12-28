# VERGELIJKING: onze A01-poort vs. de I76-herbouw-projecten + Godot-standaarden
# Onderzoeksdatum 2026-12-23 (stap 58). Alles met bronnen; wat AFGELEID is staat erbij.

## 1. De vier serieuze projecten (naast het onze)

### BatMahn/I76-Port — DE GOLD STANDARD
Native herimplementatie module-voor-module uit de retail I76.EXE (16-3-1997, v1.0),
zelfde MechWarrior 2-lijn (gedeelde BWD-chunks). Pre-alpha maar ver:
- Vehicle dynamics FUNKTIE-VOR-FUNKTIE herbouwd (src/dyn.c): motor + AUTOMATISCHE
  GEARBOX, wheelspin + rem-blokkering, stuurlimieten, glijden, rolling resistance +
  drag, hellingen, sprongen + landingen, GEWICHTSOVERDRACHT, wiel-travel, body
  pitch/roll/tippen, per-oppervlak-frictie, de toetsenbord-ramps.
- Botsingen onderdeel-voor-onderdeel: auto-vs-terrein (bermen, canyonwanden),
  auto-vs-auto, auto-vs-structuur (blokken, vlakken/bomen, palen/borden) (src/col.c).
- AI-bestuurders uit de exe (src/ai.c): gedragstabel + dispatcher, snelheid/stuur-
  controllers, skills, gedragingen goto/follow/sit/guard/hide/evade/race + 2
  herstel-gedragingen; ROUTEZOEK A* over de oppervlakte-typen (100 knopen/frame) met
  passend-leggen langs de RECHTER rijstrook; combat (src/ai_combat.c): attack + de
  ene combat-rij met moves-tabel, achtervolgen, opladen, langszij komen,
  handrem-bochten, vuur met LEAD en line-of-sight-testen.
- Missie-scripts: de volledige actietabel (aritmetiek, timers, objectives, einde,
  afstandstesten, rij-bevelen, radio-queue, cinematic-cams, + combat-acties isShot,
  whoShot, destroy, allBlgDead, allEnemyDead, attack, nearestEnemy, setSiren,
  isWithinEnemy). Entity-tabel GROEIT zoals het origineel (nearestBlg/whoShot voegen
  toe — src/stab.c; zonder dat vielen S03/S04 verkeerde doelen aan!).
- Schade: pantser + chassis slijt per zij-klap, daarna de BINNENWERKEN (motor,
  remmen, ophanging, wielen, BESTUURDER) tot de auto dood is; wapens met echte
  BURST/RELOAD-timing; raketten/heat-seeking/mortar/vlam/oil/mines vliegen echt.
- Tijd: het ORIGINEEL draaide zijn spel EEN KEER PER GETEKENDE FRAME met geen
  limiter — veel logica is per frame; op snelle machines speelt het ander
  (mortars vallen kort). De port kiest vaste 1/30 s-ticks (30 = een aanname).
- Gecheckt tegen CD1: 6.888 modellen, 7.170 textures, 284 structuren, 34 voertuigen/
  280 configs/79 paint sets, 70 wiel-sets, 40 missies; 797 script-machines draaien.
- Gemeten in T01: objective 1 op 21,5 s; "Follow Taurus" op 2:47; het schuurtje
  (450 punten) valt bij hit 19 van 25 op 3:07,5; vijanden vallen de diner aan vanaf
  4:35; winst op 9-12 min — en de UITKOMST VERANDERT met het frame-tempo.
- Alles headless bewezen (PNG-frames + WAV-mix), alle 17 T-missies + A01 + scenario's
  worden headless GEWONNEN door test-bestuurders op 30 fps.

### Roanish/i76 — Nitro Pack-herbouw via Ghidra
C, SDL2+Vulkan. "Faithful first": mechanics OVERGENOMEN uit de binary (voertuig-sim,
input-bindings, camera's, licht, formats, constanten); afwijkingen staan in
docs/DEVIATIONS.md met --legacy-terugschakeling; docs/REVERSING.md = de alles-doc
(entry points, ZFS/VFS, GEO/OEG-cache, missies, terrein, wegen, licht, voertuigen,
input, camera's, VOERTUIG-FYSICA, globals + functie-adressen; onbevestigd = ???).

### r1sc/Open76 — Unity (architectuur-les)
Parses/rendert vrijwel alles (incl. auto's); stack-machines "underway" ("er moeten
nog veel machine-acties komen"); "the simulation does not work yet; car simulation
needs a lot of work (engine, gearbox)". LEER-PUNT van de maker zelf (Medium, 2020):
het project ontgroeide zijn broek — Unity-fysica kreeg de auto's te strak in de hand
en de 32-bit-precision ver van de oorsprong (coördinaten tot 50.700!) maakte
simulatie/presentatie-koppeling pijnlijk. Zijn conclusie: simulatie LOS van de
engine — precies wat onze architectuur al doet (eigen FSM-VM + eigen per-frame
dynamics + eigen data-laag). Wij hebben Open76's fout vermeden.

### therealjkvalentine/i76-everywhere — modern-spelen + HD-textures
dgVoodoo2-recept; EERSTE werkende voertuig-texture-replacement-pipeline; spec van
het eerder ongedocumenteerde .M16-hardware-texture-formaat; VONDST: de engine leest
loose bestanden in ADDON/ VÓÓR I76.ZFS (GOG zelf schept overrides daar) — dezelfde
conventie kunnen wij overnemen als mod-pad.

## 2. Godot-documentatie (wat de standaard zegt)
- VehicleBody3D: de docs zeggen letterlijk "has known issues and isn't designed to
  provide realistic 3D vehicle physics" → NIET de basis van onze auto worden; onze
  eigen per-frame dynamica past ook beter bij het origineel (de exe had GEEN
  physics-engine; alles is eigen per-frame code, zie BatMahn dyn.c).
- Community-recepten (kidscancode sphere-car; DAShoe1 Godot-Easy-Vehicle-Physics:
  raycast-voertuig met steering-assists/countersteer/traction control/ABS/
  stability/suspension-berekening; racing-genre-regels: gravity 2-3x voor arcade,
  COM LAAG, friction-slip, camera met lerp-SMOOTH-FOLLOW i.p.v. vast, Path3D als
  racing-line, physics-tick >= 120 Hz voor raycast-voertuigen).
- Conclusie voor ons: custom blijft goed; wat ONTBREKT in onze dynamica is geen
  Godot-vraagstuk maar DATA-reconstructie (gewichtsoverdracht, pitch/roll, sprongen,
  gearbox) — uit de exe, zoals BatMahn/Roanish deden.

## 3. Wat in ONS eerste level (A01) beter kan — prioriteit-orde
1. **Dynamica dieptepunt (grootste gat):** gewichtsoverdracht, body pitch/roll,
   wiel-travel, motor+gearbox-model, drag/rolling-resistance (nu: lerp naar
   doel-snelheid), rem-blokkering/wheelspin, sprongen/landingen (A01 HEEFT ramps:
   aaramp3!). Bron: de exe-functies zelf (BatMahn-lijst is de checklist).
2. **AI-bestuurders i.p.v. pad-volgen:** drones rijden nu kinematisch hun FSM-path;
   het origineel stuurt ze met de gedragstabel (goto met route-zoek A* over
   oppervlakte-typen, rechter-rijstrook, avoid 17-19, attack/evade/guard/hide met
   lead+LOS-vuur). Wij hebben al een BFS over het oppervlak-raster (de asfaltroute) —
   generaliseren naar per-auto route-zoek is de helft van het werk.
3. **Botsingen onderdeel-voor-onderdeel:** nu cirkel-vs-AABB + vlaggen; beter: echte
   OBB-per-onderdeel (wij HEBBEN de onderdeel-modellen), structuur-delen die
   wegvallen bij schade, bomen als vlakken, borden als palen.
4. **De BINNENWERKEN-schadeketen:** nu pantser-zones + wielen; origineel: daarna
   motor/remmen/ophanging/bestuurdер (elk met eigen gevolg: remmen zwakker, motor
   valt uit, wagen tippelt). Wapen-burst/reload-timing uit de GDFC's (die hebben we!).
5. **Ontbrekende FSM-acties:** 62 van de 96. Volgorde: per missie-benodigde (S01
   eerst), inclusief de entity-tabel-groei (who*/nearest* voegen NoLabel%d toe —
   STAAAT al in onze FSM_SPEC-hazard-lijst; zonder dit vallen latere missies verkeerd aan).
6. **Vaste tick als spelregel:** BatMahn bewees dat de uitkomst met het frame-tempo
   verandert. Kiesbewust: onze demo draait tijdsfactor 20 (sim-tijd), de echte game
   moet tijdsfactor 1 + vaste 1/30 of 1/60-tick worden (AFGELEID: 30 was BatMahns
   aanname; onze eigen exe-RE kan het bevestigen).
7. **Audio 3D-positioneel:** nu alles AudioStreamPlayer (2D); Godot heeft
   AudioStreamPlayer3D — motor/bots/vuur op de plek van het gebeuren (BatMahn mixt
   met afstand+pan; de exe had voices/priorities/ranges).
8. **Camera smooth-follow:** onze chase-cam snap-tegelijk met de auto; lerp-damping
   (Godot-standaard voor motion sickness) — klein, veel gevoel-winst.
9. **ADDON/-conventie:** onze loader kan losse bestanden in ADDON/ eerst lezen
   (past bij de exe en maakt modding/HD-textures later gratis).
10. **Load-all-check als test:** BatMahns make check (alles uit de CD laadt) — wij
    hebben de fsmtool round-trip voor 40 missies; een Godot-zijde "laad ALLE missies
    + alle objecten" check maakt regressie onmogelijk.
11. **Klein:** float32-precision bij z≈50.000 (ulp ≈ 4 mm) is nu onzichtbaar, maar
    origin-shift (wereld minus 48.000) is gratis zekerheid als de wereld groeit.

## 4. Wat WIJ al beter/hebben dan Open76 (en gelijkwaardig aan de rest)
- FSM-VM is EXACT (14 opcodes, frames/params als echte pointers in de gedeelde
  globals) — Open76 draait zijn stack-machines nog half; BatMahn is hier verdiept.
- Eigen dynamica LOS van de engine (Open76's les uitgevoerd vóórdat we hem hoefden te leren).
- Volledige format-audit: 3847 ZFS-bestanden + 814/814 BWD2 + 40 missie-scripts
  round-trip — alleen BatMahns make check gaat hier breder (6.888 modellen).
- Cockpit: radar/naalden/cab/dash uit de echte assets + onze volg-laag (doelen-paneel)
  — dat laatste heeft geen van de vier projecten.
- Bewezen eind-to-eind: onze missie loopt successAll én failAllObj in beeld; BatMahn
  bewijst headless, Roanish is nog vroeg, Open76's sim "does not work yet".

Bronnen:
- https://github.com/BatMahn/I76-Port (README, chunks 0-1)
- https://github.com/Roanish/i76 (README/REVERSING.md-beschrijving)
- https://github.com/r1sc/Open76 + https://medium.com/@r1sc/being-wrong-593648c62c2d
- https://github.com/therealjkvalentine/i76-everywhere (FINDINGS-2026-07)
- https://docs.godotengine.org/en/stable/classes/class_vehiclebody3d.html
- https://kidscancode.org/godot_recipes/4.x/3d/3d_sphere_car/
- https://github.com/DAShoe1/Godot-Easy-Vehicle-Physics
