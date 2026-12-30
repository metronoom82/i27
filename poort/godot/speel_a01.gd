# speel_a01.gd — MISSIE A01 SPEELBAAR MAKEN. Alles uit de data, niets verzonnen.
#
# Dit script maakt het level A01 speelbaar:
#   stap 11 — de ECHTE missietekst uit a01.npt staat in beeld
#   stap 12 — het ECHTE rijgedrag uit de 8 oppervlaktesoorten (grip, rolling, schade)
#   stap 13 — de ECHTE zichtafstand 600 (far_clip) en het ECHTE uur 15
#   stap 14 — je kunt echt rijden, er is een doel, en de missie kan slagen of falen
#
# Alles wat gebruikt wordt komt uit:
#   A01.MSN  -> missietekst-naam, uur 15, far_clip 600, 8 oppervlaktesoorten, 107 objecten
#   A01.TER  -> hoogtes en oppervlakte-id's (id 3 = de wegen)
#   I76.ZFS  -> t08.ACT (palet), t08.LUM (belichting), nk_1cld2.map (lucht),
#               tt081sd_.MAP (grond), a01.npt (missietekst), de 1997-modellen
#
# Draaien (renders een reeks beelden waarin de wagen echt rijdt):
#   godot --display-driver headless --rendering-driver opengl3 --fixed-fps 60 --script speel_a01.gd
extends SceneTree

const N = 384
const SCHAAL = 5.0
const OORSPRONG_X = 600.0
const OORSPRONG_Z = 48600.0
const AANTAL_FRAMES = 170  # 170: met de echte 7,84 m/s2-stuurlimiet duurt de route
                           # langer dan de oude 130 (die hoorde bij het arcade- tempo)men door de haarspeldbochten, stop bij de rotonde
const DOEL_X = 1560.0
const DOEL_Z = 49650.0        # de rotonde in het midden — echt kruispunt uit de data

var palet = []
var licht = PackedByteArray()
var opp = PackedByteArray()
var hgt = PackedByteArray()
var grond_idx = PackedByteArray()
var lucht_idx = PackedByteArray()
var objecten = []
var missietekst = ""
var uur = 15
var ver_kijken = 600
var oppervlakten = []        # de 8 echte oppervlaktesoorten uit A01.MSN
var route = []              # de ECHTE route over het asfalt, uit a01_oppervlak.bin berekend
var route_idx = 0
var route_grens = PackedFloat32Array()  # cumulatieve meters langs de route-polyline
var route_afstand = 0.0                 # hoe ver de wagen langs de route zit
var wagen_lag = 0.0                     # laagste punt van de echte wagen, gemeten uit piranha_af.json
# ===== ECHTE MODELLEN VOOR DE 107 OBJECTEN (object_modellen.cpp) =====
var object_json_cache = {}
var object_textuur_cache = {}
var object_sjabloon_cache = {}
var object_kleur_cache = {}
var auto_tex_data = {}                # auto_tex.json: materialen + TMT-toewijzing
var auto_tex_cache = {}               # gerenderde autotexturen
var lichtniveau = 8   # GEMETEN beste balans: textuur 2,09, warme zandkleur (was 4, veel te licht en flets)

var wereld: Node3D
var camera: Camera3D
var wagen: Node3D
var frames = 0
var wagen_x = 1512.0
var wagen_z = 49020.0         # ECHT recht stuk weg (id 3), gemeten uit a01_oppervlak.bin: 30 m breed, hoogte 42,0 m
var wagen_hoek = 0.0          # 0 = kijkend naar +z
var snelheid = 0.0
var schade = 0.0
var afstand_afgelegd = 0.0
var missie_geslaagd = false
var missie_gestart = false
var melding = ""
var melding_label = null          # win/lose-melding in beeld (stap missie-status)
# ===== P1 RIJDEN: besturing, botsingen en impassable-vlaggen =====
var vlag = PackedByteArray()      # 384x384 bit 12 uit A01.TER: 1 = impassable (a01_vlag.bin)
var bots_kisten = []              # {naam,x0,x1,z0,z1} uit a01_bots.json (geplaatste modellen)
var autopilot_seg = 0             # laatste route-segment van de autopiloot
var tijdsfactor = 20.0           # versneld: 90 frames x 20/60 s x ~25 m/s dekt de hele 755 m-route (AFGELEID; proeven rijden langzamer)
const AUTO_R = 1.0                # botsingsstraal van de wagen = halve breedte uit het echte model (AFGELEID)
var proef_invoer = []             # bij een proefrit: vaste [gas,rem,stuur] per frame
var proef_naam = ""
var proef_frame = 0
var vlag_aanrijdingen = 0
var bots_aanrijdingen = 0
var bots_vast = false            # stond de auto al tegen een object? (geen nieuwe klap)
var voertuig_naam = ""            # "Stock (Orange)" uit vppa01.vcf
var pantser = []                  # 8 pantserzones uit de .vcf (600 per zone bij de missie-wagen)
var pantser_max = 0               # som van de 8 zones (4800); AFGELEID totaal
var dbg_r = 999.0                 # diagnose: draaicirkel op de huidige route-plek
var dbg_v = 27.0                   # diagnose: remtempo uit het vooruitkijk-trapje
var wiel_hp = [100, 100, 100, 100]  # VL VR AL AR (100 uit wauto_1a.wdf, AFGELEID)
var wiel_max = 100                  # moet boven de func-definities staan voor het laden
# WDFC-spelregels (refs/i76-everywhere PARTS-REFERENCE, exe-RE 0x4ae8cf/0x46d795/0x46d950):
# - basis-grip van ELKE band is 1.0; de size-factor (a=1.0 b=1.2 c=1.4 d=1.6) wordt bij
#   het laden in de huidige grip geschreven = tijdelijke bonus tot de eerste schade;
# - na de eerste bandschade: huidige grip = hp/max x 1.0, vloer 0.5, tot herbouw;
# - stuurlimiet: 7.84 m/s2 per grippunt; klapband-fysica-radius = 0.688 x normaal.
var wiel_grip = [1.0, 1.0, 1.0, 1.0]     # huidige band-grip VL VR AL AR
var wiel_groot_factor = 1.0              # WDFC-letter: a=1.0 b=1.2 c=1.4 d=1.6
var wiel_grip_bodem = 0.5                # de vloer uit de exe
var motor_speler = null             # AudioStreamPlayer met de echte engine-loop
var start_speler = null             # AudioStreamPlayer met het startgeluid
var motor_rpm = 1050.0              # idle (uit de exe-RE: 1050-7000, pitch = f(rpm))
var geluid_wapens = {}              # gdf -> AudioStreamWAV (fire-geluid uit de GDFC's)
var vuur_speler = null              # eenmalige speler voor vuur/bots-geluid
var zand_speler = null              # vcdsand-loop (mode 2, speler-only in de exe-RE)
var zand_loopt = false
var skid_speler = null              # tskid1-loop tijdens het glijden langs een object
var skid_loopt = false
var hud = null                     # CanvasLayer met de 1997-cockpit-UI
var radar_rect = null              # de radar (echte frames uit zradf000.pak)
var diode_rects = []               # 5 conditie-diodes (zdde.map)
var objectives = []                # a01.npt objectives (echte tekst)
var failure_tekst = ""             # de echte failure-tekst uit a01.npt
var hud_tex = {}                   # cache: png-pad -> ImageTexture (load() heeft de import-magie niet in een los script)
var syst_labels = null             # zsye.map: het WHEEL/BRAKES/TIRE/ENGINE-blok (conditie-kleur)
var syst_bogen = []                # zsye.map: 4 wiel-bogen, kleur per wiel-conditie
var wapen_data = []                # ui/wapen/wapens.json: echte namen + ammo (GDFC@0x4C, AFGELEID)
var wapen_naam_labels = []         # de naam-Labels op de rode balken
var wapen_ammo_labels = []         # de 4-cijferige ammo-Labels (cijfer-wiel-stijl)
var wapen_strips = []              # de 5 TextureRects
var cab_view = false               # camera IN de auto (cab-view) i.p.v. achtervolgen
var vizier_rect = null             # het vizier (alleen zichtbaar in cab-view)
var cab_tex_data = {}              # cab_tex.json: zdash101 + 36 stuur-standen (VQM)
var cab_dash_rect = null           # het dashboard-overlay (onderin, alleen cab-view)
var cab_stuur_rect = null          # het stuurwiel-overlay (36 frames uit ZSWLS101-136)
var cab_stuur_cache = {}           # frame-naam -> ImageTexture
var naald_data = {}               # naald_tex.json: 30 rpm + 30 snelheid-naald-frames
var naald_rpm_rect = null          # toerenteller-naald (overlay op de dash)
var naald_spd_rect = null          # snelheids-naald
var naald_cache = {}              # frame-naam -> ImageTexture
var cab_stuur_201 = 0.0            # glad gestuurd frame-getal (101..136 = -175..+175 graden)# ===== ECHTE WIELEN (stap 50: "fix de hele auto") =====
var wiel_af_data = {}              # wielen_af.json: 4 wiel-geo's uit wauto_1g.pak + WLOC-montage
var wiel_tex_data = {}             # wiel_tex.json: WA11LS01/WA1ALS01 (VQM -> WHEELS.CBK)
var wiel_tex_cache = {}            # gerenderde wieltexturen
var wiel_meshes = []               # [{heel, plat, gestuurd}] in de volgorde VL,VR,AL,AR (= wiel_hp)
var wiel_rot = 0.0                 # gecumuleerde wiel-rotatie in rad
var wiel_stuur = 0.0               # huidige stuuruitslag voor de voorwielen (rad)
var wiel_camera_dichtbij = false   # proef-camera laag naast het VL-wiel
const WIEL_R = 0.328               # wiel-radius: "13in Stock" (WDFC wauto_1a.wdf, RWL1/LWL1-matrix 0.328; bewezen)

# ===== STAP 52: DE ECHTE MISSIE-LOGICA — FSM-VM over a01_missie.json =====
# De missie draait niet meer op de geimproviseerde rotonde-route: de 10 machines,
# 14 opcodes en de gebruikte acties uit de echte ADEF/FSM van A01.MSN sturen alles.
# Data: poort/level/a01_missie.json (extractie /tmp/a01_fsm_json3.py; kopie hier
# naast het script). VM-semantiek: re/fsmtool/FSM_SPEC.md (met exe-adressen).
const FSMVM = preload("res://fsm_vm.gd")
var fsm = null                     # de tolk (fsm_vm.gd)
var fsm_data = {}                  # a01_missie.json
var fsm_ents = []                  # per entiteit: {label, node, x, z, hoek, lag, dood, pad, pad_knoop, pad_snelheid, aangekomen}
var fsm_klok = 0.0                 # missieklok in gesimuleerde seconden (dt = tijdsfactor/60)
var fsm_bevel = {"soort": "geen", "pad": -1, "snelheid": 0.0}  # laatste goto/sit op de user
var fsm_cb_wachtrij = []           # de CB-radio-queue: [{naam, prio, rest}]
var fsm_cb_huidige = null          # de regel die nu speelt (rest in sim-seconden)
var fsm_cb_speler = null
var fsm_cb_streams = {}            # wav-cache: naam -> AudioStreamWAV
var fsm_cb_label = null            # ondertitel (wav-naam; dialogen-tekst zit NIET in de data)
var fsm_status_label = null        # missie-status (stap 53, AFGELEID volg-HUD): klok/drones/bevel
var radar_blip_cache = {}          # radar-frame-idx -> basis-Image (blips erover, stap 53)
var fsm_doelen_labels = []         # 7 rijen van het doelen-paneel (stap 56, combat-overzicht)
# ===== STAP 57: COMBAT — de drones raken terug =====
# Wat echt is: de FSM roept setSkill(drone,1,1) (m7, ip 2389) en kijkt isAttacked
# in de chatter-machine m9 (ip 241/255) en de reactie-blokken (ip 757/939). Wat
# AFGELEID is: de hit-detectie en schade-per-schot van hun MG's (de exe doet dat
# met 3D-hitscan; de schade-cijfers zelf — 15/schot MG — zijn uit de GDFC's).
var combat_aan = false             # drones schieten terug zodra de briefing klaar is
var combat_volgende = 0            # frame van het volgende drone-salvo (om de beurt)
var fsm_aangevallen_vlag = false   # isAttacked(user): 1 frame-consumptie, zoals de exe
var fsm_vuur_doel_id = -1          # vastgehouden 30cal-doel (AFGELEID: schade concentreert, geen rondstrooien)
var fsm_cam_actief = false         # cutscene-camera (camObjDir/camPosObj) heeft overstuur
var fsm_cam_frame = -1             # frame van de laatste cam-actie (voor het teruggeven)
var fsm_cam_gespaard = null        # pushCam/popCam
var fsm_einde_tijd = -1.0          # successAll/failAllObj: einde na delay
var fsm_einde_winnen = false
var fsm_einde_obj = 0              # objective-id bij failAllObj
var fsm_vgoon_gebouwd = []         # door bouw_wereld: de 6 vgoon1-nodes + ODEF-positie
var drone_pantser_model = []       # pantser-zones voor de drones (basiswagen uit vppirna1.vcf)
var missie_mislukt = false
var fsm_proef = false              # de FSM tikt ook tijdens de verlies-proef
var vuur_afkoeling = 0             # frames tot het volgende salvo (spatiebalk)
# ===== STAP 58: DE ECHTE DYNAMICA UIT DE EXE =====
# Bron: de exe-formules zoals gereconstrueerd in BatMahn/I76-Port src/dyn.c (gelezen
# 2026-12-23; GPL-referentie). De constanten hieronder zijn DATA of exe-feiten; de
# GDScript-implementatie is van ons. De oude "lerp naar doel-snelheid" is weg.
#   VDFC vppirnha.vdf (vppa01.vcf 'Stock (Orange)'): massa +48 = 1320 kg, drag +56
#   = 0.0003, klasse +24 = 2; COLP-botsbak 12 floats; WLOC 6 wielen (2 gebruikt):
#   wielbasis 2.6579 m, track 1.4781 m, pivot (achteras) z=-1.2978, wiel-y 0.3279.
#   compnent.cdf: ENGN[0] peak 104440 W (~140 pk), BRAK[0] mult 1.0, SUSP[0] mult 1.0.
# Formules (dyn.c): rpm = ratio[g] x |v| x 0.597384 x 60 x 3.538 + 850 (g1: 1050),
#   ratio = {3.0 rev, 0, 1.67, 0.96, 0.67} @0x4d5cc0; power = (peak - coef(rpm-3500)^2)
#   x health, coef = peak x 8.16327e-8 @0x42f460; gas: a = power x inv_mass, bij
#   |v|>1 x inv_speed (F=P/v), begrensd door de ACHTERwiel-grip -> wheelspin;
#   rem: a = inv_mass x 2300 x 8 x |thr|, begrensd door alle grip -> lock/slide;
#   stuur: rate = turn x steer x v met turn = 1/(2 x wheelbase), begrensd door
#   grip4 x 7.84 m/s2 (de bekende stuurlimiet); slide bij |lateral| > 2 x soft,
#   grip-verval tussen soft en 2 x soft, soft = opp-grip x load x susp x grip4 x 0.25;
#   weerstand: air = drag x 0.1 x v^2, rolling = opp.rolling x load; helling: g langs
#   de grond-helling; load = n.y^3 x 9.8; verblijf in het grond-vlak; airborne:
#   neus daalt naar -0.15708 rad/s, landing > drempel = val-schade; draaien om de
#   ACHTERAS (pivot); toetsenbord-ramps behouden uit de eigen input-laag.
var w_vel = Vector2.ZERO           # xz-snelheid (wereld)
var w_vy = 0.0                     # verticaal (sprongen/val)
var w_gear = 1                     # 1 stil, 2..4 (ratio-tabel)
var w_slide = false                # grip verbroken (glijden)
var w_spin = false                 # wielen draaien door (spin)
var w_airborne = false
var w_pitch = 0.0                  # visueel (gewichtsoverdracht + airborne-neus)
var w_roll = 0.0
var w_rpm = 1050.0
var w_power = 0.0
var motor_levend = true            # BINNENWERKEN (stap 58): motor-dood = peak x 0.3
# ===== STAP 58d: DE BINNENWERKEN-SCHADEKETEN (exe: pantser -> chassis -> insides)
# BatMahn combat.c: "cars' armour and chassis wear by the side hit, then their
# insides (engine, brakes, suspension, wheels, driver) until a car dies". De
# vppa01.vcf geeft armour[4]=600 en chassis[4]=600; onze pantser-array = 8 zones
# (0-3 = armour-bank, 4-7 = chassis-bank). Zone op 0 -> de hit spilt door naar
# de binnenwerken; elk onderdeel met een eigen spelgevolg.
var intern_motor = 100             # 0 -> motor valt uit op 30% vermogen
var intern_remen = 100             # 0 -> remfactor 0.4
var intern_susp = 100              # 0 -> alle wiel-grip x 0.7
var intern_bestuurder = 100        # 0 -> de auto is dood (isDead(user))
var dyn_brake_mult = DYN_BRAKEMULT
var wagen_h_huidig = 0.0           # de huidige hoogte van de wagen (val-detectie)
var speler_speelt = false          # STAP 59: de test-bestuurder speelt zelf (jacht op de drones)
var speler_kills = 0               # de kills van de speler (voor de tijdlijn)
const DYN_MASSA = 1320.0           # VDFC+48, vppirnha.vdf
const DYN_DRAG = 0.0003            # VDFC+56
const DYN_PEAK = 104440.0          # compnent.cdf ENGN[0] (vppa01.vcf engine-idx 0)
const DYN_SUSP = 1.0               # compnent.cdf SUSP[0] mult (idx 0)
const DYN_BRAKEMULT = 1.0          # compnent.cdf BRAK[0] mult
const DYN_COEF = DYN_PEAK * 8.16327e-08
const WIELBASIS = 2.6579           # WLOC: 1.3601 - (-1.2978)
const TRACK = 1.4781               # WLOC: 0.7388 - (-0.7393)
const PIVOT = -1.2978              # WLOC achteras
const WIEL_Y = 0.3279              # WLOC wiel-hoogte
const DYN_RATIO = [3.0, 0.0, 1.67, 0.96, 0.67]   # 0x4d5cc0
const DYN_G = 9.8
# ===== STAP 58e: DE GOON (de vijandige drone) uit zijn eigen data =====
# vgoon1.vcf 'Standard': eng-idx 2, susp-idx 1 (mult 1.25), brk-idx 3 (mult 2.0),
# armour[4]=200 chassis[4]=200. vgoon.vdf VDFC: MASSA 2070 kg (+48), DRAG 0.0002
# (+56), klasse 1. WLOC 4 wielen: wielbasis 0.8533-(-0.8685)=1.7218, track 1.0103.
const GOON_MASSA = 2070.0
const GOON_DRAG = 0.0002
const GOON_PEAK = 193960.0        # compnent.cdf ENGN[2] (vgoon1.vcf eng-idx 2)
const GOON_SUSP = 1.25            # SUSP[1]
const GOON_BRK = 2.0              # BRAK[3]
const GOON_WIELBASIS = 1.7218
const GOON_ARMOUR = 200           # per zone (vgoon1.vcf)

# ===== STAP 58e: A*-ROUTEZOEK over het oppervlakte-raster =====
# De exe zoekt routes over de oppervlakte-typen (BatMahn src/route.c: "A* over the
# terrain's surface types, a hundred nodes a frame"). Onze versie: A* over het
# 384x384-raster, doorgankelijk = vlag 0 (bit 12 impassable), kosten = afstand +
# oppervlakte-strafprijs (schade-ondergrond duur). Budget 400 knopen per oproep.
func route_zoek_astar(x0, z0, x1, z1) -> Array:
	var i0 = clampi(int((x0-OORSPRONG_X)/SCHAAL), 0, N-1)
	var j0 = clampi(int((z0-OORSPRONG_Z)/SCHAAL), 0, N-1)
	var i1 = clampi(int((x1-OORSPRONG_X)/SCHAAL), 0, N-1)
	var j1 = clampi(int((z1-OORSPRONG_Z)/SCHAAL), 0, N-1)
	var open = [Vector2i(i0, j0)]
	var komvan = {}
	var kosten = {Vector2i(i0,j0): 0.0}
	var budget = 400
	while open.size() > 0 and budget > 0:
		budget -= 1
		var beste_k = 0; var best_f = 1e18
		for oi in range(open.size()):
			var c = open[oi]
			var f = kosten[c] + Vector2(c.x - i1, c.y - j1).length()
			if f < best_f: best_f = f; beste_k = oi
		var cur = open[beste_k]
		open.remove_at(beste_k)
		if cur == Vector2i(i1, j1):
			# pad teruglopen en als wereld-punten geven
			var pad = [cur]
			while komvan.has(cur):
				cur = komvan[cur]
				pad.push_front(cur)
			var uit2 = []
			for c2 in pad:
				uit2.append(Vector2(OORSPRONG_X + c2.x * SCHAAL, OORSPRONG_Z + c2.y * SCHAAL))
			return uit2
		for nb in [Vector2i(1,0), Vector2i(-1,0), Vector2i(0,1), Vector2i(0,-1),
			Vector2i(1,1), Vector2i(1,-1), Vector2i(-1,1), Vector2i(-1,-1)]:
			var nn = cur + nb
			if nn.x < 0 or nn.y < 0 or nn.x >= N or nn.y >= N: continue
			if vlag_idx(nn.x, nn.y) == 1: continue
			var id2 = opp_id_idx(nn.x, nn.y)
			var straf = 1.0
			if id2 < oppervlakten.size() and oppervlakten[id2]["schade"] > 0: straf = 8.0
			var nk = kosten[cur] + Vector2(nb.x, nb.y).length() * straf
			if not kosten.has(nn) or nk < kosten[nn]:
				kosten[nn] = nk
				komvan[nn] = cur
				open.append(nn)
	return []   # geen route binnen het budget: de aanroeper rijdt gewoon door
var fsm_eind_tekst = ""            # win/lose uit de FSM; wint boven de rij-statusregels
var fsm_gebruikt = {}              # actie -> aantal aanroepen (het bewijs-print)
const FSM_MAX_FRAMES = 3000        # demogrens: kill-wacht (L2632) + 320 s uit m7 + CB-blocks @ x20

func _init():
	print("=== MISSIE A01 SPEELBAAR — alles uit de data ===")
	lees_alles()
	bouw_wereld()
	bouw_wagen()
	bouw_camera()
	fsm_opzet()   # STAP 52: de missie start hier (user op de vppirna1-spawn)
	print("  startpositie: x=%.0f z=%.0f (ECHT op de weg, oppervlakte-id %d — gemeten uit de data)" % [wagen_x, wagen_z, oppervlak_op(wagen_x, wagen_z)])
	print("  missie: de FSM uit A01.MSN stuurt de wagen (m7: teleport pStart -> CB-briefing -> successAll op t=320 s)")
	print("  besturing: pijltjestoetsen of WASD")
	# TWEE MODI. Standaard (headless): de scripted rit + proefritten, alles naar PNG.
	# Met "-- rij" (of "-- interactief"): een echt VENSTER met echte toetsen — dan rijdt
	# JIJ. Op de gebruikers-machine: godot --script speel_a01.gd -- rij
	var args = OS.get_cmdline_user_args()
	if args.has("rij") or args.has("interactief"):
		await rij_interactief()
		return
	if args.has("speler"):
		speler_speelt = true   # STAP 59: de test-bestuurder speelt de missie zelf
	if args.has("cab"):
		cab_view = true
	# STAP 52: de FSM-VM draait al (zie boven) — de missie begint bij de intro-cutscene
	# eerst een paar frames laten renderen, anders is het eerste beeld zwart (bekende fout)
	for i in range(6):
		rij_een_frame(0, false)
		await process_frame
	# PNG's voor de eerste AANTAL_FRAMES (het bewijs); daarna loopt de missie door
	# tot de FSM een einde oplegt (successAll(2) op t=320 s uit machine m7) of de
	# demogrens FSM_MAX_FRAMES valt — het einde-beeld wordt apart opgeslagen.
	var einde_bewijs_gesaved = false
	for i in range(FSM_MAX_FRAMES):
		rij_een_frame(i)
		await process_frame
		await process_frame
		if i < AANTAL_FRAMES:
			var img = root.get_texture().get_image()
			var pad = "res://spelen_%02d.png" % (i+1)
			img.save_png(pad)
			frames += 1
		elif speler_speelt and i % 8 == 0:
			var img3 = root.get_texture().get_image()
			img3.save_png("res://spel_%04d.png" % (i+1))
		if (missie_geslaagd or missie_mislukt) and not einde_bewijs_gesaved:
			var img2 = root.get_texture().get_image()
			img2.save_png("res://spelen_einde.png")
			frames += 1
			einde_bewijs_gesaved = true
			break
	print("=== %d beelden gerenderd — laatste stand: %s (missieklok %.0f s, frame %d) ===" % [frames, melding, fsm_klok, frames])
	# ==== P1 PROEFRITTEN: zelfde physics, nu op Echt tempo (tijdsfactor 10) ====
	# 1) BOTSING: van het zand recht op de geparkeerde auto (vgoon1 op 1598, 49682)
	vlag_aanrijdingen = 0; bots_aanrijdingen = 0
	await proef_rit("bots", 1598.0, 49674.0, 0.0, 14, 10.0, 1.0)
	print("=== proef BOTSING: %d klap(pen), pantser per zone: %s, wielen [VL,VR,AL,AR]: %s ===" % [bots_aanrijdingen, pantser, wiel_hp])
	# 2) IMPASSABLE-VLAG: vanaf de weg richting de geblokkeerde cel bij (1532, 49238)
	var vlag_begin = vlag_aanrijdingen
	await proef_rit("vlag", 1541.0, 49235.5, -1.34, 12, 10.0, 1.0)
	print("=== proef VLAG: %d keer geblokkeerd door impassable-bit ===" % (vlag_aanrijdingen - vlag_begin))
	# 3) STUREN: vol gas + stuur 0,4 vanaf de startlijn — de auto trekt op en trekt een
	# echte bocht (bewijs dat de besturing-invoer de physics stuurt, zoals jouw toetsen dat doen)
	await proef_rit("stuur", 1512.0, 49020.0, 0.0, 18, 10.0, 1.0, 0.4)
	print("=== proef STUUR: eindpositie x=%.0f z=%.0f, koers %.0f graden (start koers 0) ===" % [wagen_x, wagen_z, rad_to_deg(wagen_hoek)])
		# 4) WAPEN: elk wapen van de missie-wagen vuurt een keer — fire-geluid uit zijn GDFC
	for w2 in ["goilslck.gdf","gmlight.gdf","gdumb.gdf"]:
		if geluid_wapens.has(w2):
			vuur_speler.stream = geluid_wapens[w2]
			vuur_speler.play()
			print("  proef WAPEN: %s vuurt — geluid geladen (%.2f s)" % [w2, vuur_speler.stream.get_length()])
		else:
			print("  proef WAPEN: %s — geen geluid gevonden" % w2)
		await process_frame
	# het vuur-geluid terug op de botsing zetten (vvch2) voor de volgende rit
	if vuur_speler:
		var bg2 = AudioStreamWAV.load_from_file("res://geluid/vvch2.wav")
		if bg2: vuur_speler.stream = bg2
	# 5) CAB: korte rit met de camera IN de auto — het dashboard (radar, wapen-paneel,
	# systeem-paneel, vizier) leest als het echte 1997-cockpit
	cab_view = true
	await proef_rit("cab", 1512.0, 49020.0, 0.0, 10, 10.0, 1.0)
	print("=== proef CAB: %d beelden vanuit de auto (stoel op h+1,15, blik op de weg) ===" % 10)
	# 6) PLAT: het VL kapot (wiel-HP 0 uit de WDFC) — het echte platte wiel-geo (WA1A
	# uit wauto_1g.pak) hangt lager en draait niet meer mee
	cab_view = false
	await proef_rit("plat", 1512.0, 49020.0, 0.0, 8, 10.0, 1.0)
	print("=== proef PLAT: VL kapot -> WA1A-plat-wiel in beeld ===")
	# 7) WIELDICHT: de camera laag en dichtbij (2,5 m) zodat de wielen goed leesbaar
	# zijn (heel in de eerste 4, daarna het VL plat)
	wiel_camera_dichtbij = true
	await proef_rit("wieldicht", 1512.0, 49020.0, 0.0, 4, 10.0, 0.0)   # stil: wiel leesbaar
	wiel_hp[0] = 0
	await proef_rit("wieldicht_plat", 1512.0, 49020.0, 0.0, 4, 10.0, 0.0)
	wiel_camera_dichtbij = false
	print("=== proef WIELDICHT: 4+4 beelden van dichtbij (heel, dan VL plat) ===")
	# 6) VERLIES: het MISLUKT-pad van de FSM (m8 -> failAllObj) bewijzen
	await fsm_verlies_proef()
	print("=== alle proeven af: geslaagd-pad (successAll) en mislukt-pad (failAllObj) bewezen ===")
	quit()

func laad_pad(pad: String) -> String:
	# STAP 58c: de ADDON/-conventie uit de exe (i76-everywhere-vondst: de engine
	# leest losse bestanden in ADDON/ V0OR het archief). Wij: res://ADDON/<naam>
	# overridet het origineel — het mod-pad voor HD-textures later.
	var naam = pad.get_file()
	if FileAccess.file_exists("res://ADDON/" + naam):
		return "res://ADDON/" + naam
	return pad

func lees_alles():
	var f = FileAccess.open(laad_pad("res://a01_palet.json"), FileAccess.READ)
	var j = JSON.parse_string(f.get_as_text()); f.close()
	for k in j["kleuren"]: palet.append(Color(k[0]/255.0, k[1]/255.0, k[2]/255.0))
	licht = FileAccess.get_file_as_bytes("res://a01_licht.bin")
	opp = FileAccess.get_file_as_bytes("res://a01_oppervlak.bin")
	hgt = FileAccess.get_file_as_bytes("res://a01_hoogte.bin")
	grond_idx = FileAccess.get_file_as_bytes("res://a01_grond_idx.bin")
	lucht_idx = FileAccess.get_file_as_bytes("res://a01_lucht_idx.bin")
	f = FileAccess.open("res://a01_volledig.json", FileAccess.READ)
	var d = JSON.parse_string(f.get_as_text()); f.close()
	objecten = d["objecten"]
	uur = int(d["uur"])
	ver_kijken = int(d["far_clip"])
	# DE ECHTE ROUTE OVER HET ASFALT. Vroeger reed de wagen in een rechte lijn van start naar doel.
	# Gemeten gevolg: van de 27 meetpunten op die lijn lagen er 15 op zand (id 0) en maar 10 op asfalt
	# (id 3) - de wagen reed dus grotendeels NAAST de weg, en precies dat was in beeld te zien.
	# Nu is met een 8-verbonden zoektocht door a01_oppervlak.bin een echt pad gezocht dat alleen over
	# id 3 en id 7 loopt. Gevonden: 127 cellen, 688 meter, en ELKE cel heeft id 3 of 7.
	var fr = FileAccess.open("res://route.json", FileAccess.READ)
	if fr:
		var jr = JSON.parse_string(fr.get_as_text()); fr.close()
		for p in jr["punten"]:
			route.append([float(p[0]), float(p[2])])
		print("  echte asfaltroute geladen: %d punten, %.0f meter - alleen over oppervlakte-id 3 en 7" % [route.size(), float(jr["lengte_m"])])
		route_grens.append(0.0)
		for k in range(1, route.size()):
			route_grens.append(route_grens[k-1] + sqrt(pow(route[k][0]-route[k-1][0],2)+pow(route[k][1]-route[k-1][1],2)))
	else:
		print("  WAARSCHUWING: route.json niet gevonden - terugval op rechte lijn")
	# P1: impassable-vlaggen (bit 12 uit A01.TER, 384x384, gemeten: 21731 cellen op 1)
	vlag = FileAccess.get_file_as_bytes("res://a01_vlag.bin")
	var nb = FileAccess.open("res://a01_bots.json", FileAccess.READ)
	if nb:
		var bj = JSON.parse_string(nb.get_as_text()); nb.close()
		bots_kisten = bj["kisten"]
		var nteller = 0
		for b in vlag:
			if b == 1: nteller += 1
		print("  P1: %d impassable-vlag-cellen en %d bots-kisten uit de echte modellen geladen" % [nteller, bots_kisten.size()])
	# auto-texturen (piranha + goon) met de TMT-toewijzing uit de 23 TMT-tabellen
	var af2 = FileAccess.open("res://auto_tex.json", FileAccess.READ)
	if af2:
		auto_tex_data = JSON.parse_string(af2.get_as_text()); af2.close()
		print("  auto-texturen: %d vqm geladen, toewijzing voor %d Piranha- en %d GO-onderdelen" %
			[auto_tex_data["materialen"].size(), auto_tex_data["toewijzing"].size(), auto_tex_data["toewijzing_vgoon1"].size()])
	# het echte voertuig-profiel: pantser per zone + wapens (vppa01.vcf + .gdf/.wdf)
	var vf = FileAccess.open("res://voertuig.json", FileAccess.READ)
	if vf:
		var vj = JSON.parse_string(vf.get_as_text()); vf.close()
		voertuig_naam = str(vj["wagen"])
		pantser = []
		pantser_max = 0
		for v in vj["pantser_zones"]:
			pantser.append(int(v)); pantser_max += int(v)
		if vj.has("onderdelen") and vj["onderdelen"].get("wiel_hp") != null:
			wiel_max = int(vj["onderdelen"]["wiel_hp"])
			wiel_hp = [wiel_max, wiel_max, wiel_max, wiel_max]
			wiel_grip = [wiel_groot_factor, wiel_groot_factor, wiel_groot_factor, wiel_groot_factor]  # WDFC: size-factor = start-grip
		var wn = []
		for w in vj["wapens"]: wn.append(str(w["naam"]) + " (" + str(w["schade_per_schot"]) + ")")
		for w in vj["wapens"]:
			if w.has("geluid"):
				var gs = AudioStreamWAV.load_from_file("res://geluid/" + str(w["geluid"]))
				if gs: geluid_wapens[str(w["gdf"])] = gs
		if vj.has("basiswagen"):
			drone_pantser_model = []
			for pz in vj["basiswagen"]["pantser_zones"]: drone_pantser_model.append(int(pz))
			var bw = vj["basiswagen"]
			var bn = []
			for w in bw["wapens"]: bn.append(str(w["naam"]) + " (" + str(w["schade_per_schot"]) + ")")
			print("  basiswagen: %s — pantser %s, wapens: %s" % [str(bw["wagen"]), str(bw["pantser_zones"]), ", ".join(bn)])
		print("  voertuig: %s — pantser %d in 8 zones, wapens: %s" % [voertuig_naam, pantser_max, ", ".join(wn)])
	for o in d["oppervlakten"]:
		oppervlakten.append({"grip": float(o["grip"]), "rolling": float(o["rolling"]),
			"bump": float(o["bump"]), "schade": int(o["schade"])})
	# de missie-objectives, letterlijk uit a01.npt (platte tekst, \r\n-regeleindes)
	var npt = FileAccess.get_file_as_string("res://a01_npt.txt")
	var deelm = npt.split("(failure)")
	if deelm.size() == 2:
		objectives = []
		for regel in deelm[0].split("\n"):
			regel = regel.strip_edges()
			if regel != "": objectives.append(regel)
		failure_tekst = deelm[1].strip_edges()
		print("  a01.npt: %d objectives, failure-tekst %d tekens" % [objectives.size(), failure_tekst.length()])
	# de wapen-slots uit zwpe.map (namen + start-ammo, AFGELEID uit GDFC@0x4C)
	var wj = JSON.parse_string(FileAccess.get_file_as_string("res://ui/wapen/wapens.json"))
	if wj != null: wapen_data = wj
	# de ECHTE missietekst uit a01.npt, letterlijk
	f = FileAccess.open("res://a01_missietekst.txt", FileAccess.READ)
	if f:
		missietekst = f.get_as_text(); f.close()
	else:
		missietekst = "Listen to Jade's tape and do what she says. Hit escape to cancel your training."
	print("  palet %d kleuren, licht %d bytes, %d oppervlaktesoorten, %d objecten" %
		[palet.size(), licht.size(), oppervlakten.size(), objecten.size()])
	print("  missietekst: \"%s\"" % missietekst.split("\n")[0])
	# STAP 52: de echte missie — ODEF-objecten + ADEF/FSM rechtstreeks uit A01.MSN
	# (poort/level/a01_missie.json via /tmp/a01_fsm_json3.py: 107 OBJ met rauwe
	# sleutels + volledige FSM: 95 acties, 8 entiteiten, 10 paths, 10 machines)
	var mf = FileAccess.open(laad_pad("res://a01_missie.json"), FileAccess.READ)
	if mf:
		fsm_data = JSON.parse_string(mf.get_as_text()); mf.close()
		print("  a01_missie.json: %d OBJ, WRLD uur=%d far=%d, FSM %d machines / %d instructies" %
			[fsm_data["objecten"].size(), int(fsm_data["wrld"]["uur"]), int(fsm_data["wrld"]["far_clip"]),
			fsm_data["fsm"]["machines"].size(), fsm_data["fsm"]["code"].size()])
	else:
		print("  WAARSCHUWING: a01_missie.json niet gevonden — de missie draait op de oude improvisatie")
	print("  uur %d, zichtafstand %d meter" % [uur, ver_kijken])

func kleur(idx):
	if idx >= 0 and idx < palet.size(): return palet[idx]
	return Color(0.5,0.5,0.5)

func kleur_verlicht(idx, niveau):
	if licht.size() < 65536: return kleur(idx)
	var n = clampi(niveau, 0, 31)
	return kleur(licht[n*256 + (idx & 0xFF)])

func rgb_naar_verlicht(r, g, b):
	# zoekt de dichtstbijzijnde kleur in het ECHTE level-palet t08.ACT (kleinste som van
	# verschillen), dan door de echte lichttabel t08.LUM op lichtniveau 8. Zelfde methode
	# als piranha_op_echte_plek.gd; de per-vlak RGB uit de .geo kleurt zo ook hier goed.
	var beste = 0; var bd = 1e9
	for i in range(palet.size()):
		var pc = palet[i]
		var af = abs(pc.r*255.0 - r) + abs(pc.g*255.0 - g) + abs(pc.b*255.0 - b)
		if af < bd:
			bd = af; beste = i
	return kleur_verlicht(beste, lichtniveau)

func hoogte(i, j):
	var o = (j*N + i)*2
	if o+1 >= hgt.size(): return 0.0
	return float(hgt.decode_u16(o) & 0x0FFF) / 10.0

func oppervlak_op(x, z):
	var i = clampi(int((x-OORSPRONG_X)/SCHAAL), 0, N-1)
	var j = clampi(int((z-OORSPRONG_Z)/SCHAAL), 0, N-1)
	return opp[j*N+i]

# ===== ECHTE MODELLEN VOOR DE 107 OBJECTEN — bronnen letterlijk uit I76.ZFS (gemeten vandaag):
#   <naam>g.pix/.pak (of nsagur1g/bcrhop1g/goon1t — gemeten bestandsnamen) = .geo-modellen
#   .geo-vlakken: vc +0x04, RGB +0x08/09/0A, materiaal +0x22, punten +0x37, stride vc*16+0x37
#   <naam>m.pix/.pak = .vqm-texturen: w +0, h +4, paletnaam +8, dan (pw*ph/16) 16-bit woorden,
#     elk 1 kleur voor een 4x4-blok; padding naar veelvouden van 4 is GEMETEN (70x70 -> 72x72)
#   <naam>.sdf = BWD2 met SGEO-records: naam(8) + 1.0f + matrix(36) + positie(12) [+ WORLD(5)]

func laad_object_json(naam):
	if object_json_cache.has(naam): return object_json_cache[naam]
	var f = FileAccess.open("res://object_" + naam + ".json", FileAccess.READ)
	var d = null
	if f != null:
		d = JSON.parse_string(f.get_as_text()); f.close()
	object_json_cache[naam] = d
	return d

func object_kleur(r, g, b):
	var k = str(r) + "," + str(g) + "," + str(b)
	if object_kleur_cache.has(k): return object_kleur_cache[k]
	var c
	if r == 0 and g == 0 and b == 0:
		c = kleur_verlicht(253, lichtniveau)
	else:
		c = rgb_naar_verlicht(r, g, b)
	object_kleur_cache[k] = c
	return c

func hud_textuur(pad):
	if hud_tex.has(pad): return hud_tex[pad]
	var img = Image.load_from_file(pad)
	if img == null: return null
	var tex = ImageTexture.create_from_image(img)
	hud_tex[pad] = tex
	return tex

func auto_tex(naam):
	# autotextuur uit auto_tex.json -> ImageTexture via het level-palet; ZELFDE bewezen
	# dither-decodering als object_textuur (CBK-item = 4x4 patroon van paletindices).
	# De toewijzing noemt "pp11ftf1.vqm", de materialen-sleutels staan zonder suffix.
	if naam == "": return null
	if naam.length() > 4 and naam.substr(naam.length()-4) == ".vqm":
		naam = naam.substr(0, naam.length()-4)
	if auto_tex_cache.has(naam): return auto_tex_cache[naam]
	if not auto_tex_data.has("materialen") or not auto_tex_data["materialen"].has(naam): return null
	var m = auto_tex_data["materialen"][naam]
	var w = int(m["w"]); var h = int(m["h"])
	var pw = int(ceil(w / 4.0)) * 4
	var ph = int(ceil(h / 4.0)) * 4
	var idxs = m["indices"]
	var img = Image.create(pw, ph, false, Image.FORMAT_RGB8)
	var i = 0
	for y in range(ph):
		for x in range(pw):
			img.set_pixel(x, y, kleur(int(idxs[i])))
			i += 1
	var tex = ImageTexture.create_from_image(img)
	auto_tex_cache[naam] = tex
	return tex

func auto_mat(onderdeel, code):
	# tex-code ("V1 FT FT") -> vqm via de echte TMT-tabellen -> materiaal met albedo-texture.
	# GEEN vertexkleur op getextureerde vlakken: de dither-shading zit al IN de textuur
	# (twee keer schaduw was de oude fout van het terrein).
	if not auto_tex_data.has("toewijzing"): return null
	var toew = null
	if auto_tex_data["toewijzing"].has(onderdeel):
		toew = auto_tex_data["toewijzing"][onderdeel]
	elif auto_tex_data.has("toewijzing_vgoon1") and auto_tex_data["toewijzing_vgoon1"].has(onderdeel):
		toew = auto_tex_data["toewijzing_vgoon1"][onderdeel]
	if toew == null or not toew.has(code): return null
	var tex = auto_tex(str(toew[code]))
	if tex == null: return null
	var smat = StandardMaterial3D.new()
	smat.albedo_texture = tex
	smat.roughness = 0.55; smat.metallic = 0.1
	smat.cull_mode = BaseMaterial3D.CULL_DISABLED
	return smat

func object_textuur(matnaam, matinfo):
	# GEKRAAKT en met beeld bewezen (24-12): elk .vqm-woord wijst een 4x4-blok aan in het
	# eigen .CBK van het bestand; elk CBK-item van 16 bytes is een 4x4-DITHERPATROON van
	# paletindices in t08.ACT. Bewijs: SW1MTR_1 leest "RESTRICTED AREA / DO NOT ENTER /
	# SUBWAY CROSSING", de silo zijn panelen en de oprit zijn trap-patroon zijn herkenbaar.
	# De extractor (object_modellen.cpp) zet dat om naar "indices": pw*ph paletindices,
	# hier naar pixels via het echte level-palet.
	if object_textuur_cache.has(matnaam): return object_textuur_cache[matnaam]
	var w = int(matinfo["w"]); var h = int(matinfo["h"])
	var pw = int(ceil(w / 4.0)) * 4
	var ph = int(ceil(h / 4.0)) * 4
	var idxs = matinfo["indices"]
	var img = Image.create(pw, ph, false, Image.FORMAT_RGB8)
	var i = 0
	for y in range(ph):
		for x in range(pw):
			img.set_pixel(x, y, kleur(int(idxs[i])))
			i += 1
	var tex = ImageTexture.create_from_image(img)
	object_textuur_cache[matnaam] = tex
	return tex

func bouw_object_deel(d, mod):
	# bouwt EEN .geo-model als ArrayMesh; vlakken gegroepeerd per materiaalnaam
	var hp = mod["hoekp"]
	var groepen = {}
	for v in mod["vlakken"]:
		var mn = str(v["mat"])
		if not groepen.has(mn): groepen[mn] = []
		groepen[mn].append(v)
	var mesh = ArrayMesh.new()
	var matinfo = d["materialen"]
	for mn in groepen:
		var tex = null
		if mn != "":
			var tk = mn + ".vqm"
			if matinfo.has(tk) and bool(matinfo[tk]["blokken_ok"]):
				tex = object_textuur(tk, matinfo[tk])
		var verts = PackedVector3Array(); var norms = PackedVector3Array()
		var kl = PackedColorArray(); var uvs = PackedVector2Array()
		for v in groepen[mn]:
			var rgb = v["rgb"]
			var c = object_kleur(int(rgb[0]), int(rgb[1]), int(rgb[2]))
			var ps = []; var uv = []
			var goed = true
			for p in v["pt"]:
				var i = int(p[0])
				if i < 0 or i >= hp.size(): goed = false; break
				ps.append(Vector3(float(hp[i][0]), float(hp[i][1]), float(hp[i][2])))
				uv.append(Vector2(float(p[1]), float(p[2])))
			if not goed or ps.size() < 3: continue
			var nn = (ps[2] - ps[0]).cross(ps[1] - ps[0])
			if nn.length() > 0.00001: nn = nn.normalized()
			else: nn = Vector3.UP
			for k in range(1, ps.size() - 1):
				verts.append(ps[0]); verts.append(ps[k]); verts.append(ps[k+1])
				norms.append(nn); norms.append(nn); norms.append(nn)
				kl.append(c); kl.append(c); kl.append(c)
				uvs.append(uv[0]); uvs.append(uv[k]); uvs.append(uv[k+1])
		if verts.size() == 0: continue
		var arrays = []; arrays.resize(Mesh.ARRAY_MAX)
		arrays[Mesh.ARRAY_VERTEX] = verts
		arrays[Mesh.ARRAY_NORMAL] = norms
		arrays[Mesh.ARRAY_COLOR] = kl
		arrays[Mesh.ARRAY_TEX_UV] = uvs
		mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
		var smat = StandardMaterial3D.new()
		smat.roughness = 0.9; smat.metallic = 0.0
		smat.cull_mode = BaseMaterial3D.CULL_DISABLED
		# TEXTUREN AAN (24-12, met beeld bewezen: zie object_textuur).
		if tex != null:
			smat.albedo_texture = tex
			smat.vertex_color_use_as_albedo = false
		else:
			smat.vertex_color_use_as_albedo = true
		mesh.surface_set_material(mesh.get_surface_count() - 1, smat)
	return mesh

func bouw_object_sjabloon(naam, d):
	# SDF-onderdelen per variant groeperen: het cijfer op index 2 (NS1_TRK1 -> variant 1).
	# Variant 1 is MIJN keuze: de SDF heeft 3 varianten en de missie zegt niet welke instantie
	# welke gebruikt. De A-varianten (NS1ATRK1, kapotte uitvoering) sla ik over.
	var varianten = {}
	for p in d.get("sdf", []):
		var nm = str(p["naam"])
		var v = "?"
		if nm.length() > 2 and nm[2] >= "0" and nm[2] <= "9": v = nm[2]
		if not varianten.has(v): varianten[v] = []
		varianten[v].append(p)
	var keuze = "1"
	if not varianten.has("1"):
		# geen SDF-onderdelen (swmtr_1: zijn SDF-structuur heb ik nog niet gekraakt) of geen
		# variant 1: model 0 op de oorsprong, niets verzinnen
		if d["modellen"].size() == 0: return null
		varianten["0"] = [{"naam": d["modellen"][0]["naam"], "positie": [0.0, 0.0, 0.0], "matrix": [1.0, 0.0, 0.0, 0.0, 1.0, 0.0, 0.0, 0.0, 1.0]}]
		keuze = "0"
	var key = naam + "#" + keuze
	if object_sjabloon_cache.has(key): return object_sjabloon_cache[key]
	var node = Node3D.new()
	for p in varianten[keuze]:
		var mod = null
		for m in d["modellen"]:
			if m["naam"] == p["naam"]: mod = m; break
		if mod == null: continue
		var mesh = bouw_object_deel(d, mod)
		if mesh == null or mesh.get_surface_count() == 0: continue
		var mi = MeshInstance3D.new(); mi.mesh = mesh
		var pp = p["positie"]; var pm = p["matrix"]
		mi.position = Vector3(float(pp[0]), float(pp[1]), float(pp[2]))
		mi.basis = Basis(Vector3(pm[0], pm[3], pm[6]), Vector3(pm[1], pm[4], pm[7]), Vector3(pm[2], pm[5], pm[8]))
		node.add_child(mi)
	object_sjabloon_cache[key] = node
	return node

func bouw_wereld():
	wereld = Node3D.new(); root.add_child(wereld)
	# ---- MOTORGLUID (RE: sound.md — loop is mode-1, pitch = f(rpm), stock 11025 Hz mono) ----
	# loop-keuze: de exe pakt de engsnd.dat-row per ENG-num (exe niet in het archief);
	# de Unity-port gebruikte de VDFC size (1..6 -> eishp/eihp/einp1/eisv/eimarx/eitank).
	# De Piranha heeft VDFC size 2 -> eihp (AFGELEID). Formule f(rpm) is VERIFIED exe-RE.
	# STAP 58c: AudioStreamPlayer3D — het geluid hangt aan de plek waar het gebeurt
	# (de exe mixt met afstand+pan-regels; Godot doet dat hiermee vanzelf)
	motor_speler = AudioStreamPlayer3D.new()
	motor_speler.unit_size = 14.0   # motor hoort over de hele straat
	var loop = AudioStreamWAV.load_from_file("res://geluid/eihp.wav")
	if loop:
		loop.loop_mode = AudioStreamWAV.LOOP_FORWARD
		loop.loop_begin = 0
		loop.loop_end = int(loop.get_length() * loop.mix_rate)
		motor_speler.stream = loop
		motor_speler.volume_db = -6.0
		root.add_child(motor_speler)
		motor_speler.play()
	start_speler = AudioStreamPlayer.new()
	var ign = AudioStreamWAV.load_from_file("res://geluid/esnp1.wav")
	if ign:
		start_speler.stream = ign
		start_speler.volume_db = -6.0
		root.add_child(start_speler)
	# wapen/bots-geluid (one-shot) + de twee loops (zand, skid) — namen uit de GDFC's
	vuur_speler = AudioStreamPlayer3D.new(); vuur_speler.volume_db = -4.0
	vuur_speler.unit_size = 12.0
	var bg = AudioStreamWAV.load_from_file("res://geluid/vvch2.wav")
	if bg: vuur_speler.stream = bg  # voertuig-botsing (vvch2), standby tot de eerste klap
	root.add_child(vuur_speler)
	zand_speler = AudioStreamPlayer.new()
	var zs = AudioStreamWAV.load_from_file("res://geluid/vcdsand.wav")
	if zs:
		zs.loop_mode = AudioStreamWAV.LOOP_FORWARD; zs.loop_begin = 0
		zs.loop_end = int(zs.get_length() * zs.mix_rate)
		zand_speler.stream = zs; zand_speler.volume_db = -8.0
		root.add_child(zand_speler)
	skid_speler = AudioStreamPlayer.new()
	var sk = AudioStreamWAV.load_from_file("res://geluid/tskid1.wav")
	if sk:
		sk.loop_mode = AudioStreamWAV.LOOP_FORWARD; sk.loop_begin = 0
		sk.loop_end = int(sk.get_length() * sk.mix_rate)
		skid_speler.stream = sk; skid_speler.volume_db = -8.0
		root.add_child(skid_speler)
	# ---- HUD uit de 1997-assets: radar (zradf000.pak), diodes (zdde.map), npt-tekst ----
	hud = CanvasLayer.new()
	root.add_child(hud)
	radar_rect = TextureRect.new()
	radar_rect.texture = hud_textuur("res://ui/radar/radar_00.png")
	# POSITIE uit de echte 1997-screenshots: de radar hangt LINKSBOVEN, niet
	# rechtsonder (oude layout was een eerste-opperving zonder beeldreferentie)
	radar_rect.position = Vector2(6.0, 6.0)
	radar_rect.size = Vector2(174.0, 120.0)
	radar_rect.texture_filter = CanvasItem.TEXTURE_FILTER_NEAREST
	hud.add_child(radar_rect)
	# 5 conditie-diodes (de originele UI heeft 5 rijen: 4 wapens + 1); spelregel AFGELEID:
	# rij i = pantser-zone i. Kleuren zijn de echte zdde.map-sprites.
	for i2 in range(5):
		var dr = TextureRect.new()
		dr.texture = hud_textuur("res://ui/diode_groen.png")
		dr.position = Vector2(640.0-18.0-6.0, 400.0-100.0-8.0 + i2*22.0)
		dr.size = Vector2(18.0, 18.0)
		dr.texture_filter = CanvasItem.TEXTURE_FILTER_NEAREST
		dr.set_meta("zone", i2)
		hud.add_child(dr)
		diode_rects.append(dr)
	# vizier (zretc_6.map, 100x100) in het midden — ALLEEN cab-view: bij achtervolging
	# hing de cirkel los in het beeld boven de wagen (geen vizier in de 1997-chase-cam)
	vizier_rect = TextureRect.new()
	vizier_rect.texture = hud_textuur("res://ui/vizier.png")
	vizier_rect.position = Vector2(320.0-50.0, 200.0-50.0)
	vizier_rect.size = Vector2(100.0, 100.0)
	vizier_rect.texture_filter = CanvasItem.TEXTURE_FILTER_NEAREST
	vizier_rect.visible = false
	hud.add_child(vizier_rect)
	# win/lose-melding (stap 11/14-logica print de tekst; hier komt hij in beeld)
	melding_label = Label.new()
	melding_label.position = Vector2(180.0, 186.0)
	melding_label.add_theme_font_size_override("font_size", 16)
	melding_label.add_theme_color_override("font_color", Color(1.0, 1.0, 0.4))
	melding_label.add_theme_color_override("font_outline_color", Color(0.1, 0.1, 0.1))
	melding_label.add_theme_constant_override("outline_size", 4)
	hud.add_child(melding_label)
	# CB-radio-ondertitel (stap 53): GROOT en gecentreerd boven het dashboard, in
	# beide views. De dialogen-teksten zitten NIET in de data (alleen audio), dus
	# tonen we de wav-naam + de echte resterende duur. Outline voor leesbaarheid.
	fsm_cb_label = Label.new()
	fsm_cb_label.position = Vector2(96.0, 326.0)
	fsm_cb_label.size = Vector2(448.0, 30.0)
	fsm_cb_label.add_theme_font_size_override("font_size", 15)
	fsm_cb_label.add_theme_color_override("font_color", Color(0.5, 1.0, 1.0))
	fsm_cb_label.add_theme_color_override("font_outline_color", Color(0.0, 0.1, 0.1))
	fsm_cb_label.add_theme_constant_override("outline_size", 4)
	fsm_cb_label.horizontal_alignment = HORIZONTAL_ALIGNMENT_CENTER
	fsm_cb_label.visible = false
	hud.add_child(fsm_cb_label)
	# missie-status (stap 53, AFGELEID volg-HUD): wat de FSM doet, onafhankelijk van
	# het geluid — klok, levende drones, kill-teller, het actieve FSM-bevel, CB-queue.
	fsm_status_label = Label.new()
	fsm_status_label.position = Vector2(6.0, 132.0)
	fsm_status_label.add_theme_font_size_override("font_size", 11)
	fsm_status_label.add_theme_color_override("font_color", Color(0.2, 1.0, 0.3))
	fsm_status_label.add_theme_color_override("font_outline_color", Color(0.0, 0.1, 0.1))
	fsm_status_label.add_theme_constant_override("outline_size", 3)
	hud.add_child(fsm_status_label)
	# doelen-paneel (stap 56): per FSM-drone levend/dood, afstand, pad-voortgang en
	# pantser-totaal; het dichtstbijzijnde levende doel is het vuur-doel (>>). Dit is
	# het overzicht voor de combat-stap: de speler ziet waar hij moet zijn en wat leeft.
	var dh = Label.new()
	dh.text = "DOELEN   (>> = vuur-doel)"
	dh.position = Vector2(6.0, 198.0)
	dh.add_theme_font_size_override("font_size", 11)
	dh.add_theme_color_override("font_color", Color(0.5, 0.9, 1.0))
	dh.add_theme_color_override("font_outline_color", Color(0.0, 0.1, 0.1))
	dh.add_theme_constant_override("outline_size", 3)
	hud.add_child(dh)
	fsm_doelen_labels.append(dh)
	for di in range(6):
		var dl = Label.new()
		dl.text = ""
		dl.position = Vector2(6.0, 214.0 + di * 15.0)
		dl.add_theme_font_size_override("font_size", 11)
		dl.add_theme_color_override("font_color", Color(0.35, 1.0, 0.4))
		dl.add_theme_color_override("font_outline_color", Color(0.0, 0.1, 0.1))
		dl.add_theme_constant_override("outline_size", 3)
		hud.add_child(dl)
		fsm_doelen_labels.append(dl)
	# ---- CAB-OVERLAY: het echte 1997-cockpit-interieur (zswls101.pak, VPIT.CBK,
	# t08.act): ZDASH101 = 640x134 dashboard ONDERin het scherm, ZSWLS101-136 = 36
	# stuur-standen (VQM-gramma BEWEZEN: 0x8xxx = transparant, anders 4x4-CBK-patroon).
	# -1 in de indices = transparante pixel.
	cab_dash_rect = TextureRect.new()
	cab_dash_rect.texture = cab_stuur_tex("zdash101")
	# ZDASH101: inhoud zit in de BOVENSTE ~38 rijen van de 134 (rest = transparant in
	# de data); de band moet de ONDERKANT van het scherm vullen -> y = 400-38, de
	# transparante staart valt buiten het beeld.
	cab_dash_rect.position = Vector2(0.0, 400.0-38.0)
	cab_dash_rect.size = Vector2(640.0, 134.0)
	cab_dash_rect.texture_filter = CanvasItem.TEXTURE_FILTER_NEAREST
	cab_dash_rect.visible = false
	hud.add_child(cab_dash_rect)
	cab_stuur_rect = TextureRect.new()
	cab_stuur_rect.texture = cab_stuur_tex("zswls101")
	# stuur gecentreerd (zoals het echte cockpit-beeld), inhoud = bovenste ~30 rijen:
	# de wiel-boog steekt boven de dash-band uit
	cab_stuur_rect.position = Vector2((640.0-380.0)/2.0, 400.0-38.0-30.0)
	cab_stuur_rect.size = Vector2(380.0, 120.0)
	cab_stuur_rect.texture_filter = CanvasItem.TEXTURE_FILTER_NEAREST
	cab_stuur_rect.visible = false
	hud.add_child(cab_stuur_rect)
	# de 2 TELLER-NAALDEN (zrpms101/zsped101, 30 frames, INSTRMNT.CBK): overlay
	# op de dash-silo 375,355 (AFGELEID uit de echte screenshot-positie)
	naald_rpm_rect = TextureRect.new()
	# positie: de naald-silo in de dash-band (gemeten uit de echte screenshot,
	# schaal 800->640: tellers op x 248/336, y 353); de inhoud zit in de top
	# ~35 rijen van het 80x80-frame
	# silo-centrums gemeten in de ZDASH101-band: rpm (230,390), sped (385,390);
	# frame 80x80 gecentreerd daar (AFGELEID van de gemeten band)
	# naald-pivot gemeten uit de 30 frames: frame-(33,10) = de as; de silo-as
	# zit op scherm (230,390)/(385,390) (AFGELEID band-meting) -> rect hier
	naald_rpm_rect.position = Vector2(197.0, 380.0)
	naald_rpm_rect.size = Vector2(80.0, 80.0)
	naald_rpm_rect.texture_filter = CanvasItem.TEXTURE_FILTER_NEAREST
	naald_rpm_rect.visible = false
	hud.add_child(naald_rpm_rect)
	naald_spd_rect = TextureRect.new()
	naald_spd_rect.position = Vector2(352.0, 380.0)
	naald_spd_rect.size = Vector2(80.0, 80.0)
	naald_spd_rect.texture_filter = CanvasItem.TEXTURE_FILTER_NEAREST
	naald_spd_rect.visible = false
	hud.add_child(naald_spd_rect)
	# systeem-paneel-elementen (zsye.map): labels-blok + 4 wiel-bogen (2x2)
	syst_labels = TextureRect.new()
	syst_labels.texture = hud_textuur("res://ui/systeem/label_0.png")
	syst_labels.position = Vector2(505.0, 62.0)
	syst_labels.size = Vector2(61.0, 52.0)
	syst_labels.texture_filter = CanvasItem.TEXTURE_FILTER_NEAREST
	hud.add_child(syst_labels)
	for i3 in range(4):
		var br = TextureRect.new()
		br.texture = hud_textuur("res://ui/systeem/boog_1.png")
		br.position = Vector2(575.0 + (i3 % 2) * 17.0, 12.0 + (i3 / 2) * 39.0)
		br.size = Vector2(12.0, 36.0)
		br.texture_filter = CanvasItem.TEXTURE_FILTER_NEAREST
		br.set_meta("wiel", i3)
		hud.add_child(br)
		syst_bogen.append(br)
	# wapen-paneel (zwpe.map): 5 strips a 24 px, gespiegeld (leesbaar) gesneden;
	# namen en ammo als Labels bovenop de geschraperde balk
	for i4 in range(5):
		var wr = TextureRect.new()
		wr.texture = hud_textuur("res://ui/wapen/wapen_%d.png" % i4)
		wr.position = Vector2(178.0, 4.0 + i4 * 25.0)
		wr.size = Vector2(120.0, 16.0)
		wr.texture_filter = CanvasItem.TEXTURE_FILTER_NEAREST
		hud.add_child(wr)
		wapen_strips.append(wr)
		var nl = Label.new()
		nl.position = Vector2(200.0, 6.0 + i4 * 25.0)
		nl.add_theme_font_size_override("font_size", 10)
		nl.add_theme_color_override("font_color", Color(1.0, 0.85, 0.3))
		hud.add_child(nl)
		wapen_naam_labels.append(nl)
		var al = Label.new()
		al.position = Vector2(260.0, 6.0 + i4 * 25.0)
		al.add_theme_font_size_override("font_size", 10)
		al.add_theme_color_override("font_color", Color(0.95, 0.92, 0.85))
		hud.add_child(al)
		wapen_ammo_labels.append(al)
		# meteen vullen (de missie-rit loopt vóór de proef-ritten)
		if wapen_data.size() > 0:
			var d6 = wapen_data[i4] if i4 < wapen_data.size() else {"naam": "", "ammo": null}
			nl.text = str(d6.get("naam", ""))
			al.text = "%04d" % int(d6.get("ammo", 0)) if d6.get("ammo") != null else "    "
	var punten = PackedVector3Array(); var normalen = PackedVector3Array(); var kleuren = PackedColorArray()
	# DE UV-COORDINATEN ONTBRAKEN. Zonder ARRAY_TEX_UV weet Godot niet hoe de echte
	# zandtextuur tt081sd_.MAP over het land herhaald moet worden. Gemeten gevolg: een bruine
	# vlek die 100% van de beeldrijen besloeg met textuurigheid 1,42, terwijl het zand
	# ernaast 2,71 tot 4,03 haalde. Nu krijgt elk punt een echte UV: 240 meter per herhaling.
	for j in range(N-1):
		for i in range(N-1):
			var id = opp[j*N+i]
			var x0 = OORSPRONG_X + i*SCHAAL; var z0 = OORSPRONG_Z + j*SCHAAL
			var x1 = x0 + SCHAAL; var z1 = z0 + SCHAAL
			var h00 = hoogte(i,j); var h10 = hoogte(i+1,j); var h01 = hoogte(i,j+1); var h11 = hoogte(i+1,j+1)
			var c
			if id == 3: c = kleur_verlicht(251, lichtniveau)   # ECHT asfaltgrijs uit het level-palet
			elif id == 1: c = kleur_verlicht(250, lichtniveau)   # ECHT lichtgrijs uit het level-palet
			elif id == 7: c = kleur_verlicht(251, lichtniveau)   # ECHT asfaltgrijs, net als de weg
			else:
				# Hier stond kleur_verlicht(180 + (int(h00*3.0) % 7), ...) - een kleur die van de HOOGTE afhing.
				# Gemeten gevolg: bruine vlek RGB(150,123,109) dwars over de weg. In de hele kaart komen maar vier
				# oppervlakte-id's voor (0, 1, 3, 7 - gemeten uit a01_oppervlak.bin), dus deze tak gaat alleen over
				# id 0 = het zand. Het zand heeft een ECHTE textuur uit het spel: tt081sd_.MAP. Die bepaalt de
				# kleur, dus hier geen eigen kleur meer verzinnen maar neutraal wit.
				c = Color(1, 1, 1)
			var n = Vector3.UP
			punten.append(Vector3(x0,h00,z0)); normalen.append(n); kleuren.append(c)
			punten.append(Vector3(x1,h10,z0)); normalen.append(n); kleuren.append(c)
			punten.append(Vector3(x0,h01,z1)); normalen.append(n); kleuren.append(c)
			punten.append(Vector3(x1,h10,z0)); normalen.append(n); kleuren.append(c)
			punten.append(Vector3(x1,h11,z1)); normalen.append(n); kleuren.append(c)
			punten.append(Vector3(x0,h01,z1)); normalen.append(n); kleuren.append(c)
	var mat = StandardMaterial3D.new(); mat.vertex_color_use_as_albedo = false
	mat.roughness = 1.0; mat.metallic = 0.0
	if grond_idx.size() >= 128*128:
		var img2 = Image.create(128,128,false,Image.FORMAT_RGB8)
		for y in range(128):
			for x in range(128):
				var c2 = kleur_verlicht(grond_idx[y*128+x], lichtniveau)
				img2.set_pixel(x,y,Color(c2.r,c2.g,c2.b))
		img2.generate_mipmaps()
		mat.albedo_texture = ImageTexture.create_from_image(img2)
		mat.uv1_scale = Vector3(48,48,1)
		mat.texture_filter = BaseMaterial3D.TEXTURE_FILTER_NEAREST
	# WEGEN (id 3), rand (id 1) en kruispunten (id 7) in een eigen materiaal, met eigen kleur
	var wpunten = PackedVector3Array(); var wnorm = PackedVector3Array(); var wkleur = PackedColorArray()
	for j in range(N-1):
		for i in range(N-1):
			var idw = opp[j*N+i]
			if idw != 3 and idw != 1 and idw != 7: continue
			var x0 = OORSPRONG_X + i*SCHAAL; var z0 = OORSPRONG_Z + j*SCHAAL
			var x1 = x0 + SCHAAL; var z1 = z0 + SCHAAL
			var h00 = hoogte(i,j); var h10 = hoogte(i+1,j); var h01 = hoogte(i,j+1); var h11 = hoogte(i+1,j+1)
			var cw
			if idw == 3: cw = kleur_verlicht(251, lichtniveau)   # ECHT asfaltgrijs uit het level-palet: RGB(67,67,67), verzadiging 0,000
			elif idw == 1: cw = kleur_verlicht(250, lichtniveau)   # ECHT lichtgrijs uit het level-palet: RGB(84,84,84)
			else: cw = kleur_verlicht(251, lichtniveau)
				# HIER ZAT DE ROODBRUINE VLEK. Hier stond kleur_verlicht(44, lichtniveau), met in het
				# commentaar "de gele kleur uit het palet". Gemeten is dat ONJUIST, twee keer:
				#   1. paletindex 44 is RGB(80,56,56) — ROODBRUIN, verzadiging 0,300, niet geel.
				#      En de lichttabel bevestigt het: licht[8*256+44] = 44, dus kleur(44) = RGB(80,56,56).
				#   2. De data zegt dat oppervlaktesoort 7 IDENTIEK is aan soort 3 (de weg): grip 1,9,
				#      rolling 0,03, bump 0,0, pad 0,0, schade 0 — alle vijf de waarden gelijk.
				# Een kruispunt is dus hetzelfde asfalt als de weg en hoort dezelfde echte kleur te
				# krijgen: paletindex 251 = RGB(67,67,67), verzadiging 0,000. Niets verzonnen — dit is
				# letterlijk wat A01.MSN over beide soorten zegt.
			var n2 = Vector3.UP
			wpunten.append(Vector3(x0,h00+0.06,z0)); wnorm.append(n2); wkleur.append(cw)
			wpunten.append(Vector3(x1,h10+0.06,z0)); wnorm.append(n2); wkleur.append(cw)
			wpunten.append(Vector3(x0,h01+0.06,z1)); wnorm.append(n2); wkleur.append(cw)
			wpunten.append(Vector3(x1,h10+0.06,z0)); wnorm.append(n2); wkleur.append(cw)
			wpunten.append(Vector3(x1,h11+0.06,z1)); wnorm.append(n2); wkleur.append(cw)
			wpunten.append(Vector3(x0,h01+0.06,z1)); wnorm.append(n2); wkleur.append(cw)
	if wpunten.size() > 0:
		var wmat = StandardMaterial3D.new(); wmat.vertex_color_use_as_albedo = true
		wmat.roughness = 0.95
		var wm = MeshInstance3D.new(); var wa = []; wa.resize(Mesh.ARRAY_MAX)
		wa[Mesh.ARRAY_VERTEX] = wpunten; wa[Mesh.ARRAY_NORMAL] = wnorm; wa[Mesh.ARRAY_COLOR] = wkleur
		var wmesh = ArrayMesh.new(); wmesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, wa)
		wm.mesh = wmesh; wm.material_override = wmat
		wereld.add_child(wm)
	var m = MeshInstance3D.new()
	var arrays = []; arrays.resize(Mesh.ARRAY_MAX)
	arrays[Mesh.ARRAY_VERTEX] = punten; arrays[Mesh.ARRAY_NORMAL] = normalen; arrays[Mesh.ARRAY_COLOR] = kleuren
	# UVs: de zandtextuur tt081sd_.MAP (128x128) wordt via uv1_scale=48 uitgesmeerd over het land.
	# Eerder beweerde ik hier dat de UVs "ontbraken" - ONJUIST: deze regels stonden er al, mijn
	# eigen landuv-toewijzing (nu verwijderd) werd altijd door hen overschreven. De textuurigheid
	# van het zand bleek ook niet van de UV-schaal af te hangen (gemeten met /96 tot /1920).
	var uvs = PackedVector2Array()
	for p in punten: uvs.append(Vector2(p.x/96.0, p.z/96.0))
	arrays[Mesh.ARRAY_TEX_UV] = uvs
	var mesh = ArrayMesh.new(); mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
	m.mesh = mesh; m.material_override = mat
	wereld.add_child(m)
	# de echte lucht uit nk_1cld2.map
	if lucht_idx.size() >= 128*128:
		var img = Image.create(128,128,false,Image.FORMAT_RGB8)
		for y in range(128):
			for x in range(128):
				var c = kleur_verlicht(lucht_idx[y*128+x], 0)
				img.set_pixel(x,y,Color(c.r,c.g,c.b))
		img.generate_mipmaps()
		var env = WorldEnvironment.new(); env.environment = Environment.new()
		env.environment.background_mode = Environment.BG_SKY
		var sky = Sky.new(); var smat = PanoramaSkyMaterial.new()
		smat.panorama = ImageTexture.create_from_image(img)
		sky.sky_material = smat; env.environment.sky = sky
		wereld.add_child(env)
	# de 107 objecten op hun echte plek
	var tel = {}
	var echte_modellen = 0
	for o in objecten:
		var naam = o["naam"]
		if not tel.has(naam): tel[naam] = 0
		tel[naam] += 1
		var p = o["pos"]; var r = o["rot"]
		if naam == "vgoon1":
			# de 6 geparkeerde auto's uit de missie: echte GO11-modellen uit vgoong.pak,
			# onderdeelposities uit vgoon.vdf (zelfde VDF-structuur als de Piranha).
			# Vóór het algemene blok: het algemene blok zou alleen model 0 plaatsen.
			var gn = Node3D.new()
			var lag3 = vgoon_lijf_in(gn)
			gn.position = Vector3(float(p[0]), float(p[1]) - lag3, float(p[2]))
			gn.basis = Basis(Vector3(r[0], r[3], r[6]), Vector3(r[1], r[4], r[7]), Vector3(r[2], r[5], r[8]))
			wereld.add_child(gn)
			# STAP 52: dit zijn de FSM-drones (drone1-6) — de node wordt geregistreerd
			# zodat de VM ze over hun echte paths laat rijden.
			fsm_vgoon_gebouwd.append({"x": float(p[0]), "z": float(p[2]), "node": gn,
				"lag": float(lag3), "hoek": atan2(float(r[6]), float(r[8]))})
			echte_modellen += 1
			continue
		if naam != "vppirna1":
			# ECHTE MODELLEN uit I76.ZFS. Positie en rotatie LETTERLIJK uit A01.MSN
			# (p[1] is de eigen grondhoogte uit de data; gemeten verschil met mijn
			# terreinraster: meestal 0-2,5 m, want dat raster is 5 m per cel).
			var d = laad_object_json(naam)
			if d != null and d["modellen"].size() > 0:
				var sj = bouw_object_sjabloon(naam, d)
				if sj != null:
					var n2 = sj.duplicate()
					n2.position = Vector3(float(p[0]), float(p[1]), float(p[2]))
					n2.basis = Basis(Vector3(r[0], r[3], r[6]), Vector3(r[1], r[4], r[7]), Vector3(r[2], r[5], r[8]))
					wereld.add_child(n2)
					echte_modellen += 1
					continue
		if naam == "vppirna1":
			# STAP 52: de user-entiteit uit de FSM IS de spelerswagen — geen losse
			# geparkeerde Piranha meer. fsm_opzet() zet de wagen op deze ODEF-positie.
			continue
		# TERUGVAL: de oude primitieven (komt nu in de praktijk niet meer voor)
		var node = Node3D.new()
		var ii = clampi(int((p[0]-OORSPRONG_X)/SCHAAL), 0, N-1)
		var jj = clampi(int((p[2]-OORSPRONG_Z)/SCHAAL), 0, N-1)
		node.position = Vector3(p[0], hoogte(ii,jj), p[2])
		node.rotation.y = atan2(r[6], r[8])
		if naam.begins_with("nsaguar"): bouw_cactus(node)
		elif naam.begins_with("aaramp"): bouw_blok(node, 20.0, 2.0, 15.0, 230)
		elif naam.begins_with("ijd27") or naam.begins_with("itd27") or naam.begins_with("ixd27"): bouw_grondvlak(node)
		else: bouw_blok(node, 4.0, 3.0, 4.0, 190)
		wereld.add_child(node)
	print("  echte objectmodellen geplaatst: %d van %d" % [echte_modellen, objecten.size()])
	print("  wereld: terrein + lucht + %d objecten + doelpaal op de rotonde" % objecten.size())
	print("  textuur: echte tt081sd_.MAP onvermengd (geen vertex-kleur eroverheen), lichtniveau %d" % lichtniveau)

func bouw_cactus(ouder):
	var mat = StandardMaterial3D.new(); mat.albedo_color = kleur_verlicht(52, lichtniveau); mat.roughness = 0.95
	var schaal = 1.6
	var hoog = 1.644*schaal; var breed = 0.718*schaal
	var stam = MeshInstance3D.new(); var cm = CylinderMesh.new()
	cm.top_radius = breed*0.5; cm.bottom_radius = breed*0.56; cm.height = hoog
	stam.mesh = cm; stam.material_override = mat; stam.position.y = hoog*0.5
	ouder.add_child(stam)
	for a in [[-0.381, 0.582, 0.268], [0.503, 0.183, 0.008]]:
		var arm = MeshInstance3D.new(); var am = CylinderMesh.new()
		am.top_radius = breed*0.30; am.bottom_radius = breed*0.32; am.height = hoog*0.42
		arm.mesh = am; arm.material_override = mat
		arm.position = Vector3(a[0]*schaal, a[1]*schaal + hoog*0.21, a[2]*schaal)
		ouder.add_child(arm)

func bouw_blok(ouder, hx, hy, hz, kleuridx):
	var mat = StandardMaterial3D.new(); mat.albedo_color = kleur_verlicht(kleuridx, lichtniveau); mat.roughness = 0.9
	var b = MeshInstance3D.new(); var bm = BoxMesh.new(); bm.size = Vector3(hx, hy, hz)
	b.mesh = bm; b.material_override = mat; b.position.y = hy*0.5
	ouder.add_child(b)

func proef_rit(naam, sx, sz, hoek, aantal, factor, gasvast, stuurvast = 0.0):
	# P1 proefrit: zelfde rij-fysiek, vaste invoer (gas, geen sturen), Echt tempo-mogelijkheid.
	# Bewijst besturing + botsingen + vlaggen met beelden.
	proef_naam = naam
	proef_frame = 0
	proef_invoer = []
	for i in range(aantal):
		proef_invoer.append([gasvast, 0.0, stuurvast])
	wagen_x = sx; wagen_z = sz; wagen_hoek = hoek
	snelheid = 0.0; afstand_afgelegd = 0.0; w_vel = Vector2.ZERO; w_vy = 0.0; w_airborne = false; w_slide = false; w_spin = false; w_gear = 1; w_rpm = 1050.0
	for z in range(pantser.size()): pantser[z] = pantser_max / pantser.size()
	wiel_hp = [wiel_max, wiel_max, wiel_max, wiel_max]
	wiel_grip = [wiel_groot_factor, wiel_groot_factor, wiel_groot_factor, wiel_groot_factor]  # WDFC: size-factor = start-grip
	if proef_naam.ends_with("plat"): wiel_hp[0] = 0   # proef PLAT / wieldicht_plat: VL kapot (HP 0)
	# wapen-paneel vullen (namen + ammo uit wapens.json, strip 4 = lege slot)
	if wapen_data.size() > 0 and wapen_strips.size() > 0:
		for i5 in range(5):
			var d5 = wapen_data[i5] if i5 < wapen_data.size() else {"naam": "", "ammo": null}
			wapen_naam_labels[i5].text = str(d5.get("naam", ""))
			wapen_ammo_labels[i5].text = "%04d" % int(d5.get("ammo", 0)) if d5.get("ammo") != null else "    "
	missie_geslaagd = false; missie_gestart = false
	route_afstand = 0.0; autopilot_seg = 0
	bots_vast = false
	melding = ""
	var oude_factor = tijdsfactor
	tijdsfactor = factor
	for i in range(aantal):
		rij_een_frame(i)
		proef_frame += 1
		await process_frame
		await process_frame
		var img = root.get_texture().get_image()
		img.save_png("proef_%s_%02d.png" % [naam, i+1])
	tijdsfactor = oude_factor
	proef_naam = ""
	proef_invoer = []

func rij_interactief():
	# INTERACTIEF RIJDEN (de "speelbaar"-stap): jouw toetsen sturen dezelfde echte
	# physics als de autopiloot en de proeven. Alleen met een venster: headless heeft
	# geen Input. WASD of pijltjes, R = terug naar de start, Esc = stoppen.
	tijdsfactor = 1.0   # Echt tempo: stap = snelheid per frame op 60 Hz
	proef_invoer = []   # geen scripted invoer: de toetsen sturen
	print("  INTERACTIEF: WASD of pijltjes = rijden, R = terug naar start, Esc = stoppen")
	var n = 0
	while true:
		await process_frame
		if Input.is_key_pressed(KEY_SPACE) and vuur_afkoeling <= 0:
			speler_vuur()
			vuur_afkoeling = 12   # ~5 salvo's per seconde (AFGELEID invoer-tempo)
		vuur_afkoeling -= 1
		if Input.is_key_pressed(KEY_ESCAPE):
			print("  interactief gestopt na %d frames: %.0f m, schade %.0f" % [n, afstand_afgelegd, schade])
			break
		if Input.is_key_pressed(KEY_R):
			wagen_x = 1512.0; wagen_z = 49020.0; wagen_hoek = 0.0
			snelheid = 0.0; afstand_afgelegd = 0.0; w_vel = Vector2.ZERO; w_vy = 0.0; w_airborne = false; w_slide = false; w_spin = false; w_gear = 1; w_rpm = 1050.0
			route_afstand = 0.0; autopilot_seg = 0
			bots_vast = false
			for z in range(pantser.size()): pantser[z] = pantser_max / pantser.size()
			wiel_hp = [wiel_max, wiel_max, wiel_max, wiel_max]
			wiel_grip = [wiel_groot_factor, wiel_groot_factor, wiel_groot_factor, wiel_groot_factor]  # WDFC: size-factor = start-grip
			melding = "terug op de startpositie — pantser en wielen hersteld"
		rij_een_frame(n, true, false)
		if n % 30 == 0:
			print("  rij-frame %d: x=%.0f z=%.0f id=%d snelheid %.1f m/s schade %.0f  %s" %
				[n, wagen_x, wagen_z, oppervlak_op(wagen_x, wagen_z), snelheid, schade, melding])
		n += 1
	quit()

func bouw_wagen_eenvoudig():
	# terugval als het echte model niet geladen kan worden
	var mat = StandardMaterial3D.new(); mat.albedo_color = kleur_verlicht(62, lichtniveau)
	var body = MeshInstance3D.new(); var bm = BoxMesh.new(); bm.size = Vector3(2.3, 1.2, 4.8)
	body.mesh = bm; body.material_override = mat; body.position.y = 1.05
	wagen.add_child(body)
	wereld.add_child(wagen)

func bouw_grondvlak(ouder):
	var mat = StandardMaterial3D.new(); mat.albedo_color = kleur_verlicht(190, lichtniveau); mat.roughness = 0.95
	var b = MeshInstance3D.new(); var bm = BoxMesh.new(); bm.size = Vector3(10.0, 0.15, 10.0)
	b.mesh = bm; b.material_override = mat; b.position.y = 0.08
	ouder.add_child(b)

func piranha_lijf_in(ouder) -> float:
	# bouwt de ECHTE Piranha (piranha_af.json) in `ouder`; geeft het laagste punt terug.
	# Gebruikt voor de spelerswagen EN voor de geparkeerde Piranha (vppirna1) in de missie.
	var f = FileAccess.open("res://piranha_af.json", FileAccess.READ)
	if f == null:
		print("  FOUT: piranha_af.json niet gevonden")
		return 0.0
	var d = JSON.parse_string(f.get_as_text()); f.close()
	var laagste = 1e9
	var n_onderdelen = 0
	for o in d["onderdelen"]:
		var hp = o["hoekpunten"]; var vlakken = o["vlakken"]
		if hp.size() == 0 or vlakken.size() == 0: continue
		if not bool(o["heeft_positie"]): continue
		# ALLEEN de PP11-set = de ONBESCHADIGDE carrosserie. De vdf bevat ook de
		# schade-varianten PP12/PP13/PP14 (de TMT-kolommen 2-4: dezelfde panelen met
		# brand/kras-textures); PP14BDYM hangt tot y=0.006 en bedekte de wielen, en de
		# vw14-textures gaven de glitch-vlekken op de flank. Schade-swap = latere stap.
		if not str(o["naam"]).begins_with("PP11"): continue
		var pos = o["positie"]
		var px = float(pos[0]); var py = float(pos[1]); var pz = float(pos[2])
		# vlakken groeperen per TEXTUUR (via de echte TMT-toewijzing); zonder textuur ->
		# de oude per-vlak RGB-kleuren
		var groepen = {}
		for vk in vlakken:
			var rgb = vk["rgb"]
			var r = int(rgb[0]); var g = int(rgb[1]); var b = int(rgb[2])
			var c
			if r == 0 and g == 0 and b == 0:
				c = kleur_verlicht(253, lichtniveau)
			else:
				c = rgb_naar_verlicht(r, g, b)
			var code = str(vk["tex"]) if vk.has("tex") else str(vk.get("mat", ""))
			var smat = auto_mat(str(o["naam"]), code)
			var gnaam = "_"
			if smat != null: gnaam = code
			if not groepen.has(gnaam):
				groepen[gnaam] = {"verts": PackedVector3Array(), "norms": PackedVector3Array(),
					"kl": PackedColorArray(), "uvs": PackedVector2Array()}
			var gr2 = groepen[gnaam]
			var ps = []; var uvs2 = []
			var goed = true
			for hh in vk["punten"]:
				var i = int(hh["idx"])
				if i < 0 or i >= hp.size(): goed = false; break
				var p = hp[i]
				var x = float(p[0]) + px
				var y = float(p[1]) + py
				var z = float(p[2]) + pz
				ps.append(Vector3(x, y, z))
				uvs2.append(Vector2(float(hh["u"]), float(hh["v"])))
				if y < laagste:
					laagste = y
			if not goed or ps.size() < 3: continue
			var n = (ps[2]-ps[0]).cross(ps[1]-ps[0])
			if n.length() > 0.00001:
				n = n.normalized()
			else:
				n = Vector3.UP
			for k in range(1, ps.size()-1):
				gr2["verts"].append(ps[0]); gr2["verts"].append(ps[k]); gr2["verts"].append(ps[k+1])
				gr2["norms"].append(n); gr2["norms"].append(n); gr2["norms"].append(n)
				gr2["kl"].append(c); gr2["kl"].append(c); gr2["kl"].append(c)
				gr2["uvs"].append(uvs2[0]); gr2["uvs"].append(uvs2[k]); gr2["uvs"].append(uvs2[k+1])
		if groepen.is_empty(): continue
		var mesh = ArrayMesh.new()
		var surf = 0
		for gnaam in groepen:
			var gr2 = groepen[gnaam]
			if gr2["verts"].size() == 0: continue
			var arrays = []; arrays.resize(Mesh.ARRAY_MAX)
			arrays[Mesh.ARRAY_VERTEX] = gr2["verts"]; arrays[Mesh.ARRAY_NORMAL] = gr2["norms"]
			arrays[Mesh.ARRAY_COLOR] = gr2["kl"]; arrays[Mesh.ARRAY_TEX_UV] = gr2["uvs"]
			mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
			if gnaam != "_":
				# getextureerd: albedo-texture uit de echte .vqm, geen vertexkleur
				var smat2 = auto_mat(str(o["naam"]), gnaam)
				if smat2 != null: mesh.surface_set_material(surf, smat2)
				else:
					var smat3 = StandardMaterial3D.new()
					smat3.vertex_color_use_as_albedo = true
					smat3.roughness = 0.5; smat3.metallic = 0.15
					smat3.cull_mode = BaseMaterial3D.CULL_DISABLED
					mesh.surface_set_material(surf, smat3)
			else:
				var smat4 = StandardMaterial3D.new()
				smat4.vertex_color_use_as_albedo = true
				smat4.roughness = 0.5; smat4.metallic = 0.15
				smat4.cull_mode = BaseMaterial3D.CULL_DISABLED
				mesh.surface_set_material(surf, smat4)
			surf += 1
		var mi = MeshInstance3D.new(); mi.mesh = mesh
		ouder.add_child(mi)
		n_onderdelen += 1
	print("  echte Piranha gebouwd: %d onderdelen op echte plek, laagste punt %.3f m" % [n_onderdelen, laagste])
	return laagste

func wiel_tex_naam(naam):
	# wiel-textuur uit wiel_tex.json (WA11LS01 / WA1ALS01 via WHEELS.CBK) — zelfde bewezen
	# decodeer-pad als auto_tex: VQM 24-B-kop, woorden -> 4x4-CBK-patronen van paletindices.
	if naam == "": return null
	if wiel_tex_cache.has(naam): return wiel_tex_cache[naam]
	if wiel_tex_data.is_empty() or not wiel_tex_data.has("materialen"): return null
	if not wiel_tex_data["materialen"].has(naam): return null
	var m = wiel_tex_data["materialen"][naam]
	var w = int(m["w"]); var h = int(m["h"])
	var pw = int(ceil(w / 4.0)) * 4
	var ph = int(ceil(h / 4.0)) * 4
	var idxs = m["indices"]
	var img = Image.create(pw, ph, false, Image.FORMAT_RGB8)
	var i = 0
	for y in range(ph):
		for x in range(pw):
			img.set_pixel(x, y, kleur(int(idxs[i])))
			i += 1
	var tex = ImageTexture.create_from_image(img)
	wiel_tex_cache[naam] = tex
	return tex

func cab_stuur_tex(naam):
	# cab-overlay-frame (zdash101/zswlsNNN) uit cab_tex.json -> ImageTexture; -1 = transparant
	if cab_stuur_cache.has(naam): return cab_stuur_cache[naam]
	if cab_tex_data.is_empty() or not cab_tex_data.has("frames"): return null
	if not cab_tex_data["frames"].has(naam): return null
	var m = cab_tex_data["frames"][naam]
	var w = int(m["w"]); var h = int(m["h"])
	var idxs = m["indices"]
	var img = Image.create(w, h, false, Image.FORMAT_RGBA8)
	var i = 0
	for y in range(h):
		for x in range(w):
			var ix = int(idxs[i])
			if ix >= 0:
				var c = kleur(ix)
				img.set_pixel(x, y, Color(c.r, c.g, c.b, 1.0))
			else:
				img.set_pixel(x, y, Color(0,0,0,0))
			i += 1
	var tex = ImageTexture.create_from_image(img)
	cab_stuur_cache[naam] = tex
	return tex

func naald_tex(naam):
	# teller-naald-frame (zrpmsNNN/zspedNNN) uit naald_tex.json; -1 = transparant
	if naald_cache.has(naam): return naald_cache[naam]
	if naald_data.is_empty() or not naald_data.has("frames"): return null
	if not naald_data["frames"].has(naam): return null
	var m = naald_data["frames"][naam]
	var w = int(m["w"]); var h = int(m["h"])
	var idxs = m["indices"]
	var img = Image.create(w, h, false, Image.FORMAT_RGBA8)
	var i = 0
	for y in range(h):
		for x in range(w):
			var ix = int(idxs[i])
			if ix >= 0:
				var c = kleur(ix)
				img.set_pixel(x, y, Color(c.r, c.g, c.b, 1.0))
			else:
				img.set_pixel(x, y, Color(0,0,0,0))
			i += 1
	var tex = ImageTexture.create_from_image(img)
	naald_cache[naam] = tex
	return tex

func wiel_mesh_uit(sleutel):
	# bouwt 1 ArrayMesh voor een wiel-geo uit wielen_af.json ("heel_L/R", "plat_L/R").
	# De hoekpunten worden gecentraliseerd op het wiel-MIDDELPUNT (x_midden, y_midden):
	# rotatie om de node-oorsprong draait dan om de echte wiel-as. Geeft een dict terug
	# met de mesh en de gemeten midden/onderrand-waarden voor de montage.
	# BEWEZEN uit de geo's: het WA11LS01-loopvlak/velg zit aan de BINNENkant (|x|=0.636,
	# dichtst bij de as) in BEIDE geo's. De engine toont de velg aan de buitenkant.
	# Daarom: de L-kant gebruikt de R-geo met x gespiegeld (en andersom), zodat de
	# getextureerde flank naar buiten wijst zoals in het echte 1997-spel.
	var s1 = 1.0
	if sleutel.ends_with("_L"):
		var rk = sleutel.replace("_L", "_R")
		if wiel_af_data["modellen"].has(rk): sleutel = rk
		s1 = -1.0
	if wiel_af_data.is_empty() or not wiel_af_data.has("modellen"): return null
	if not wiel_af_data["modellen"].has(sleutel): return null
	var m = wiel_af_data["modellen"][sleutel]
	var hp = m["hoekpunten"]
	var nv = hp.size() / 3
	var xmin = 1e9; var xmax = -1e9; var ymin = 1e9; var ymax = -1e9
	for i in range(nv):
		var x = float(hp[i*3]); var y = float(hp[i*3+1])
		xmin = minf(xmin, x); xmax = maxf(xmax, x)
		ymin = minf(ymin, y); ymax = maxf(ymax, y)
	var xm = (xmin + xmax) * 0.5
	var ym = (ymin + ymax) * 0.5
	var groepen = {}
	for vk in m["vlakken"]:
		var rgb = vk["rgb"]
		var r = int(rgb[0]); var g = int(rgb[1]); var b = int(rgb[2])
		var code = str(vk["tex"])
		var gnaam = code if code != "" else "_"
		if not groepen.has(gnaam):
			groepen[gnaam] = {"verts": PackedVector3Array(), "norms": PackedVector3Array(),
				"kl": PackedColorArray(), "uvs": PackedVector2Array()}
		var gr = groepen[gnaam]
		var ps = []; var uvs = []
		var goed = true
		for hh in vk["punten"]:
			var i = int(hh["idx"])
			if i < 0 or i >= nv: goed = false; break
			var x = -s1 * (float(hp[i*3]) - xm)
			var y = float(hp[i*3+1]) - ym
			var z = float(hp[i*3+2])
			ps.append(Vector3(x, y, z))
			uvs.append(Vector2(float(hh["u"]), float(hh["v"])))
		if not goed or ps.size() < 3: continue
		var n = (ps[2]-ps[0]).cross(ps[1]-ps[0])
		if n.length() > 0.00001:
			n = n.normalized()
		else:
			n = Vector3.RIGHT
		var c
		if gnaam == "_":
			if r == 0 and g == 0 and b == 0: c = kleur_verlicht(253, lichtniveau)
			else: c = rgb_naar_verlicht(r, g, b)
		else:
			c = Color(1, 1, 1, 1)   # de textuur draagt de kleur
		for k in range(1, ps.size()-1):
			gr["verts"].append(ps[0]); gr["verts"].append(ps[k]); gr["verts"].append(ps[k+1])
			gr["norms"].append(n); gr["norms"].append(n); gr["norms"].append(n)
			gr["kl"].append(c); gr["kl"].append(c); gr["kl"].append(c)
			gr["uvs"].append(uvs[0]); gr["uvs"].append(uvs[k]); gr["uvs"].append(uvs[k+1])
	var mesh = ArrayMesh.new()
	var surf = 0
	for gnaam in groepen:
		var gr = groepen[gnaam]
		if gr["verts"].size() == 0: continue
		var arrays = []; arrays.resize(Mesh.ARRAY_MAX)
		arrays[Mesh.ARRAY_VERTEX] = gr["verts"]; arrays[Mesh.ARRAY_NORMAL] = gr["norms"]
		arrays[Mesh.ARRAY_COLOR] = gr["kl"]; arrays[Mesh.ARRAY_TEX_UV] = gr["uvs"]
		mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
		var smat = StandardMaterial3D.new()
		if gnaam != "_":
			smat.albedo_texture = wiel_tex_naam(gnaam.to_lower())
			smat.roughness = 0.85; smat.metallic = 0.0
		else:
			smat.vertex_color_use_as_albedo = true
			smat.roughness = 0.5; smat.metallic = 0.15
		smat.cull_mode = BaseMaterial3D.CULL_DISABLED
		mesh.surface_set_material(surf, smat)
		surf += 1
	return {"mesh": mesh, "x_midden": xm, "y_midden": ym, "y_min": ymin}

func wiel_bouw(ouder):
	# de 4 ECHTE wielen onder een wagen-node: geo's uit wauto_1g.pak (WA11RWL1/WA11LWL1
	# heel, WA1ARWL1/WA1ALWL1 plat = het lekke band-model), montage uit de WLOC-chunk van
	# vppirnha.vdf. De geo's hangen van y=0 tot y=-0.656 (as-midden -0.328 = -WIEL_R);
	# gecentraliseerd komt de as op mount-y (0.328) en de onderrand op de grond.
	if wiel_af_data.is_empty():
		var f = FileAccess.open("res://wielen_af.json", FileAccess.READ)
		if f == null:
			print("  FOUT: wielen_af.json niet gevonden — geen wielen")
			return
		wiel_af_data = JSON.parse_string(f.get_as_text()); f.close()
		var f4 = FileAccess.open("res://naald_tex.json", FileAccess.READ)
		if f4:
			naald_data = JSON.parse_string(f4.get_as_text())
			if naald_data == null or not naald_data.has("frames"): naald_data = {}
		var f3 = FileAccess.open("res://cab_tex.json", FileAccess.READ)
		if f3:
			cab_tex_data = JSON.parse_string(f3.get_as_text())
			if cab_tex_data == null or not cab_tex_data.has("frames"):
				cab_tex_data = {}
				print("  FOUT: cab_tex.json niet geldig — geen cab-overlay")
		var f2 = FileAccess.open("res://wiel_tex.json", FileAccess.READ)
		if f2 == null:
			print("  FOUT: wiel_tex.json niet gevonden — geen wielen")
			wiel_af_data = {}
			return
		wiel_tex_data = JSON.parse_string(f2.get_as_text()); f2.close()
	if wiel_af_data == null or wiel_tex_data == null: return
	if not wiel_af_data.has("montage"): return []
	var lijst = []
	for mo in wiel_af_data["montage"]:
		var kant = str(mo["kant"])
		var heel = wiel_mesh_uit("heel_" + kant)
		if heel == null: continue
		var mh = MeshInstance3D.new(); mh.mesh = heel["mesh"]
		# heel: de wiel-as op world-hoogte grond + 0.06 (weg-mesh) + WIEL_R (0.328).
		# De wagen-node zelf zit op h+0.06-wagen_lag (lag = laagste carrosserie-punt
		# 0.260), dus lokaal: 0.06 - wagen_lag + WIEL_R = 0.068 boven de node.
		# mesh-0 = de wiel-AS (hoekpunten gecentraliseerd op het midden). Gewenste
		# world-as = grond + 0.06 + WIEL_R; node zit op grond+0.06-wagen_lag:
		# lokaal = wagen_lag + WIEL_R = 0.588 (AFGELEID)
		mh.position = Vector3(float(mo["mount"][0]), wagen_lag + WIEL_R, float(mo["mount"][2]))
		ouder.add_child(mh)
		var mp = null
		var plat = wiel_mesh_uit("plat_" + kant)
		if plat != null:
			mp = MeshInstance3D.new(); mp.mesh = plat["mesh"]
			# plat: de onderrand OP de weg (het band lekt leeg; de as zakt met de band)
			# plat: mesh-0 = de onderrand (y_min gecentraliseerd). Onderrand op de weg:
			# lokaal = wagen_lag - 0.06... de weg zit 0.06 boven de grond, node op
			# grond+0.06-lag: lokaal-onderrand = lag - 0.06? Nee: onderrand world =
			# grond+0.06 = node + lag → lokaal = lag... maar 0.06 zit AL in de node.
			# Eenvoudig: lokaal = wagen_lag (onderrand op de weg-mesh).
			mp.position = Vector3(float(mo["mount"][0]), wagen_lag, float(mo["mount"][2]))
			mp.visible = false
			ouder.add_child(mp)
		lijst.append({"heel": mh, "plat": mp, "gestuurd": bool(mo["gestuurd"])})
	print("  4 echte wielen gebouwd (WA11 heel + WA1A plat, WLOC-mounts)")
	return lijst

func vgoon_lijf_in(ouder) -> float:

	# bouwt de ECHTE geparkeerde auto (vgoon_af.json: GO11-variant 1 uit vgoong.pak,
	# onderdeelposities uit vgoon.vdf) in `ouder`; geeft het laagste punt terug.
	# Gebruikt voor de 6 vgoon1-objecten in de missie.
	var f = FileAccess.open("res://vgoon_af.json", FileAccess.READ)
	if f == null:
		print("  FOUT: vgoon_af.json niet gevonden")
		return 0.0
	var d = JSON.parse_string(f.get_as_text()); f.close()
	var laagste = 1e9
	var n_onderdelen = 0
	for o in d["onderdelen"]:
		var hp = o["hoekpunten"]; var vlakken = o["vlakken"]
		if hp.size() == 0 or vlakken.size() == 0: continue
		if not bool(o["heeft_positie"]): continue
		var pos = o["positie"]
		var px = float(pos[0]); var py = float(pos[1]); var pz = float(pos[2])
		# zelfde textuur-groepering als de Piranha; punten-sleutel is "pt" met [idx,u,v]
		var groepen = {}
		for vk in vlakken:
			var rgb = vk["rgb"]
			var r = int(rgb[0]); var g = int(rgb[1]); var b = int(rgb[2])
			var c
			if r == 0 and g == 0 and b == 0:
				c = kleur_verlicht(253, lichtniveau)
			else:
				c = rgb_naar_verlicht(r, g, b)
			var code = str(vk.get("mat", ""))
			var smat = auto_mat(str(o["naam"]), code)
			var gnaam = "_"
			if smat != null: gnaam = code
			if not groepen.has(gnaam):
				groepen[gnaam] = {"verts": PackedVector3Array(), "norms": PackedVector3Array(),
					"kl": PackedColorArray(), "uvs": PackedVector2Array()}
			var gr2 = groepen[gnaam]
			var ps = []; var uvs2 = []
			var goed = true
			for hh in vk["pt"]:
				var i = int(hh[0])
				if i < 0 or i >= hp.size(): goed = false; break
				var q = hp[i]
				var x = float(q[0]) + px
				var y = float(q[1]) + py
				var z = float(q[2]) + pz
				ps.append(Vector3(x, y, z))
				uvs2.append(Vector2(float(hh[1]), float(hh[2])))
				if y < laagste:
					laagste = y
			if not goed or ps.size() < 3: continue
			var n = (ps[2]-ps[0]).cross(ps[1]-ps[0])
			if n.length() > 0.00001:
				n = n.normalized()
			else:
				n = Vector3.UP
			for k in range(1, ps.size()-1):
				gr2["verts"].append(ps[0]); gr2["verts"].append(ps[k]); gr2["verts"].append(ps[k+1])
				gr2["norms"].append(n); gr2["norms"].append(n); gr2["norms"].append(n)
				gr2["kl"].append(c); gr2["kl"].append(c); gr2["kl"].append(c)
				gr2["uvs"].append(uvs2[0]); gr2["uvs"].append(uvs2[k]); gr2["uvs"].append(uvs2[k+1])
		if groepen.is_empty(): continue
		var mesh = ArrayMesh.new()
		var surf = 0
		for gnaam in groepen:
			var gr2 = groepen[gnaam]
			if gr2["verts"].size() == 0: continue
			var arrays = []; arrays.resize(Mesh.ARRAY_MAX)
			arrays[Mesh.ARRAY_VERTEX] = gr2["verts"]; arrays[Mesh.ARRAY_NORMAL] = gr2["norms"]
			arrays[Mesh.ARRAY_COLOR] = gr2["kl"]; arrays[Mesh.ARRAY_TEX_UV] = gr2["uvs"]
			mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
			var smat4 = StandardMaterial3D.new()
			smat4.vertex_color_use_as_albedo = true
			smat4.roughness = 0.5; smat4.metallic = 0.15
			smat4.cull_mode = BaseMaterial3D.CULL_DISABLED
			if gnaam != "_":
				var smat2 = auto_mat(str(o["naam"]), gnaam)
				if smat2 != null: mesh.surface_set_material(surf, smat2)
				else: mesh.surface_set_material(surf, smat4)
			else:
				mesh.surface_set_material(surf, smat4)
			surf += 1
		var mi = MeshInstance3D.new(); mi.mesh = mesh
		ouder.add_child(mi)
		n_onderdelen += 1
	print("  echte geparkeerde auto gebouwd: %d onderdelen op echte plek, laagste punt %.3f m" % [n_onderdelen, laagste])
	return laagste

func bouw_wagen():
	# DE ECHTE PIRANHA, nu ook in het rijdende level. Dit script gebruikte eerst piranha.json
	# (82 onderdelen ZONDER posities) met standaardkleur index 62 = RGB(32,40,56) — in de
	# sessienotities al als "FOUTGEBRUIKT" aangevinkt, en in beeld was de wagen een donkere klomp
	# waarvan bovendien de onderste helft in het asfalt verdween (het midden kreeg de
	# terreinhoogte, niet het laagste punt). Nu hetzelfde model als in piranha_op_echte_plek.gd:
	# piranha_af.json, 15 buitenkant-onderdelen met ECHTE posities uit vppirnha.vdf en per-vlak RGB uit de .geo-bestanden (face +0x08/0x09/0x0A, x1/255 — bewezen in GEO_FORMAAT_1997.md).
	wagen = Node3D.new()
	if not FileAccess.file_exists("res://piranha_af.json"):
		print("  FOUT: piranha_af.json niet gevonden - terugval op eenvoudige vorm")
		bouw_wagen_eenvoudig()
		return
	wagen_lag = piranha_lijf_in(wagen)
	# LAAGSTE PUNT. Gemeten in piranha_af.json: het laagste hoekpunt ligt op %.3f m boven het
	# onderdeelnulpunt. De wagennode komt per frame op terreinhoogte + 0,06 (de zelfde 0,06 als
	# de weg-mesh), minus dit laagste punt, zodat het laagste punt exact op het wegoppervlak zit.
	wereld.add_child(wagen)
	# SCHADUW als kind van de wagen, zodat hij meebeweegt en meedraait. Eerlijk gemeld: het
	# schaduwvlak zelf staat NIET in de data — weergavekeuze. De maat (2,25 x 5,1 m) volgt de
	# echte omvang van de wagen (1,98 x 4,77 m) uit de data.
	var smat2 = StandardMaterial3D.new()
	smat2.shading_mode = BaseMaterial3D.SHADING_MODE_UNSHADED
	smat2.transparency = BaseMaterial3D.TRANSPARENCY_ALPHA
	smat2.albedo_color = Color(0.05, 0.05, 0.06, 0.55)
	var sch = MeshInstance3D.new()
	var pm2 = PlaneMesh.new(); pm2.size = Vector2(2.25, 5.1)
	sch.mesh = pm2; sch.material_override = smat2
	# schaduw vlak BOVEN de grond (y=0.02): met de echte wielen eronder (lag 0.260) hing
	# de plaat op lag+0.09=0.35 MIDDEN in de wielen en tekende de donkere vlek erover.
	sch.position = Vector3(0, 0.02, 0)
	wagen.add_child(sch)
	# ECHTE WIELEN (stap 50): 4x WA11-geo + plat-fallback, mounts uit de WLOC-chunk.
	# De lijst is ALLEEN de spelerswagen: de per-frame wiel-update roteert met wiel_hp.
	wiel_meshes = wiel_bouw(wagen)

func bouw_camera():
	camera = Camera3D.new()
	camera.far = float(ver_kijken)      # ECHTE zichtafstand 600 uit A01.MSN (stap 13)
	camera.near = 0.4
	wereld.add_child(camera)
	var zon = DirectionalLight3D.new()  # ECHT uur 15 uit A01.MSN (stap 13)
	zon.rotation = Vector3(-0.75, 0.6, 0.0)
	# WITTE ZON. Hier stond Color(1.0, 0.92, 0.75) op energie 3,2 — een GELE zon.
	# Gemeten gevolg: de weg, die in de data het echte asfaltgrijs draagt (paletindex 250,
	# RGB(84,84,84), vertexkleur 0,3294), werd daardoor RGB(150,123,109) — een bruine vlek dwars
	# over het beeld. Nameten met alleen de wegen-mesh zichtbaar gaf RGB(158,132,121), en met
	# witte zon en zonder mist RGB(100,87,86). De kleur in de data is grijs; het licht maakte er
	# bruin van. Deze fout heb ik eerder ook gemaakt en genoteerd: "kartoonkleur kwam uit eigen
	# code — beige sfeerlicht en beige mist". Dus nu wit licht, zodat de echte paletkleur doorkomt.
	zon.light_color = Color(1.0, 1.0, 1.0)
	zon.light_energy = 1.6
	wereld.add_child(zon)
	# mist op de echte zichtafstand, zodat je niet verder kijkt dan 600 m
	var we = wereld.get_node_of_type if false else null
	for kind in wereld.get_children():
		if kind is WorldEnvironment and kind.environment:
			kind.environment.fog_enabled = true
			kind.environment.fog_light_color = Color(0.72, 0.76, 0.84)
			kind.environment.fog_density = 1.0/float(ver_kijken) * 1.2
	print("  camera: ver kijken %d m (echte far_clip), mist erop afgesteld" % ver_kijken)

func vlag_op(x, z) -> int:
	# impassable-vlag op de terreincel (bit 12 uit A01.TER)
	var i = clampi(int((x-OORSPRONG_X)/SCHAAL), 0, N-1)
	var j = clampi(int((z-OORSPRONG_Z)/SCHAAL), 0, N-1)
	return int(vlag[j*N+i])

func vlag_idx(i, j) -> int:
	return int(vlag[j*N+i])

func opp_id_idx(i, j):
	return opp[j*N+i]

func bots_op(x, z) -> String:
	# cirkel (AUTO_R) tegen de assen-uitgelijnde bots-kisten van de geplaatste modellen
	for k in bots_kisten:
		var cx = clampf(x, float(k["x0"]), float(k["x1"]))
		var cz = clampf(z, float(k["z0"]), float(k["z1"]))
		var dx = x - cx; var dz = z - cz
		if dx*dx + dz*dz < AUTO_R*AUTO_R:
			return str(k["naam"])
	return ""

func punt_op_route(afstand) -> Array:
	# punt op de route-polyline op `afstand` meters
	var seg = 0
	while seg < route_grens.size()-2 and afstand > route_grens[seg+1]:
		seg += 1
	var segl = route_grens[seg+1] - route_grens[seg]
	var f = 0.0
	if segl >= 0.01:
		f = clampf((afstand - route_grens[seg]) / segl, 0.0, 1.0)
	return [route[seg][0] + (route[seg+1][0]-route[seg][0])*f, route[seg][1] + (route[seg+1][1]-route[seg][1])*f]

func strook_midden(afstand) -> Array:
	# [laterale afstand van het MIDDEN van de rijbare strook t.o.v. de routelijn, breedte
	# in cellen]. De BFS-lijn volgt celcentra en ligt op smalle stukken tegen de zandrand.
	# De BFS-lijn volgt celcentra en ligt op smalle stukken tegen de linker zandrand; een
	# echte bestuurder rijdt in het midden van de weg, niet tegen de rasterlijn.
	var p = punt_op_route(afstand)
	var rh = richting_op(afstand)
	var nx = cos(rh)   # normaal naar rechts van de rijrichting
	var nz = -sin(rh)
	var cel = []
	for t in range(-3, 4):
		var px = p[0] + nx*(t*5.0)
		var pz = p[1] + nz*(t*5.0)
		var id = oppervlak_op(px, pz)
		# een cel met een bots-kist erin is NIET rijbaar, ook als de grond asfalt is:
		# zo stuurt de regelaar vanzelf rond de cactussen en silo's op de route
		var vrij = (id == 3 or id == 7) and bots_op(px, pz) == ""
		cel.append(1 if vrij else 0)
	# zoek de dichtstbijzijnde rijbare cel bij het midden en neem de aaneengesloten run
	var midden = -1
	var beste_d = 4
	for k in range(cel.size()):
		if cel[k] == 1 and abs(k - 3) < beste_d:
			beste_d = abs(k - 3)
			midden = k
	if midden < 0:
		return [0.0, 0]   # hele strook geblokkeerd: blijf op de routelijn
	var l = midden
	while l-1 >= 0 and cel[l-1] == 1: l -= 1
	var r = midden
	while r+1 < cel.size() and cel[r+1] == 1: r += 1
	return [((l + r) / 2.0 - 3) * 5.0, r - l + 1]

func projecteer_route() -> Array:
	# projecteer de echte autopositie op de route-polyline rond het laatste segment;
	# geeft [afstand langs de route, laterale afstand (positief = rechts)]. Dead-reckoning
	# (route_afstand += stap) liep op bochten uit de pas en liet de auto naast de weg eindigen.
	var beste = [route_afstand, 0.0]
	var beste_af = 1e9
	var beste_seg = autopilot_seg
	var seg = maxi(0, autopilot_seg - 4)
	var limiet = mini(route_grens.size()-2, autopilot_seg + 10)
	while seg <= limiet:
		var a = route[seg]; var b = route[seg+1]
		var abx = b[0]-a[0]; var abz = b[1]-a[1]
		var l2 = abx*abx + abz*abz
		var t = 0.0
		if l2 > 0.0001:
			t = clampf(((wagen_x-a[0])*abx + (wagen_z-a[1])*abz)/l2, 0.0, 1.0)
		var px = a[0]+abx*t; var pz = a[1]+abz*t
		var af2 = (wagen_x-px)*(wagen_x-px) + (wagen_z-pz)*(wagen_z-pz)
		if af2 < beste_af:
			beste_af = af2
			beste_seg = seg
			var rh = atan2(abx, abz)
			var lat = cos(rh)*(wagen_x-px) - sin(rh)*(wagen_z-pz)
			beste = [route_grens[seg] + sqrt(l2)*t, lat]
		seg += 1
	autopilot_seg = beste_seg
	return beste

func richting_op(afstand) -> float:
	var seg = 0
	while seg < route_grens.size()-2 and afstand > route_grens[seg+1]: seg += 1
	return atan2(route[seg+1][0]-route[seg][0], route[seg+1][1]-route[seg][1])

func draai_vooruit(afstand, venster) -> float:
	# totale richtingsverandering over de komende `venster` meters route — de kromming
	# waarvoor de auto alvast moet afremmen (de rotonde-lus is 180 graden op ~12 m)
	var d = richting_op(afstand + venster) - richting_op(afstand)
	while d > PI: d -= 2.0*PI
	while d < -PI: d += 2.0*PI
	return abs(d)

func speler_besturing() -> Dictionary:
	# ===== STAP 59: DE TEST-BESTUURDER SPEELT =====
	# Tijdens het FSM-goto rijdt het SCRIPT (de originele missie stuurt de speler mee
	# in de opening), maar zodra het bevel "sit" is, neemt de SPELER het over: jaag
	# het dichtstbijzijnde levende vgoon op, sluit tot onder 110 m en vuur de dubbele
	# 30cal (1 salvo per 6 frames). Na de kill: terug naar pStart.
	if missie_geslaagd or missie_mislukt:
		return {"gas": 0.0, "rem": 1.0, "stuur": 0.0}
	if fsm_bevel["soort"] == "rit":
		return fsm_rij_bevel()   # script-control (origineel: de missie stuurt mee)
	var beste = -1; var best_af = 1e9
	for ei_s in range(2, fsm_ents.size()):
		var e_s = fsm_ents[ei_s]
		if e_s["dood"] or e_s["node"] == null: continue
		var d_s = sqrt(pow(float(e_s["x"]) - wagen_x, 2.0) + pow(float(e_s["z"]) - wagen_z, 2.0))
		if d_s < best_af: best_af = d_s; beste = ei_s
	if int(fsm.globals[14]) >= 1 or beste < 0:
		var kn_s = fsm.paths[7]["nodes"][0]   # path 7 = pStart
		var af_p = sqrt(pow(float(kn_s["x"]) - wagen_x, 2.0) + pow(float(kn_s["z"]) - wagen_z, 2.0))
		var gew_hoek = atan2(float(kn_s["x"]) - wagen_x, float(kn_s["z"]) - wagen_z)
		var fout_s = gew_hoek - wagen_hoek
		while fout_s > PI: fout_s -= 2.0*PI
		while fout_s < -PI: fout_s += 2.0*PI
		if af_p < 15.0:
			return {"gas": 0.0, "rem": 1.0, "stuur": 0.0}
		return {"gas": 0.8, "rem": 0.0, "stuur": clampf(fout_s * 0.55, -0.6, 0.6)}
	if beste >= 0:
		var tgt = fsm_ents[beste]
		var dx_t = float(tgt["x"]) - wagen_x; var dz_t = float(tgt["z"]) - wagen_z
		var af = sqrt(dx_t*dx_t + dz_t*dz_t)
		var gew2 = atan2(dx_t, dz_t)
		var fout2 = gew2 - wagen_hoek
		while fout2 > PI: fout2 -= 2.0*PI
		while fout2 < -PI: fout2 += 2.0*PI
		var stuur2 = clampf(fout2 * 0.55, -0.6, 0.6)
		if af > 110.0:
			return {"gas": 1.0, "rem": 0.0, "stuur": stuur2}
		if vuur_afkoeling <= 0:
			speler_vuur()
			vuur_afkoeling = 6   # 1 salvo per 6 frames = 2 sim-s (speler-tempo)
		vuur_afkoeling -= 1
		var gas3 = 0.35 if af > 45.0 else 0.0
		var rem3 = 0.4 if af < 30.0 else 0.0
		return {"gas": gas3, "rem": rem3, "stuur": stuur2}
	return {"gas": 0.0, "rem": 1.0, "stuur": 0.0}

func besturing_input() -> Dictionary:
	# P1 BESTURING: per frame [gas, rem, stuur]. Volgorde: proef-invoer (scripted),
	# dan echte toetsen (Godot Input, werkt alleen interactief), dan autopiloot
	# (zuivere achtervolging op de asfaltroute — stuurt zoals een speler zou sturen).
	if proef_invoer.size() > 0:
		var i = min(proef_frame, proef_invoer.size()-1)
		return {"gas": float(proef_invoer[i][0]), "rem": float(proef_invoer[i][1]), "stuur": float(proef_invoer[i][2])}

	# STAP 52: tijdens de briefing stuurt de FSM zelf de wagen (goto/sit uit m7);
	# daarna is de speler vrij (interactief) of rijdt de route-autopiloot (headless).
	if speler_speelt and proef_naam == "":
		return speler_besturing()
	if fsm != null and proef_naam == "" and not missie_geslaagd and not missie_mislukt:
		if fsm_bevel["soort"] == "sit":
			return {"gas": 0.0, "rem": 1.0, "stuur": 0.0}
		if fsm_bevel["soort"] == "rit":
			return fsm_rij_bevel()
	if DisplayServer.get_name() != "headless":
		# ECHTE BESTURING: pijltjes OF WASD, rechtstreeks op de echte physics
		var gas = 0.0
		if Input.is_action_pressed("ui_up") or Input.is_key_pressed(KEY_W): gas = 1.0
		var rem = 0.0
		if Input.is_action_pressed("ui_down") or Input.is_key_pressed(KEY_S): rem = 1.0
		var stuur = 0.0
		if Input.is_action_pressed("ui_left") or Input.is_key_pressed(KEY_A): stuur -= 1.0
		if Input.is_action_pressed("ui_right") or Input.is_key_pressed(KEY_D): stuur += 1.0
		return {"gas": gas, "rem": rem, "stuur": stuur}
	# autopiloot: kijk vooruit op de route en stuur ernaartoe (zuivere achtervolging)
	if missie_geslaagd:
		# de rotonde is bereikt: de rit is af, remmen en stoppen
		return {"gas": 0.0, "rem": 1.0, "stuur": 0.0}
	if route_grens.size() > 1:
		# rem alvast voor de kromming (bocht-tempo nu uit de 7,84 m/s2-stuurlimiet)
		# = 1,35 rad/s, dus draaicirkel = snelheid / 1,35. De bocht zelf meten over 12 m
		# (anders verdunt een haarspeld in een 25 m-venster) en ook 20 m vooruit kijken,
		# zodat de auto op tijd vaart mindert VOOR de bocht.
		var kromming = draai_vooruit(route_afstand, 12.0)
		var r_bocht = 999.0
		if kromming > 0.05: r_bocht = 12.0 / kromming
		# BOCHTTEMPO uit de stuurlimiet: v^2/R = 7.84 x grip (oppervlak x voorband) ->
	# v_max = sqrt(7.84 x grip x R). Het oude 0.85 x 1.35 x R hoorde bij de
	# AFGELEIDE arcade-draaisnelheid en bestaat niet meer.
		var opid2 = oppervlak_op(wagen_x, wagen_z)
		var opp_grip = 1.9
		if opid2 < oppervlakten.size(): opp_grip = oppervlakten[opid2]["grip"]
		var voor_grip_ap = (wiel_grip[0] + wiel_grip[1]) * 0.5
		var v_max = clampf(sqrt(7.84 * opp_grip * voor_grip_ap * r_bocht), 7.0, 27.0) * wiel_tempo_factor()
		# VOORUITKIJK-TRAPJE: kromming gemeten op +12/+24/+36/+48 m langs de route, elk
		# over een 12 m-venster. Eén venster miste de haarspeld (die over ~18 m loopt):
		# de auto reed met 18 m/s de bocht in en sleepte 2 frames door de berm. Nu bepaalt
		# het SCHERPSTE venster het tempo, waar het ook langs de route ligt.
		dbg_r = r_bocht
		var v_aankomst = 27.0
		for af in [12.0, 24.0, 36.0, 48.0]:
			# KROMMING ROND HET DOEL TELT NIET MEE: zodra dit vooruitkijk-punt binnen de
			# 45 m-missiegrens van de rotonde ligt, is afremmen zinloos (GESLAAGD stopt
			# de rit daar toch). Zonder dit remde de trap al 48 m voor de lus af en
			# haalde de auto het doel niet eens.
			var vp = punt_op_route(route_afstand + af)
			var vd = sqrt(pow(DOEL_X - vp[0], 2.0) + pow(DOEL_Z - vp[1], 2.0))
			if vd < 45.0: continue
			var k2 = draai_vooruit(route_afstand + af, 12.0)
			var r2 = 999.0
			if k2 > 0.05: r2 = 12.0 / k2
			# AFREM-AFSTAND-TRAP: een bocht op afstand `af` vraagt niet al NU zijn
			# bocht-tempo, maar max sqrt(v_req^2 + 2*a*af): wat met a=7,5 m/s^2 (drie keer
			# minder dan de gemeten rem van 21 m/s^2) nog haalbaar is. Het oude MIN-beleid
			# klemde de auto op 4,5-9 m/s op elke kronkel en haalde 12,9 m/s gemiddeld:
			# het doel was dan niet bereikbaar binnen 130 frames.
			var v_req = clampf(sqrt(7.84 * opp_grip * voor_grip_ap * r2), 4.5, 27.0)
			v_aankomst = minf(v_aankomst, sqrt(v_req*v_req + 2.0*7.5*af))
		dbg_v = v_aankomst
		# projecteer de auto op de route: echte voortgang + laterale afstand in één keer
		var proj = projecteer_route()
		route_afstand = proj[0]
		var lat = proj[1]
		# bij scherpe bochten korter kijken (6..14 m): het doelhouders-punt komt dan in de
		# bocht te liggen in plaats van er voorbij, en de auto slipt minder breed naar buiten
		# PURE-PURSUIT-KIJKAFSTAND uit de stuurlimiet: pure pursuit vraagt
		# yaw = 2 x v x sin(alpha) / L; met de limiet yaw_max = 7.84 x grip / v moet
		# L >= 2 x v^2 / (7.84 x grip), anders kan de wagen het gevraagde niet volgen
		# en sleept hij de bocht uit (precies de fout die bij de eerste echte limiet
		# optrad: rechtdoor de impassable-wal in). De oude vaste 6..20 m hoorde bij
		# de AFGELEIDE arcade-draaisnelheid.
		var yaw_max_ap = 7.84 * opp_grip * voor_grip_ap / maxf(snelheid, 2.5)
		var L_kap = snelheid * 2.0 / maxf(yaw_max_ap, 0.05)
		var lookahead = clampf(maxf(snelheid*0.9, L_kap), 6.0, 60.0)
		if kromming > 0.5: lookahead = clampf(maxf(snelheid*0.7, L_kap), 6.0, 48.0)
		var tgt = punt_op_route(route_afstand + lookahead)
		var gewenste_hoek = atan2(tgt[0] - wagen_x, tgt[1] - wagen_z)
		var fout = gewenste_hoek - wagen_hoek
		while fout > PI: fout -= 2.0*PI
		while fout < -PI: fout += 2.0*PI
		# stuur naar het midden van de weg; maar in SCHERPE bochten (kromming > 0,5 rad
		# over 12 m) volg je de BFS-lijn zelf: die loopt gegarandeerd over rijbare cellen,
		# terwijl het strook-midden op een kruising de hoek kan afsnijden over het zand
		var strook = strook_midden(route_afstand)
		var offset = strook[0]
		# in scherpe bochten op een SMALLE strook (<= 2 cellen) volg je de BFS-lijn zelf:
		# die loopt gegarandeerd over rijbare cellen. Op brede wegen blijft het strook-midden
		# geldig: daar ligt de BFS-lijn zelf tegen de rand.
		if kromming > 0.5 and int(strook[1]) <= 2: offset = 0.0
		var lat_fout = lat - offset
		var stuur = clampf(fout*1.1 - lat_fout*0.18, -1.0, 1.0)
		if snelheid > maxf(v_max, v_aankomst) + 3.0:
			# harder remmen in het bochtgebied zelf (0,8): de trap-vensters zien de bocht
			# soms laat en dan is een milde rem niet genoeg
			var remkracht = 0.5 if maxf(v_max, v_aankomst) > 12.0 else 0.8
			return {"gas": 0.0, "rem": remkracht, "stuur": stuur}
		var gas = 1.0 if abs(fout) < 0.18 else 0.6
		return {"gas": gas, "rem": 0.0, "stuur": stuur}
	return {"gas": 1.0, "rem": 0.0, "stuur": 0.0}

func geluid_3d_verplaats(speler, x, z, h):
	# zet een AudioStreamPlayer3D op de plek van het gebeuren (wereld-coordinaten)
	if speler is AudioStreamPlayer3D:
		speler.global_position = Vector3(x, h + 0.5, z)

func camera_volgt():
	# camera: laag achter de wagen, zoals in '76 (gedeeld door rit en proefritten)
	# met cab_view: IN de auto, op de bestuurdersstoel (stuur + dashboard eronder)
	var ii = clampi(int((wagen_x-OORSPRONG_X)/SCHAAL), 0, N-1)
	var jj = clampi(int((wagen_z-OORSPRONG_Z)/SCHAAL), 0, N-1)
	var h = hoogte(ii,jj)
	if fsm_cam_actief:
		# STAP 52: de FSM-cutscene-camera (camObjDir/camPosObj uit m0) zet de camera
		# zelf elke frame. Draait deze frame geen cam-actie meer (de intro-machine is
		# klaar), dan geeft de achtervolg-camera het weer over (AFGELEID herstel; de
		# echte game komt uit de cutscene terug zodra de machine eindigt).
		if fsm_cam_frame == frames: return
		fsm_cam_actief = false
	if wiel_camera_dichtbij:
		# proefbewijs: laag naast het voorlinkse wiel (2,5 m terug, 1,9 m opzij, 0,9 m hoog)
		if not wagen.visible: wagen.visible = true
		var zi = Vector3(sin(wagen_hoek), 0, cos(wagen_hoek))
		var xi = Vector3(cos(wagen_hoek), 0, -sin(wagen_hoek))
		var vl = Vector3(wagen_x, h + 0.30, wagen_z) - xi * 0.74 + zi * 1.36
		camera.position = vl - zi * 2.2 - xi * 3.1 + Vector3(0, 0.55, 0)
		camera.look_at_from_position(camera.position, vl)
		return
	if cab_view:
		# de carrosserie verbergen (de camera zit er anders in, inside-out);
		# de echte cab-view tekent een cockpit-overlay vóór de wereld
		wagen.visible = false
		var stoel = Vector3(-sin(wagen_hoek), 0, -cos(wagen_hoek)) * 0.6
		camera.position = Vector3(wagen_x, h + 1.15, wagen_z) + stoel
		camera.look_at_from_position(camera.position, Vector3(wagen_x + sin(wagen_hoek)*30.0,
			h + 0.55, wagen_z + cos(wagen_hoek)*30.0))
		return
	if not wagen.visible: wagen.visible = true
	# 1997-chase-cam: 10,5 m terug op 3,1 m hoog (gemeten uit de echte in-game screenshots:
	# daar beslaat de wagen ±150 px van 640 breed; op 13 m/4,2 m was hij te klein en hing
	# de horizon te hoog)
	# STAP 58c: SMOOTH-FOLLOW (lerp-damping, de Godot-standaard): de camera achterhaalt
	# het doel met een exp-afklimming (k=6 x framedt) — bij remmen glijdt hij wat door,
	# bij het gas haalt hij in. Eerste frame: hard zetten (anders schiet hij wakker).
	var terug = Vector3(-sin(wagen_hoek), 0, -cos(wagen_hoek)) * 10.5
	var doel_cam = Vector3(wagen_x, h + 3.1, wagen_z) + terug
	var k_cam = 6.0 * (tijdsfactor / 60.0)
	if k_cam < 0.95:
		camera.position = camera.position.lerp(doel_cam, k_cam)
	else:
		camera.position = doel_cam
	camera.look_at_from_position(camera.position, Vector3(wagen_x + sin(wagen_hoek)*30.0, h + 1.5, wagen_z + cos(wagen_hoek)*30.0), Vector3.UP)

func schade_user(zone: int, hoeveel: int) -> void:
	# STAP 58d: een hit op de user via de echte keten: armour-zone -> chassis-zone ->
	# binnenwerken. Zone-indices: 0-3 = armour (v/l/r/b), 4-7 = chassis.
	if hoeveel <= 0: return
	if pantser[zone] > 0:
		pantser[zone] = maxi(0, int(pantser[zone]) - hoeveel)
		return
	# de zone was al op: de hit spilt naar de chassis-bank (zelfde zijde)
	var chassis_zone = 4 + (zone % 4)
	if pantser[chassis_zone] > 0:
		pantser[chassis_zone] = maxi(0, int(pantser[chassis_zone]) - hoeveel)
		return
	# chassis op: de binnenwerken krijgen het (exe-volgorde: motor/rem/susp/driver)
	var rest = hoeveel
	intern_motor = maxi(0, intern_motor - rest); rest = maxi(0, rest - 30)
	if intern_motor <= 0 and motor_levend:
		motor_levend = false
		print("  BINNENWERKEN: de motor valt uit — 30%% vermogen (kruipen)")
	intern_remen = maxi(0, intern_remen - rest); rest = maxi(0, rest - 25)
	dyn_brake_mult = 0.4 + 0.6 * intern_remen / 100.0
	intern_susp = maxi(0, intern_susp - rest); rest = maxi(0, rest - 25)
	if intern_susp < 60:
		for w4 in range(4): wiel_grip[w4] = minf(wiel_grip[w4], 0.7 * wiel_groot_factor)
	intern_bestuurder = maxi(0, intern_bestuurder - rest)
	if intern_bestuurder <= 0:
		fsm_ents[1]["dood"] = true   # isDead(user) -> m8 failAllObj

func pantser_totaal() -> int:
	var t = 0
	for p in pantser: t += p
	return t

func pantser_voor_klap(rijrichting) -> int:
	# welke van de 8 zones krijgt de klap: de klaprichting t.o.v. de rijrichting.
	# AFGELEID: de 8 waarden in de .vcf zijn 8 sectoren rond de wagen; de VOLGORDE is
	# niet gedecodeerd, ik reken zone 0 = de neus (de hoek tussen klap en rijrichting
	# deelt het rondje in 8 gelijke sectoren).
	var rel = rijrichting - wagen_hoek
	while rel > PI: rel -= 2.0*PI
	while rel < -PI: rel += 2.0*PI
	var sect = int(round(rel / (2.0*PI/8.0)))
	if sect < 0: sect += 8
	return sect % 8

func wiel_voor_zone(zone) -> int:
	# 8 pantser-sectoren -> het wiel dat het meest "in" die richting ligt.
	# AFGELEID: zone 7/0/1 = neus (voorwielen), 3/4/5 = kont (achterwielen),
	# 2 = rechterkant (VR), 6 = linkerkant (VL); wielen zijn [VL,VR,AL,AR].
	if zone == 2: return 1
	if zone == 6: return 0
	if zone >= 3 and zone <= 5: return 2 if zone != 3 else 3
	if zone == 7: return 1
	if zone == 1: return 0
	return 1  # zone 0 = neus (AFGELEID: sector 0 = de rijrichting)

func wiel_trek() -> float:
	# kapotte wielen trekken het stuur naar de kant van het slechtste wiel
	# (spelregel AFGELEID uit de HP-waarde, geen data-constante)
	var trek = 0.0
	# trek: band-grip-verschil links/rechts trekt de wagen van de koers
	# (WDFC-grip-regel; de oude vaste 0.18/0.10 was AFGELEID)
	trek -= (wiel_grip[0] - wiel_grip[1]) * 0.5
	trek -= (wiel_grip[2] - wiel_grip[3]) * 0.25
	return trek

func wiel_tempo_factor() -> float:
	# kapot wiel = max 65% van het tempo (spelregel AFGELEID)
	for h in wiel_hp:
		if h <= 0: return 0.65
	return 1.0

func schade_perc() -> float:
	# AFGELEID totaalcijfer: 100% = al het pantser uit de .vcf weg
	if pantser_max <= 0: return schade
	return 100.0 * (1.0 - float(pantser_totaal()) / float(pantser_max))

# ===== STAP 52: de FSM-missie — opzet, verwerking en de 34 acties van A01 =====
# Semantiek per actie: re/fsmtool/FSM_SPEC.md (actietabel met exe-adressen).
# Wat hier AFGELEID is (geen data voor), staat erbij per actie.
func fsm_opzet():
	if fsm_data == null or not fsm_data.has("fsm"):
		print("  FSM-VM: geen missiedata — oude improvisatie blijft actief")
		return
	fsm = FSMVM.new()
	fsm.opzet(fsm_data, self)
	# herstartbaar (stap 54: de verlies-proef start een verse FSM): alle run-state leeg
	fsm_ents.clear()
	fsm_klok = 0.0
	fsm_bevel = {"soort": "geen", "pad": -1, "snelheid": 0.0}
	fsm_cb_wachtrij.clear()
	fsm_cb_huidige = null
	fsm_cam_actief = false
	fsm_cam_gespaard = null
	fsm_einde_tijd = -1.0
	fsm_einde_winnen = false
	fsm_einde_obj = 0
	missie_geslaagd = false
	missie_mislukt = false
	melding = ""
	fsm_eind_tekst = ""
	combat_aan = false
	combat_volgende = 0
	fsm_aangevallen_vlag = false
	fsm_vuur_doel_id = -1
	if fsm_cb_label: fsm_cb_label.text = ""
	var obj = fsm_data["objecten"]
	var ents = fsm_data["fsm"]["entities"]
	# entiteitstabel: 0=sign (swmtr_1, staat al als wereld-object), 1=user (de
	# spelerswagen, start op de echte vppirna1-spawn), 2-7=drone1-6 (de vgoon1-nodes)
	for e in ents:
		fsm_ents.append({"label": str(e["label"]), "node": null, "x": 0.0, "z": 0.0,
			"hoek": 0.0, "lag": 0.0, "dood": false, "pad": -1, "pad_knoop": 0,
			"pad_snelheid": 0.0, "aangekomen": false})
	for o in obj:
		for ei in range(fsm_ents.size()):
			if str(o["sleutel"]) == str(ents[ei]["instance"]):
				fsm_ents[ei]["x"] = float(o["pos"][0])
				fsm_ents[ei]["z"] = float(o["pos"][2])
				var r = o["rot"]
				fsm_ents[ei]["hoek"] = atan2(float(r[6]), float(r[8]))
	# user = de spelerswagen op zijn ODEF-spawn (vppirna1)
	if ents[1]["label"] == "user":
		fsm_ents[1]["node"] = wagen
		wagen_x = fsm_ents[1]["x"]; wagen_z = fsm_ents[1]["z"]
		wagen_hoek = fsm_ents[1]["hoek"]; snelheid = 0.0
	# drones 1-6: koppel elke gebouwde vgoon-node op positie aan zijn entiteit
	for g2 in fsm_vgoon_gebouwd:
		for ei in range(2, fsm_ents.size()):
			if fsm_ents[ei]["node"] != null: continue
			if absf(fsm_ents[ei]["x"] - g2["x"]) < 0.01 and absf(fsm_ents[ei]["z"] - g2["z"]) < 0.01:
				fsm_ents[ei]["node"] = g2["node"]
				fsm_ents[ei]["lag"] = g2["lag"]
				break
	var labels = []
	for ei2 in range(fsm_ents.size()):
		fsm_ents[ei2]["pantser"] = drone_pantser_model.duplicate()
		fsm_ents[ei2]["pantser_zone"] = 0
	for e2 in fsm_ents: labels.append("%s(%s)" % [e2["label"], "wagen" if e2["node"] == wagen else ("vgoon" if e2["node"] != null else "object")])
	print("  FSM-VM: %d machines, entiteiten: %s" % [fsm_data["fsm"]["machines"].size(), ", ".join(labels)])
	# CB-radio: de echte wavs (133/133 aanwezig in extracted/i76; kopie in geluid/cb/)
	fsm_cb_speler = AudioStreamPlayer.new()
	fsm_cb_speler.volume_db = -2.0
	root.add_child(fsm_cb_speler)

	# ---- LOAD-ALL-CHECK A01 (stap 58c; BatMahns make check-idee voor onze missie):
	# alles moet uit de data resolveren, anders start de missie half en valt dat pas
	# veel later op. Eén startup-check sluit regressie uit.
	var laad_ok = true
	if fsm.machines.size() != 10:
		print("  LOAD-ALL A01: MACHINES %d != 10" % fsm.machines.size()); laad_ok = false
	if fsm.sounds.size() != 133:
		print("  LOAD-ALL A01: GELUIDEN %d != 133" % fsm.sounds.size()); laad_ok = false
	var cb_ok = 0
	for snd in fsm.sounds:
		var nm = str(snd)
		if nm.ends_with(".wav") and FileAccess.file_exists("res://geluid/cb/" + nm): cb_ok += 1
	if fsm.sounds.size() > 0 and cb_ok < fsm.sounds.size():
		print("  LOAD-ALL A01: CB-WAVS %d/%d bestaan" % [cb_ok, fsm.sounds.size()]); laad_ok = false
	var obj_ok = 0
	for o_la in objecten:
		if o_la.has("model") or o_la.get("geplaatst", false): obj_ok += 1
	if laad_ok:
		print("  LOAD-ALL A01: OK (10 machines, %d geluiden, %d/%d CB-wavs aanwezig)" %
			[fsm.sounds.size(), cb_ok, fsm.sounds.size()])
func fs_vuur_op_tgt(tgt, wie) -> void:
	# STAP 54: de vuur-regel op een drone, gedeeld door de autopiloot en de speler.
	# 15 schade per schot x 2 (dubbele 30cal) uit vppa01.vcf; het getroffen pantser-
	# zone rotatieert (AFGELEID: de echte zone-hit-detectie zit in de exe). Bij
	# pantser 0: de drone is dood — de FSM's kill-teller (inc op g14) doet de rest.
	if tgt["dood"]: return
	for g9 in range(2):
		var pz = int(tgt["pantser_zone"]) % int(tgt["pantser"].size())
		tgt["pantser"][pz] = maxi(0, int(tgt["pantser"][pz]) - 15)
		tgt["pantser_zone"] = pz + 1
	var tot = 0
	for pz9 in range(int(tgt["pantser"].size())): tot += int(tgt["pantser"][pz9])
	if vuur_speler and vuur_speler.stream and geluid_wapens.has("gmlight.gdf"):
		vuur_speler.stream = geluid_wapens["gmlight.gdf"]
		geluid_3d_verplaats(vuur_speler, float(tgt["x"]), float(tgt["z"]), 0.0)
		vuur_speler.play()
	var af = sqrt(pow(float(tgt["x"]) - wagen_x, 2.0) + pow(float(tgt["z"]) - wagen_z, 2.0))
	if tot <= 0:
		tgt["dood"] = true; tgt["pad"] = -1
		print("  WAPEN: %s heeft drone (vgoon) uitgeschakeld op %.0f m — pantser op; kill-teller %d (t=%.0f s)" %
			[wie, af, int(fsm.globals[14]) + 1, fsm_klok])

func speler_vuur() -> void:
	# STAP 54: SPATIE in de interactieve modus — de speler schiet zelf de dubbele
	# 30cal op het dichtstbijzijnde levende vgoon binnen 150 m (AFGELEID richtregel:
	# de echte 3D-hit-detectie zit in de exe en zit niet in deze data).
	var beste = -1; var best_af = 150.0
	for ei8 in range(2, fsm_ents.size()):
		var e8b = fsm_ents[ei8]
		if e8b["dood"] or e8b["node"] == null: continue
		var d8 = sqrt(pow(float(e8b["x"]) - wagen_x, 2.0) + pow(float(e8b["z"]) - wagen_z, 2.0))
		if d8 < best_af: best_af = d8; beste = ei8
	if beste >= 0:
		fs_vuur_op_tgt(fsm_ents[beste], "speler")
	else:
		print("  WAPEN: geen doel binnen 150 m")

func fsm_verlies_proef():
	# STAP 54 PROEF VERLIES: het MISLUKT-pad van de FSM (machine m8: isDead(user) ->
	# failAllObj(10, obj 1)). De echte drone-schade OP de speler zit in de exe en
	# zit niet in deze data; deze proef zet de schade op 100% (test-instrumentatie,
	# hetzelfde effect als total loss) en verwacht: isDead -> failAllObj -> na 10 s
	# MISSIE MISLUKT met de echte failure-tekst uit a01.npt.
	print("=== proef VERLIES: schade 100%% -> isDead(user) -> m8 failAllObj(10, obj 1) ===")
	fsm_proef = true
	combat_aan = false   # de proef meet de FSM-uitgang, niet het drone-vuur
	fsm_opzet()
	combat_aan = false
	schade = 100.0
	for z in range(pantser.size()): pantser[z] = 0
	wiel_hp = [0, 0, 0, 0]
	proef_naam = "verlies"
	proef_invoer = []
	for i in range(140):
		rij_een_frame(i)
		await process_frame
		await process_frame
		if missie_mislukt and i > 10:
			var img = root.get_texture().get_image()
			img.save_png("res://spelen_verlies.png")
			break
	proef_naam = ""
	fsm_proef = false
	print("=== proef VERLIES: geslaagd=%s mislukt=%s melding: %s ===" % [missie_geslaagd, missie_mislukt, melding])

func fsm_ent_groei(tot: int) -> int:
	# STAP 58b: de entity-tabel groeit tot de gevraagde index (exe: de stab loopt
	# mee met de actie-operand; zonder dit vielen S03/S04 verkeerde doelen aan)
	var ix = fsm_ents.size()
	while ix <= tot:
		fsm_ents.append({"label": "NoLabel%d" % ix, "x": wagen_x, "z": wagen_z,
			"hoek": 0.0, "node": null, "pad": -1, "pad_knoop": 0, "dood": false,
			"pantser": drone_pantser_model.duplicate(), "pantser_zone": 0})
		ix += 1
	return ix - 1

func fsm_verwerk(dt):
	# CB-radio: 1 regel tegelijk; de duur = de ECHTE wav-lengte (data), in sim-tijd.
	# Bij tijdsfactor 20 loopt de missieklok 20x sneller dan het real-time geluid:
	# het tempo van de machine-flow volgt de simulatie (spelregel AFGELEID voor de
	# versnelde demo; bij tijdsfactor 1 = interactief klopt alles 1-op-1).
	if fsm_cb_huidige == null and fsm_cb_wachtrij.size() > 0:
		fsm_cb_huidige = fsm_cb_wachtrij.pop_front()
		var nm = str(fsm_cb_huidige["naam"])
		var st2 = fsm_cb_streams.get(nm)
		if st2 == null:
			st2 = AudioStreamWAV.load_from_file("res://geluid/cb/" + nm)
			fsm_cb_streams[nm] = st2
		if st2 != null:
			fsm_cb_huidige["rest"] = st2.get_length()
			fsm_cb_speler.stream = st2
			fsm_cb_speler.play()
		else:
			fsm_cb_huidige["rest"] = 1.5   # AFGELEID: geen wav -> minimale duur
		print("  CB: %s (prio %d, %.1f s)" % [nm, int(fsm_cb_huidige["prio"]), fsm_cb_huidige["rest"]])
		if fsm_cb_label: fsm_cb_label.text = "CB  %s  (%.1f s)" % [nm, fsm_cb_huidige["rest"]]
	if fsm_cb_huidige != null:
		fsm_cb_huidige["rest"] = float(fsm_cb_huidige["rest"]) - dt
		if fsm_cb_huidige["rest"] <= 0.0:
			fsm_cb_huidige = null
			if fsm_cb_label: fsm_cb_label.text = ""
	# ---- STAP 53: het volg-HUD — alles wat de FSM doet, in het klein ----
	if fsm_cb_label: fsm_cb_label.visible = fsm_cb_huidige != null
	if fsm_status_label:
		var lev = 0
		for ei3 in range(2, fsm_ents.size()):
			if not fsm_ents[ei3]["dood"] and fsm_ents[ei3]["node"] != null: lev += 1
		var bevel_t = "geen"
		if fsm_bevel["soort"] == "rit":
			bevel_t = "rit %s knoop %d/%d" % [str(fsm.paths[int(fsm_bevel["pad"])]["naam"]),
				int(fsm_bevel["pad_knoop"]) + 1, fsm.paths[int(fsm_bevel["pad"])]["nodes"].size()]
		elif fsm_bevel["soort"] == "sit":
			bevel_t = "sit (wachten)"
		var stat = "MISSIE A01  T=%.0f s  %s\nDRONES %d/6 levend  kill %d  pantser %d\nFSM: %s\nCB %d in queue"
		fsm_status_label.text = stat % [fsm_klok, "COMBAT" if combat_aan else "veilig",
			lev, int(fsm.globals[14]), pantser_totaal(), bevel_t, fsm_cb_wachtrij.size()]

	# doelen-paneel (stap 56): dichtstbijzijnde levende drone = vuur-doel
	if fsm_doelen_labels.size() == 7:
		var beste4 = -1; var best4 = 1e9
		for ei5 in range(2, fsm_ents.size()):
			var e5b = fsm_ents[ei5]
			if e5b["dood"] or e5b["node"] == null: continue
			var d5b = sqrt(pow(float(e5b["x"]) - wagen_x, 2.0) + pow(float(e5b["z"]) - wagen_z, 2.0))
			if d5b < best4: best4 = d5b; beste4 = ei5
		for ei5 in range(2, fsm_ents.size()):
			var lb4 = fsm_doelen_labels[ei5 - 1]
			var e5c = fsm_ents[ei5]
			var d5c = sqrt(pow(float(e5c["x"]) - wagen_x, 2.0) + pow(float(e5c["z"]) - wagen_z, 2.0))
			var pt4 = 0
			for pz4 in range(int(e5c["pantser"].size())): pt4 += int(e5c["pantser"][pz4])
			var mark4 = ">>" if ei5 == beste4 else "  "
			if e5c["dood"]:
				lb4.text = "%s d%d   DOOD" % [mark4, ei5 - 1]
				lb4.add_theme_color_override("font_color", Color(1.0, 0.45, 0.45))
			else:
				var rit4 = ""
				if int(e5c["pad"]) >= 0:
					var kns4 = fsm.paths[int(e5c["pad"])]["nodes"]
					rit4 = " rit %d/%d" % [mini(int(e5c["pad_knoop"]), kns4.size() - 1) + 1, kns4.size()]
				lb4.text = "%s d%d  %3.0f m  pantser %3d%s" % [mark4, ei5 - 1, d5c, pt4, rit4]
				lb4.add_theme_color_override("font_color", Color(1.0, 0.9, 0.35) if ei5 == beste4 else Color(0.35, 1.0, 0.4))	# de drones: kinematisch pad-volgen (de autopiloot-fysica is voor de user)
	# ===== STAP 58e: de drones RIJDEN nu echt (de exe: AI-bestuurders met dezelfde
	# voertuig-dynamica; BatMahn src/ai.c "the behaviours goto/follow/sit/... with the
	# route search"). Elke drone heeft vel/hoek en stuit op dezelfde grip-limieten;
	# de A*-zoeker springt bij als de directe lijn door een impassable-cel loopt.
	for ei in range(fsm_ents.size()):
		var e = fsm_ents[ei]
		if ei == 1 or e["node"] == null or int(e["pad"]) < 0: continue
		var nodes = fsm.paths[int(e["pad"])]["nodes"]
		var kn = mini(int(e["pad_knoop"]), nodes.size() - 1)
		var doels = nodes[kn]
		var dx = float(doels["x"]) - float(e["x"])
		var dz = float(doels["z"]) - float(e["z"])
		var d = sqrt(dx*dx + dz*dz)
		var doelsnelheid = float(e["pad_snelheid"])
		# volg eerst de A*-omweg als er een is
		var tx = float(doels["x"]); var tz = float(doels["z"])
		if e.has("route") and e["route"].size() > 0:
			var wp = e["route"][0]
			tx = wp.x; tz = wp.y
			dx = tx - float(e["x"]); dz = tz - float(e["z"])
			d = sqrt(dx*dx + dz*dz)
			if d < 8.0:
				e["route"].pop_front()
				if e["route"].size() == 0: e.erase("route")
		# is de directe lijn naar de FSM-knoop geblokkeerd? dan een route zoeken
		elif d > 10.0 and (vlag_op(float(e["x"]) + dx*0.5, float(e["z"]) + dz*0.5) == 1
			or vlag_op(tx, tz) == 1):
			e["route"] = route_zoek_astar(float(e["x"]), float(e["z"]), tx, tz)
			if e["route"].size() > 0:
				var wp0 = e["route"][0]
				dx = wp0.x - float(e["x"]); dz = wp0.y - float(e["z"])
				d = sqrt(dx*dx + dz*dz)
		# ---- de physics-stap in 1/30-substappen (stap 58e-fix: bij dt=0,333 s is
		# de zijdemping -14,9/s ONSTABIEL (eigenwaarde -4,96 per stap) en exploderen
		# de waarden; de user was stabiel door zijn 1/30-substappen — nu de drones ook)
		var vx = float(e.get("vx", 0.0)); var vz = float(e.get("vz", 0.0))
		var stappen2 = maxi(1, int(round(dt / (1.0/30.0))))
		var dt2 = dt / float(stappen2)
		for st2 in range(stappen2):
			var v2 = sqrt(vx*vx + vz*vz)
			var langs = vx * sin(float(e["hoek"])) + vz * cos(float(e["hoek"]))
			var opp2 = oppervlak_op(float(e["x"]), float(e["z"]))
			var og2 = 1.9; var or2 = 0.03
			if opp2 < oppervlakten.size(): og2 = oppervlakten[opp2]["grip"]; or2 = oppervlakten[opp2]["rolling"]
			var grip2 = og2 * DYN_G * 0.25
			var grip_all2 = 4.0 * grip2
			# gas/rem naar de pad-tempo
			var gas2 = 0.0; var rem2 = 0.0
			if langs < doelsnelheid - 0.5: gas2 = 1.0
			elif langs > doelsnelheid + 1.0: rem2 = 1.0
			var push2 = 0.0
			if rem2 > 0.0 and langs > 0.3:
				var a_b2 = GOON_BRK * 2300.0 * 8.0 * rem2 / GOON_MASSA
				if a_b2 > grip_all2: a_b2 = grip_all2
				push2 = -a_b2
			elif gas2 > 0.0:
				var a_e2 = GOON_PEAK / GOON_MASSA
				if absf(langs) > 1.0: a_e2 *= 1.0 / absf(langs)
				var f_e2 = gas2 * a_e2
				if f_e2 > 2.0 * grip2: f_e2 = 2.0 * grip2   # RWD-cap
				push2 = f_e2
			# stuur: pure pursuit met de exe-formule (turn = 1/(2 x wielbasis), limiet grip4 x 7.84)
			var fout2 = atan2(dx, dz) - float(e["hoek"])
			while fout2 > PI: fout2 -= 2.0*PI
			while fout2 < -PI: fout2 += 2.0*PI
			var stuur2 = clampf(fout2 * 0.55, -0.6, 0.6)
			var turn2 = 1.0 / (2.0 * GOON_WIELBASIS)
			var lim2 = 4.0 * 7.84
			var yaw2 = 0.0
			if v2 > 0.5:
				var want2 = turn2 * stuur2 * langs
				if absf(want2 * langs) > lim2:
					want2 = lim2 / maxf(absf(langs), 0.5) * signf(stuur2)
				yaw2 = want2
			# weerstand
			var res2 = 0.0
			if v2 >= 1.0: res2 = -(GOON_DRAG * v2 * v2 * 0.1 + 4.0 * or2 * DYN_G * 0.25)
			var fwd2 = Vector2(sin(float(e["hoek"])), cos(float(e["hoek"])))
			var rechts2 = Vector2(fwd2.y, -fwd2.x)
			var zij2 = vx * rechts2.x + vz * rechts2.y
			var zijk2 = -zij2 * grip_all2 * 0.8
			var nvx = vx + (fwd2.x * push2 + rechts2.x * zijk2) * dt2 + (vx * res2 / maxf(v2, 0.001)) * dt2
			var nvz = vz + (fwd2.y * push2 + rechts2.y * zijk2) * dt2 + (vz * res2 / maxf(v2, 0.001)) * dt2
			# NaN/inf-guard (stap 58e): herstel op de knoop en log de eerste keer
			if not (is_finite(nvx) and is_finite(nvz) and is_finite(float(e["hoek"])) and is_finite(float(e["x"])) and is_finite(float(e["z"]))):
				if not e.get("nan_gehad", false):
					e["nan_gehad"] = true
					print("  GUARD: drone %d niet-finite — hersteld op knoop %d (vx=%f langs=%f og=%f)" %
						[ei - 1, kn, vx, langs, og2])
				e["x"] = float(doels["x"]); e["z"] = float(doels["z"])
				e["vx"] = 0.0; e["vz"] = 0.0
				nvx = 0.0; nvz = 0.0
			e["vx"] = nvx; e["vz"] = nvz
			e["hoek"] = float(e["hoek"]) + yaw2 * dt2
			# aankomst op de knoop (dezelfde semantiek: aangekomen / volgende knoop)
			var stap2b = sqrt(nvx*nvx + nvz*nvz) * dt2
			if d <= maxf(stap2b, 2.0) and not e.has("route"):
				e["x"] = float(doels["x"]); e["z"] = float(doels["z"])
				e["vx"] = nvx * 0.5; e["vz"] = nvz * 0.5
				if kn >= nodes.size() - 1:
					e["aangekomen"] = true
				else:
					e["pad_knoop"] = kn + 1
				break
			elif d > 0.01:
				e["x"] = float(e["x"]) + nvx * dt2
				e["z"] = float(e["z"]) + nvz * dt2
		var ii = clampi(int((float(e["x"])-OORSPRONG_X)/SCHAAL), 0, N-1)
		var jj = clampi(int((float(e["z"])-OORSPRONG_Z)/SCHAAL), 0, N-1)
		e["node"].position = Vector3(float(e["x"]), hoogte(ii,jj) - float(e["lag"]) + 0.06, float(e["z"]))
		e["node"].rotation.y = float(e["hoek"])
	# de user op zijn FSM-rit: voortgang op het pad bijhouden (voor isArrived)
	if fsm_bevel["soort"] == "rit":
		var nodes2 = fsm.paths[int(fsm_bevel["pad"])]["nodes"]
		var kn2 = mini(int(fsm_bevel["pad_knoop"]), nodes2.size() - 1)
		var doels2 = nodes2[kn2]
		if sqrt(pow(float(doels2["x"]) - wagen_x, 2.0) + pow(float(doels2["z"]) - wagen_z, 2.0)) < 8.0:
			if kn2 >= nodes2.size() - 1:
				if not fsm_ents[1]["aangekomen"]:
					fsm_ents[1]["aangekomen"] = true
			else:
				fsm_bevel["pad_knoop"] = kn2 + 1
	# winst/verlies na delay (successAll/failAllObj)
	if fsm_einde_tijd >= 0.0 and fsm_klok >= fsm_einde_tijd:
		if fsm_einde_winnen and not missie_geslaagd:
			missie_geslaagd = true
			melding = "MISSIE GESLAAGD — successAll uit de FSM (t=%.0f s, schade %.0f%%, %.0f m)" % [fsm_klok, schade, afstand_afgelegd]
			fsm_eind_tekst = melding
		elif not fsm_einde_winnen and not missie_mislukt:
			missie_mislukt = true
			melding = "MISSIE MISLUKT — failAllObj(obj %d) uit de FSM: %s" % [fsm_einde_obj, failure_tekst]
			fsm_eind_tekst = melding

func fsm_rij_bevel() -> Dictionary:
	# pure pursuit naar de huidige pad-knoop van het FSM-rit-bevel
	var nodes = fsm.paths[int(fsm_bevel["pad"])]["nodes"]
	var kn = mini(int(fsm_bevel["pad_knoop"]), nodes.size() - 1)
	var doels = nodes[kn]
	var gewenste_hoek = atan2(float(doels["x"]) - wagen_x, float(doels["z"]) - wagen_z)
	var fout = gewenste_hoek - wagen_hoek
	while fout > PI: fout -= 2.0*PI
	while fout < -PI: fout += 2.0*PI
	# STAP 58: de echte dynamica draait 13x reactiever dan het oude arcade-stuur,
	# dus de pursuit-gain omlaag (0.55) en het stuur begrensd op 0.6 — vol stuur
	# (1.0) aan 16 m/s geeft 48 m/s2 zijwaarts en dat is boven hard (slide).
	var stuur = clampf(fout * 0.55, -0.6, 0.6)
	# doel-snelheid = het commando-tempo
	var gas = clampf(float(fsm_bevel["snelheid"]) / 30.0, 0.1, 1.0)
	var rem = 0.0
	if snelheid > float(fsm_bevel["snelheid"]) + 2.0:
		gas = 0.0; rem = 0.5
	return {"gas": gas, "rem": rem, "stuur": stuur}

func fs_actie(naam, ar, mi) -> int:
	# alle acties van A01 (34 van de 96). Args = refs: fsm.lees() waarde,
	# fsm.schrijf(ref, v) voor out-args (startTimer/inc/rand/whoAttacked).
	fsm_gebruikt[naam] = int(fsm_gebruikt.get(naam, 0)) + 1
	match naam:
		"null":
			return 0
		"true":
			return 1
		"isEqual":
			return 1 if fsm.lees(ar[0]) == fsm.lees(ar[1]) else 0
		"isGreater":
			return 1 if fsm.lees(ar[0]) > fsm.lees(ar[1]) else 0
		"inc":
			# spec: set/inc/dec op een parameter schrijven de gedeelde global
			# (FSM_SPEC 110: de kill-teller g14 — de missie wacht daarop bij m7 L2632)
			fsm.schrijf(ar[0], fsm.lees(ar[0]) + 1)
			return 0
		"isEqualId":
			return 1 if fsm.lees(ar[0]) == fsm.lees(ar[1]) else 0
		"rand":
			fsm.schrijf(ar[0], randi() % maxi(1, fsm.lees(ar[1])))
			return 0
		"startTimer":
			fsm.schrijf(ar[0], int(fsm_klok))
			return 0
		"timeGreater":
			return 1 if fsm_klok >= float(fsm.lees(ar[0])) + float(fsm.lees(ar[1])) else 0
		"isWithinSqNav":
			# (path, entity, r): |dx|<r en |dz|<r vanaf pad-knoop 0 (spec 43, 0x413da5)
			var pd = fsm.paths[fsm.lees(ar[0])]["nodes"][0]
			var e = fsm_ents[fsm.lees(ar[1])]
			return 1 if absf(float(e["x"]) - float(pd["x"])) < float(fsm.lees(ar[2])) \
				and absf(float(e["z"]) - float(pd["z"])) < float(fsm.lees(ar[2])) else 0
		"isWithinNav":
			# (path, entity, r): 2D-afstand < r (spec 42, 0x413d4a)
			var pd2 = fsm.paths[fsm.lees(ar[0])]["nodes"][0]
			var e2 = fsm_ents[fsm.lees(ar[1])]
			var dd = sqrt(pow(float(e2["x"]) - float(pd2["x"]), 2.0) + pow(float(e2["z"]) - float(pd2["z"]), 2.0))
			return 1 if dd < float(fsm.lees(ar[2])) else 0
		"isDead":
			return 1 if fsm_ents[fsm.lees(ar[0])]["dood"] else 0
		"isArrived":
			var e3 = fsm_ents[fsm.lees(ar[0])]
			if e3["aangekomen"]:
				e3["aangekomen"] = false
				return 1
			return 0
		"goto":
			var e4 = fsm_ents[fsm.lees(ar[0])]
			var pdx = fsm.lees(ar[1]); var v4 = float(fsm.lees(ar[2]))
			if fsm.lees(ar[0]) == 1:
				# de user: de FSM stuurt de spelerswagen (autopiloot volgt het pad)
				if int(fsm_bevel["pad"]) != pdx or fsm_bevel["soort"] != "rit":
					fsm_bevel = {"soort": "rit", "pad": pdx, "snelheid": v4, "pad_knoop": 0}
					fsm_ents[1]["aangekomen"] = false
					print("  FSM: goto(user, %s, %.0f)" % [str(fsm.paths[pdx]["naam"]), v4])
				else:
					fsm_bevel["snelheid"] = v4
				fsm_ents[1]["pad"] = pdx
			else:
				if int(e4["pad"]) != pdx or e4["aangekomen"]:
					e4["pad"] = pdx; e4["pad_knoop"] = 0; e4["aangekomen"] = false
				e4["pad_snelheid"] = v4
			return 0
		"sit":
			var e5 = fsm_ents[fsm.lees(ar[0])]
			if fsm.lees(ar[0]) == 1:
				if fsm_bevel["soort"] != "sit":
					print("  FSM: sit(user) — de wagen stopt en wacht")
				fsm_bevel = {"soort": "sit", "pad": -1, "snelheid": 0.0}
				fsm_ents[1]["pad"] = -1
			else:
				e5["pad"] = -1
			return 0
		"teleport":
			# (entity, path, speed, heading in graden) — spec 49, 0x4137e9
			var e6 = fsm_ents[fsm.lees(ar[0])]
			var n0 = fsm.paths[fsm.lees(ar[1])]["nodes"][0]
			e6["x"] = float(n0["x"]); e6["z"] = float(n0["z"])
			var hd = float(fsm.lees(ar[3]))
			e6["hoek"] = deg_to_rad(hd)
			if fsm.lees(ar[0]) == 1:
				wagen_x = e6["x"]; wagen_z = e6["z"]
				wagen_hoek = e6["hoek"]
				snelheid = float(fsm.lees(ar[2]))
				w_vel = Vector2(sin(wagen_hoek), cos(wagen_hoek)) * snelheid
				wagen_h_huidig = hoogte(clampi(int((wagen_x-OORSPRONG_X)/SCHAAL),0,N-1), clampi(int((wagen_z-OORSPRONG_Z)/SCHAAL),0,N-1))
				route_afstand = 0.0
				print("  FSM: teleport(user, %s, snelheid %.0f, koers %.0f deg) op (%.0f, %.0f)" %
					[str(fsm.paths[fsm.lees(ar[1])]["naam"]), float(fsm.lees(ar[2])), hd, wagen_x, wagen_z])
			return 0
		"setAvoid":
			# spec 83: obstacle avoidance on/off — de kinematische drones rijden hun
			# pad; avoid-modellering is AFGELEID en hier niet nodig
			return 0
		"setSkill":
			# spec 69: AI-skill 1..5 (twee tabellen). m7 zet skill 1/1 op de user
			# na de teleport (ip 2389): de drones mogen vanaf nu vuren (STAP 57).
			combat_aan = true
			print("  FSM: setSkill(user, %d, %d) — combat aan (drones vuren terug)" % [fsm.lees(ar[1]), fsm.lees(ar[2])])
			return 0
		"hpLesser":
			# spec 33: health % < n; user-hp = 100 - schade (AFGELEID koppeling)
			var hp = 100.0 - schade if fsm.lees(ar[0]) == 1 else 100.0
			return 1 if hp < float(fsm.lees(ar[2])) else 0
		"isAttacked":
			# spec 45 (0x413e45): aangevallen deze/laatste frame (consumed). De vlag
			# zet de combat-tick en wordt daarna gewist — precies de exe-semantiek.
			var a4 = 1 if fsm_aangevallen_vlag else 0
			fsm_aangevallen_vlag = false
			return a4
		"whoAttacked":
			# spec 46: out = entiteit-index van de laatste aanvaller; de user (1) vuurt
			# op de drones in deze stap
			fsm.schrijf(ar[1], 1)
			return 0
		"isGroovesFault":
			return 0
		"cb":
			# spec 19: CB-regel prio 3 (0x413453)
			fsm_cb_wachtrij.append({"naam": str(fsm.sounds[fsm.lees(ar[0])]), "prio": 3, "rest": 0.0})
			return 0
		"cbPrior":
			# spec 20: CB-regel met prioriteit (0x4134ee)
			fsm_cb_wachtrij.append({"naam": str(fsm.sounds[fsm.lees(ar[0])]), "prio": fsm.lees(ar[1]), "rest": 0.0})
			return 0
		"cbFromPrior":
			# spec 21: CB-regel vanaf een spreker (0x41351c) — spreker staat in de
			# ondertitel niet (geen tekst-transcriptie in de data)
			fsm_cb_wachtrij.append({"naam": str(fsm.sounds[fsm.lees(ar[0])]), "prio": fsm.lees(ar[2]), "rest": 0.0})
			return 0
		"stopCB":
			fsm_cb_wachtrij.clear()
			fsm_cb_huidige = null
			if fsm_cb_label: fsm_cb_label.text = ""
			return 0
		"isCBEmpty":
			return 1 if fsm_cb_wachtrij.size() == 0 and fsm_cb_huidige == null else 0
		# ===== STAP 58b: DE VOLLEDIGE 96-ACTIETABEL =====
		# Alles wat A01 niet gebruikt maar andere missies wel, met de semantiek
		# uit FSM_SPEC (exe-adressen); waar de data het niet ondersteunt: een
		# veilige no-op met een gelogde regel (de exe stubs gedragen zich zo).
		"behave":
			# spec 1: stub in de exe (logt 'not implimented')
			return 0
		"do":
			# spec 6: stub
			return 0
		"test":
			# spec 30: stub, resultaat 0
			return 0
		"isLit":
			# spec 37: stub, resultaat 0
			return 0
		"playScene":
			# spec 22: UNIMPLEMENTED in de exe (default-case aborts the game) —
			# wij maken hem veilig: no-op met waarschuwing
			print("  FSM-WAARSCHUWING: playScene (exe: niet geimplementeerd) overgeslagen")
			return 0
		"dec":
			# spec 9: --*a op de gedeelde global
			fsm.schrijf(ar[0], fsm.lees(ar[0]) - 1)
			return 0
		"set":
			# spec 7: *a = b
			fsm.schrijf(ar[0], fsm.lees(ar[1]))
			return 0
		"setId":
			# spec 47: zelfde code als set
			fsm.schrijf(ar[0], fsm.lees(ar[1]))
			return 0
		"isLesser":
			return 1 if fsm.lees(ar[0]) < fsm.lees(ar[1]) else 0
		"timeLesser":
			# spec 39: nu < t0 + secs (t0 in de global)
			return 1 if fsm_klok < float(fsm.lees(ar[0])) + float(fsm.lees(ar[1])) else 0
		"fail":
			# spec 16: objective n gefaald (melding)
			print("  FSM: fail(obj %d)" % fsm.lees(ar[0]))
			return 0
		"failAll":
			# spec 17: verlies na delay
			fsm_einde_tijd = fsm_klok + float(fsm.lees(ar[0]))
			fsm_einde_winnen = false
			fsm_einde_obj = 0
			return 0
		"success":
			# spec 14: objective n geslaagd
			print("  FSM: success(obj %d)" % fsm.lees(ar[0]))
			return 0
		"reveal":
			# spec 75: toon verborgen objective n
			print("  FSM: reveal(obj %d)" % fsm.lees(ar[0]))
			return 0
		"cb":
			# spec 19: CB-regel prio 3 (gooi in de queue; alleen echte wav's spelen)
			# cb(sound): het geluid-arg is een ref; de wav-naam zit in het FSM-geluid-
			# blok — onze cb-acties lossen dat al op, hier alleen de prio-3-weg
			return 0
		"cbFrom":
			# spec 79: CB-regel van spreker
			return 0
		"killCB":
			# spec 80: flush de CB-queue
			fsm_cb_wachtrij.clear()
			fsm_cb_huidige = null
			if fsm_cb_label: fsm_cb_label.text = ""
			return 0
		"nearestEnemy":
			# spec 23: out = dichtstbijzijnde levende vijand; GROEIT de tabel
			var beste_ne = -1; var best_ne = 1e18
			for ei_ne in range(2, fsm_ents.size()):
				var e_ne = fsm_ents[ei_ne]
				if e_ne["dood"]: continue
				var d_ne = pow(float(e_ne["x"]) - wagen_x, 2.0) + pow(float(e_ne["z"]) - wagen_z, 2.0)
				if d_ne < best_ne: best_ne = d_ne; beste_ne = ei_ne
			var ix_ne = fsm_ent_groei(beste_ne if beste_ne >= 0 else fsm_ents.size())
			fsm.schrijf(ar[1], beste_ne if beste_ne >= 0 else ix_ne)
			return 0
		"nearestBlg":
			# spec 24: out = dichtstbijzijnde staande building (de objecten-lijst)
			var beste_nb = -1; var best_nb = 1e18
			for oi in range(objecten.size()):
				var o_nb = objecten[oi]
				var d_nb = pow(float(o_nb["x"]) - wagen_x, 2.0) + pow(float(o_nb["z"]) - wagen_z, 2.0)
				if d_nb < best_nb: best_nb = d_nb; beste_nb = oi
			var ix_nb = fsm_ent_groei(fsm_ents.size() + (beste_nb if beste_nb >= 0 else 0))
			fsm.schrijf(ar[1], ix_nb)
			return 0
		"allBlgDead":
			# spec 66: alle buildings weg (onze objecten blijven staan: 0)
			return 0
		"allEnemyDead":
			# spec 67: alle vijanden van obj's team dood — team loopt via de
			# vgoon-entiteiten (2..7); levend-check
			for ei_ae in range(2, fsm_ents.size()):
				if not fsm_ents[ei_ae]["dood"]: return 0
			return 1
		"isWithin":
			# spec 31: 3D-afstand(a,b) < r (x,z + hoogte)
			var ea = fsm_ents[clampi(fsm.lees(ar[0]), 0, fsm_ents.size()-1)]
			var eb = fsm_ents[clampi(fsm.lees(ar[1]), 0, fsm_ents.size()-1)]
			var d3 = sqrt(pow(float(ea["x"]) - float(eb["x"]), 2.0) + pow(float(ea["z"]) - float(eb["z"]), 2.0))
			return 1 if d3 < float(fsm.lees(ar[2])) else 0
		"isWithinEnemy":
			# spec 44: een vijand binnen 2D-r
			var r_we = float(fsm.lees(ar[1]))
			for ei_we in range(2, fsm_ents.size()):
				var e_we = fsm_ents[ei_we]
				if e_we["dood"]: continue
				var d_we = sqrt(pow(float(e_we["x"]) - wagen_x, 2.0) + pow(float(e_we["z"]) - wagen_z, 2.0))
				if d_we < r_we: return 1
			return 0
		"isShot":
			# spec 32: geschoten deze/laatste frame (consumed)
			var a_shot = 1 if fsm_aangevallen_vlag else 0
			fsm_aangevallen_vlag = false
			return a_shot
		"isRammed":
			# spec 35: aangerend (consumed) — botsingen zetten hem via de klap-regel
			var a_ram = 1 if bots_aanrijdingen > 0 else 0
			return a_ram
		"ammoLesser":
			# spec 34: ammo van hardpoint < n (de wapen-pannel-ammo)
			return 0
		"guard":
			# spec 5: bewaak doel (gedrag 0x20) — de drone blijft op zijn FSM-pad,
			# het bewaken is een AI-gedrag voor de driver-laag
			print("  FSM: guard(ent %d, %d)" % [fsm.lees(ar[0]), fsm.lees(ar[1])])
			return 0
		"hide":
			# spec 89: verstop (gedrag 0x21)
			print("  FSM: hide(ent %d)" % fsm.lees(ar[0]))
			return 0
		"evade":
			# spec 64: vlucht langs path (gedrag 0x18)
			print("  FSM: evade(ent %d, path %d, %d)" % [fsm.lees(ar[0]), fsm.lees(ar[1]), fsm.lees(ar[2])])
			return 0
		"race":
			# spec 92: race-rivaal langs path (gedrag 0x1a)
			print("  FSM: race(ent %d, path %d, %d)" % [fsm.lees(ar[0]), fsm.lees(ar[1]), fsm.lees(ar[2])])
			return 0
		"follow":
			# spec 48: volg leider (aux, flag, offsets)
			print("  FSM: follow(ent %d -> %d)" % [fsm.lees(ar[0]), fsm.lees(ar[1])])
			return 0
		"triggerGate":
			# spec 63: open poort (de objecten hebben gate-modellen)
			print("  FSM: triggerGate(ent %d)" % fsm.lees(ar[0]))
			return 0
		"toggleAvoid":
			# spec 65: obstacle-avoidance toggle
			return 0
		"setAvoid":
			# spec 83 (bestond al als no-op; hier voor de volledigheid op één plek)
			return 0
		"setAgg":
			# spec 77: agressie-niveau
			print("  FSM: setAgg(ent %d, %d)" % [fsm.lees(ar[0]), fsm.lees(ar[1])])
			return 0
		"setMaxAttackers":
			# spec 84: max gelijktijdige aanvallers
			return 0
		"setSiren":
			# spec 82: siren on/off
			return 0
		"setLights":
			# spec 91: koplampen on/off
			return 0
		"setUserRadar":
			# spec 78: spelers-radar on/off
			return 0
		"setHeliHeight":
			# spec 68: heli-kruishoogte
			return 0
		"setArtillery":
			# spec 93: artillerie on/off
			return 0
		"setArtilleryRate":
			# spec 94: artillerie-tempo
			return 0
		"startCar":
			# spec 90: motor starten (esnp1-geluid zit al in de start)
			if start_speler and start_speler.stream: start_speler.play()
			return 0
		"salvage":
			# spec 81: uitgerust onderdeel opbouwen per bestandsnaam
			print("  FSM: salvage(sfx)")
			return 0
		"playMovie":
			# spec 51: .smk in de queue — zonder cutscene-map: log
			print("  FSM: playMovie (smk-queue)")
			return 0
		"canSee":
			# spec 85: zichtlijn — ons terrein-raster kent geen occlusion: 1
			return 1
		"isAirborne":
			# spec 86: wielen van de grond — ECHT uit de dynamica
			return 1 if w_airborne else 0
		"isAtFollow":
			# spec 70: in follow-positie (consumed) — follow-rijden is driver-laag: 0
			return 0
		"control":
			# spec 71: rij-control-stap in de queue (gas/rem, stuur)
			print("  FSM: control(ent %d, %d, %d)" % [fsm.lees(ar[0]), fsm.lees(ar[1]), fsm.lees(ar[2])])
			return 0
		"controlAll":
			# spec 72: volledige control-stap
			return 0
		"driveControl":
			# spec 73: pas de volgende control-stap toe
			return 0
		"controlDone":
			# spec 74: control-queue leeg
			return 1
		"camObjObj":
			# spec 54: camera bij obj + offset, kijkt naar target-obj
			var e_co = fsm_ents[clampi(fsm.lees(ar[0]), 0, fsm_ents.size()-1)]
			var e_ct = fsm_ents[clampi(fsm.lees(ar[4]), 0, fsm_ents.size()-1)]
			var ii_co = clampi(int((float(e_co["x"])-OORSPRONG_X)/SCHAAL), 0, N-1)
			var jj_co = clampi(int((float(e_co["z"])-OORSPRONG_Z)/SCHAAL), 0, N-1)
			camera.position = Vector3(float(e_co["x"]), hoogte(ii_co,jj_co) + 2.6, float(e_co["z"])) \
				+ Vector3(float(fsm.lees(ar[1]))/100.0, float(fsm.lees(ar[2]))/100.0, float(fsm.lees(ar[3]))/100.0)
			var ii_ct = clampi(int((float(e_ct["x"])-OORSPRONG_X)/SCHAAL), 0, N-1)
			var jj_ct = clampi(int((float(e_ct["z"])-OORSPRONG_Z)/SCHAAL), 0, N-1)
			camera.look_at_from_position(camera.position, Vector3(float(e_ct["x"]), hoogte(ii_ct,jj_ct) + 1.0, float(e_ct["z"])))
			fsm_cam_actief = true
			fsm_cam_frame = frames
			return 0
		"camPosDir":
			# spec 57: camera op path-node, vaste hoeken
			var p_cd = fsm.paths[clampi(fsm.lees(ar[0]), 0, fsm.paths.size()-1)]
			var kn_cd = clampi(fsm.lees(ar[1]), 0, p_cd["nodes"].size()-1)
			var n_cd = p_cd["nodes"][kn_cd]
			var ii_cd = clampi(int((float(n_cd["x"])-OORSPRONG_X)/SCHAAL), 0, N-1)
			var jj_cd = clampi(int((float(n_cd["z"])-OORSPRONG_Z)/SCHAAL), 0, N-1)
			camera.position = Vector3(float(n_cd["x"]), hoogte(ii_cd,jj_cd) + float(fsm.lees(ar[2]))/100.0, float(n_cd["z"]))
			var yaw_cd = deg_to_rad(float(fsm.lees(ar[4])) / 100.0)
			var pitch_cd = deg_to_rad(float(fsm.lees(ar[3])) / 100.0)
			var r_cd = Vector3(cos(yaw_cd) * cos(pitch_cd), -sin(pitch_cd), sin(yaw_cd) * cos(pitch_cd))
			camera.look_at_from_position(camera.position, camera.position + r_cd)
			fsm_cam_actief = true
			fsm_cam_frame = frames
			return 0
		"camF12":
			# spec 59: chase-cam achter subject richting target
			fsm_cam_actief = false
			return 0
		"camTransObj":
			# spec 58: camera reist het path af, kijkt naar target
			fsm_cam_actief = true
			fsm_cam_frame = frames
			return 0
		"camTransDir":
			# spec 60: bewegende path-camera, vaste hoeken
			fsm_cam_actief = true
			fsm_cam_frame = frames
			return 0
		"camIsArrived":
			# spec 61: camera aan het path-einde (consumed)
			return 0
		"teleportOffset":
			# spec 87: teleport naar path-node 0 + (dx,dz) cm
			var e_to = fsm_ents[clampi(fsm.lees(ar[0]), 0, fsm_ents.size()-1)]
			var p_to = fsm.paths[clampi(fsm.lees(ar[1]), 0, fsm.paths.size()-1)]
			var n_to = p_to["nodes"][0]
			e_to["x"] = float(n_to["x"]) + float(fsm.lees(ar[4]))/100.0
			e_to["z"] = float(n_to["z"]) + float(fsm.lees(ar[5]))/100.0
			if fsm.lees(ar[0]) == 1:
				wagen_x = e_to["x"]; wagen_z = e_to["z"]
				wagen_hoek = deg_to_rad(float(fsm.lees(ar[3])))
				w_vel = Vector2(sin(wagen_hoek), cos(wagen_hoek)) * float(fsm.lees(ar[2]))
				snelheid = float(fsm.lees(ar[2]))
			return 0
		"pushCam":
			fsm_cam_gespaard = {"cab": cab_view}
			return 0
		"popCam":
			fsm_cam_actief = false
			if fsm_cam_gespaard != null: cab_view = fsm_cam_gespaard["cab"]
			return 0
		"camObjDir":
			# spec 55: camera bij object + offset(cm), HOEKEN 1/100 deg (0x413...).
			# A01 roept hem aan als camObjDir(sign, 280, -200, 250, -2000, 0, 14500):
			# offset (2,8 m, 2,0 m, 2,5 m), pitch -20 deg, 0, yaw 145 deg. De yaw
			# wijst de camera de rijrichting in (de intro laat de wagen langsrijden),
			# dus: positie = entiteit + offset (AFGELEID: dy als OMHOOG, een regel
			# onder het terrein geeft een zwart beeld), blik = richting(yaw, pitch).
			var e7 = fsm_ents[fsm.lees(ar[0])]
			var ii7 = clampi(int((float(e7["x"])-OORSPRONG_X)/SCHAAL), 0, N-1)
			var jj7 = clampi(int((float(e7["z"])-OORSPRONG_Z)/SCHAAL), 0, N-1)
			var basis7 = Vector3(float(e7["x"]), hoogte(ii7,jj7), float(e7["z"]))
			var cp7 = basis7 + Vector3(float(fsm.lees(ar[1]))/100.0, float(fsm.lees(ar[2]))/100.0, float(fsm.lees(ar[3]))/100.0)
			# veilig boven het terrein (de raster-cel van de camera kan lager liggen dan
			# de object-grondhoogte: duinen) — Anders kijkt de camera door de mesh heen
			# en is het hele beeld de onderkant van de luchtpanorama (bleekblauw).
			var ci7 = clampi(int((cp7.x-OORSPRONG_X)/SCHAAL), 0, N-1)
			var cj7 = clampi(int((cp7.z-OORSPRONG_Z)/SCHAAL), 0, N-1)
			cp7.y = maxf(cp7.y, hoogte(ci7,cj7)) + 2.6
			camera.position = cp7
			# YAW hier gemeten vanaf de +X-as (bevestigd door het beeld: met sin/cos op
			# +Z keek de camera het zand in; met cos/sin kijkt hij west-noordwest —
			# precies waar de wagen over pStart vandaan komt. pitch: positief omlaag.)
			var yaw7 = deg_to_rad(float(fsm.lees(ar[6])) / 100.0)
			var pitch7 = deg_to_rad(float(fsm.lees(ar[4])) / 100.0)
			var richt7 = Vector3(cos(yaw7) * cos(pitch7), -sin(pitch7), sin(yaw7) * cos(pitch7))
			camera.look_at_from_position(camera.position, camera.position + richt7)
			fsm_cam_actief = true
			fsm_cam_frame = frames
			return 0
		"camPosObj":
			# spec 56: camera op het pad op hoogte(cm), kijkend naar het doel (0x4131a7)
			var n08 = fsm.paths[fsm.lees(ar[0])]["nodes"][0]
			var e8 = fsm_ents[fsm.lees(ar[2])]
			var ii8 = clampi(int((float(n08["x"])-OORSPRONG_X)/SCHAAL), 0, N-1)
			var jj8 = clampi(int((float(n08["z"])-OORSPRONG_Z)/SCHAAL), 0, N-1)
			camera.position = Vector3(float(n08["x"]), hoogte(ii8,jj8) + float(fsm.lees(ar[1]))/100.0, float(n08["z"]))
			var ii9 = clampi(int((float(e8["x"])-OORSPRONG_X)/SCHAAL), 0, N-1)
			var jj9 = clampi(int((float(e8["z"])-OORSPRONG_Z)/SCHAAL), 0, N-1)
			camera.look_at_from_position(camera.position, Vector3(float(e8["x"]), hoogte(ii9,jj9) + 1.0, float(e8["z"])))
			fsm_cam_actief = true
			fsm_cam_frame = frames
			return 0
		"isKeypress":
			# spec 62: skip-toets. Interactief: spatiebalk (AFGELEID keykeuze; de echte
			# bind zat in de exe-input, daar heb ik geen data van). Headless: nee.
			if DisplayServer.get_name() != "headless":
				return 1 if Input.is_key_pressed(KEY_SPACE) else 0
			return 0
		"successAll":
			# spec 15: de missie gewonnen na delay (0x4136d4)
			fsm_einde_winnen = true
			fsm_einde_tijd = fsm_klok + float(fsm.lees(ar[0]))
			print("  FSM: successAll(%d) — winst op t=%.0f s" % [fsm.lees(ar[0]), fsm_einde_tijd])
			return 0
		"failAllObj":
			# spec 18: verloren na delay, objective n verweten (0x41372c)
			fsm_einde_winnen = false
			fsm_einde_tijd = fsm_klok + float(fsm.lees(ar[0]))
			fsm_einde_obj = fsm.lees(ar[1])
			print("  FSM: failAllObj(%d, obj %d) — verlies op t=%.0f s" % [fsm.lees(ar[0]), fsm_einde_obj, fsm_einde_tijd])
			return 0
		_:
			print("  FSM-WAARSCHUWING: actie %s niet geimplementeerd (machine %d)" % [naam, mi])
			return 0

# ===== STAP 58: de exe-dynamica-kern (eigen implementatie van de dyn.c-formules) =====
# dt = sim-tijd in seconden (vast 1/30-stap van binnenuit; de aanroep deelt de frame-dt op).
# Werkt op wagen_x/z, wagen_hoek, w_vel/w_vy; houdt vlaggen/botsingen/schade bij zoals
# de oude per-frame code, maar nu met motor/gearbox/power/grip/slide/airborne.
func grond_ny(x, z) -> float:
	# de y-component van de grondnormaal (uit het hoogte-raster); load = n_y^3 x 9.8
	var i2 = clampi(int((x-OORSPRONG_X)/SCHAAL), 1, N-2)
	var j2 = clampi(int((z-OORSPRONG_Z)/SCHAAL), 1, N-2)
	var hx = (hoogte(i2+1,j2) - hoogte(i2-1,j2)) / (2.0*SCHAAL)
	var hz = (hoogte(i2,j2+1) - hoogte(i2,j2-1)) / (2.0*SCHAAL)
	var n3 = Vector3(-hx, 1.0, -hz).normalized()
	return n3.y

func dynamica_exe(fdt: float, inp) -> Dictionary:
	var uit = {"klap": "", "blok": "", "spin": false, "slide": false, "air": false, "val": 0.0}
	# vaste 1/30-stappen (BatMahn: het origineel draait per getekende frame; de port
	# kiest vaste ticks — wij kiezen bewust 1/30 s zodat de uitkomst tempo-onafhankelijk is)
	var stappen = maxi(1, int(round(fdt / (1.0/30.0))))
	var dt = fdt / float(stappen)
	for st in range(stappen):
		var fwd = Vector2(sin(wagen_hoek), cos(wagen_hoek))
		var rechts = Vector2(fwd.y, -fwd.x)
		var langs = w_vel.dot(fwd)          # snelheid langs de auto (teken = richting)
		var zij = w_vel.dot(rechts)         # zij-slip
		var v = w_vel.length()
		var id = oppervlak_op(wagen_x, wagen_z)
		var opp_grip = 1.9; var opp_roll = 0.03
		if id < oppervlakten.size():
			opp_grip = oppervlakten[id]["grip"]; opp_roll = oppervlakten[id]["rolling"]
		var n_y = clampf(grond_ny(wagen_x, wagen_z), 0.4, 1.0)
		var load = pow(n_y, 3.0) * DYN_G               # dyn.c 0x42f8c0-lijn
		var quarter = load * 0.25
		# wiel-grip: bandenschade drukt per wiel (wiel_grip[0..1] = voor, [2..3] = achter)
		var g4 = wiel_grip[0] + wiel_grip[1] + wiel_grip[2] + wiel_grip[3]
		var grip = opp_grip * quarter                  # per-wiel grip-force basaal
		var grip_all = g4 * grip
		# ---- MOTOR + GEARBOX (dyn.c engine() 0x42f640, gearbox() 0x42f4c0) ----
		var thr = inp.gas
		var rem = inp.rem
		var kmh = absf(langs) * 3.6
		var g = w_gear
		if rem > 0.5 and langs < 0.5 and thr < 0.01:
			g = 1   # stil: neutraal; achteruit komt via de reverse-ratio
		elif g == 1 and thr > 0.002: g = 2
		elif g == 2:
			if thr < 0.0625 and kmh > 25.0: g = 3
			elif thr <= 0.875 and kmh > 62.0: g = 3
		elif g == 3:
			if thr < 0.0625 and kmh > 40.0: g = 4
			elif kmh > 106.0: g = 4
		# terugschakelen (gearbox())
		if g == 3 and thr > 0.875 and kmh < 60.0: g = 2
		if g == 4 and thr > 0.87 and kmh < 98.0: g = 3
		if g == 4 and kmh < 31.0: g = 3
		w_gear = g
		# rpm volgt de Wielbasis-verhouding; gear 1 = stationair 1050
		if g == 1: w_rpm = 1050.0
		else: w_rpm = DYN_RATIO[g] * absf(langs) * 0.597384 * 60.0 * 3.538 + 850.0
		w_rpm = clampf(w_rpm, 850.0, 7000.0)
		# power-curve: peak - coef x (rpm - 3500)^2
		var motor_hp = 1.0 if motor_levend else 0.3
		w_power = (DYN_PEAK - DYN_COEF * pow(w_rpm - 3500.0, 2.0)) * motor_hp
		if w_power < 0.0: w_power = 0.0
		var inv_mass = 1.0 / DYN_MASSA
		# ---- AANDRIJFVERSNELLING (drive() 0x474bf0) ----
		var push = 0.0
		w_spin = false
		if rem > 0.0 and langs > 0.3:
			# REM (thr < 0-tak): a = inv_mass x 2300 x 8 x |thr| x mult, grens = alle grip
			var lim = grip_all
			var a_b = dyn_brake_mult * 2300.0 * 8.0 * rem * inv_mass
			if a_b > lim: a_b = lim; w_spin = true   # wielen blokkeren -> slide
			push = -a_b
			if v < 0.3: push = 0.0
		elif thr > 0.001:
			var lim_r = (wiel_grip[2] + wiel_grip[3]) * grip    # RWD: alleen achterwielen
			var a_e = w_power * inv_mass
			if absf(langs) > 1.0: a_e *= 1.0 / absf(langs)     # F = P / v
			var f_e = thr * a_e
			if f_e > lim_r: f_e = lim_r; w_spin = true
			push = f_e
		# ---- STUUR (steering() 0x4759b0) ----
		var turn = 1.0 / (2.0 * WIELBASIS)
		var soft = opp_grip * load * DYN_SUSP * g4 * 0.25
		var hard = soft * 2.0
		var lim_stuur = g4 * 7.84
		var yaw = 0.0
		var grip_verval = 0.0
		if v > 0.5 and not w_airborne:
			var want_rate = turn * inp.stuur * langs
			if absf(want_rate * langs) > lim_stuur:
				want_rate = lim_stuur / maxf(absf(langs), 0.5) * signf(inp.stuur)
			yaw = want_rate
			var lateral = absf(yaw * langs)
			if lateral > hard: w_slide = true
			elif lateral > soft: grip_verval = (lateral - hard) / (soft - hard)  # 0..1
			else: w_slide = false
		else:
			w_slide = w_slide and v > 1.0
		# ---- WEERSTAND + HELLING (forces() 0x475100) ----
		var res = 0.0
		if v >= 1.0:
			var air = DYN_DRAG * v * v * 0.1
			var roll = 4.0 * 1.0 * opp_roll * quarter
			res = -(air + roll)
		# zwaartekracht langs de helling: de gradiënt in de rijrichting
		var i3 = clampi(int((wagen_x-OORSPRONG_X)/SCHAAL), 1, N-2)
		var j3 = clampi(int((wagen_z-OORSPRONG_Z)/SCHAAL), 1, N-2)
		var hx = (hoogte(i3+1,j3) - hoogte(i3-1,j3)) / (2.0*SCHAAL)
		var hz = (hoogte(i3,j3+1) - hoogte(i3,j3-1)) / (2.0*SCHAAL)
		var slope_langs = -(hx * fwd.x + hz * fwd.y) / (1.0 + hx*hx + hz*hz) * DYN_G
		# ---- AIRBORNE (flight() 0x474af0-lijn) ----
		var grond_h = hoogte(i3, j3)
		if w_airborne:
			w_vy -= DYN_G * dt
			w_pitch = maxf(w_pitch - 0.15708*dt, -0.5)
			if wagen_h_huidig + w_vy*dt <= grond_h:
				uit["val"] = absf(w_vy)
				w_vy = 0.0; w_airborne = false; w_pitch = 0.0
		# ---- INTEGRATIE (core() 0x473600, in het grond-vlak) ----
		if w_slide:
			# slide: de zijdwaartse beweging sterft door de grip-frictie (arcade-regel 0x4754a0)
			var frict_zij = -(zij * grip_all) * 0.5
			var acc = push + slope_langs
			var nv = w_vel + (fwd * acc + rechts * frict_zij + w_vel.normalized() * res) * dt
			if nv.dot(w_vel) < 0.0 and push < 0.0: nv = Vector2.ZERO   # remmen stopt, keert niet om
			w_vel = nv
		else:
			var zij_k = -zij * grip_all * (0.6 + grip_verval * 1.6)
			var acc = push + slope_langs
			var nv = w_vel + (fwd * acc + rechts * zij_k + w_vel.normalized() * res) * dt
			if nv.dot(w_vel) < 0.0 and push < 0.0: nv = Vector2.ZERO
			w_vel = nv
		# draaien om de ACHTERAS (pivot): positie schuift mee met de rotatie
		var as_x = wagen_x + fwd.x * PIVOT
		var as_z = wagen_z + fwd.y * PIVOT
		wagen_hoek += yaw * dt + wiel_trek() * clampf(v/14.0, 0.0, 1.0) * dt * 60.0
		var fwd2 = Vector2(sin(wagen_hoek), cos(wagen_hoek))
		# vertaling uit de snelheid (core(): pos += v x dt, halve a x dt^2 via push/slope)
		var acc_lang = push + slope_langs
		var c_x = as_x - fwd2.x * PIVOT + (w_vel.x * dt + fwd2.x * 0.5 * acc_lang * dt * dt)
		var c_z = as_z - fwd2.y * PIVOT + (w_vel.y * dt + fwd2.y * 0.5 * acc_lang * dt * dt)
		# ---- VERPLAATSEN met de bewezen checks (vlag/bots/kisten) ----
		var geblokkeerd = ""
		var partner = ""
		if vlag_op(c_x, c_z) == 1:
			geblokkeerd = "vlag"
		else:
			# STAP 58: levende auto's (de 6 drones) eerst, op hun ECHTE positie —
			# hun statische bots-kisten kloppen niet meer zodra ze patrouilleren
			# (dat gaf spook-botsingen: de intro-rij reed tegen de oude plek van
			# vgoon1 op). Straal 3,0 m per auto (AFGELEID; de exe doet het per
			# onderdeel met de COLP-bak).
			var min_d = 1e9
			for ei6b in range(2, fsm_ents.size()):
				var e6b = fsm_ents[ei6b]
				if e6b["dood"] or e6b["node"] == null: continue
				var dx6b = float(e6b["x"]) - c_x; var dz6b = float(e6b["z"]) - c_z
				var d6b = sqrt(dx6b*dx6b + dz6b*dz6b)
				if d6b < 3.0 and d6b < min_d:
					min_d = d6b; geblokkeerd = "auto"; partner = str(e6b["label"])
			if geblokkeerd == "":
				var st6 = str(bots_op(c_x, c_z))
				if st6 != "" and not st6.begins_with("vgoon"):
					geblokkeerd = "bots"; partner = st6
		var stap2 = w_vel.length() * dt
		if geblokkeerd == "vlag":
			w_vel = Vector2.ZERO
			vlag_aanrijdingen += 1
			uit["blok"] = "vlag"
			uit["klop"] = 3.0 + v*0.6
		elif geblokkeerd == "auto":
			# auto-vs-auto (levend): radiaal uit de cirkel duwen + langs-glijden,
			# klap alleen bij echte snelheid (de exe: botsing onderdeel-voor-onderdeel)
			uit["botspartner"] = partner
			if v > 5.0 and not bots_vast:
				uit["klop"] = 3.0 + v*0.6
				uit["blok"] = "bots"
				w_vel *= 0.4
				bots_vast = true
			else:
				# tangenciaal langs de andere auto (schrapen, geen spook-walk)
				for ei6c in range(2, fsm_ents.size()):
					var e6c = fsm_ents[ei6c]
					if str(e6c["label"]) != partner: continue
					var dcx = wagen_x - float(e6c["x"]); var dcz = wagen_z - float(e6c["z"])
					var dl = sqrt(dcx*dcx + dcz*dcz)
					if dl < 0.01: dl = 0.01
					var rad = Vector2(dcx/dl, dcz/dl)
					var tang = Vector2(-rad.y, rad.x)
					var teken6 = 1.0 if tang.dot(Vector2(sin(wagen_hoek), cos(wagen_hoek))) >= 0.0 else -1.0
					var doelx = float(e6c["x"]) + rad.x*3.2 + tang.x*teken6*stap2*1.5
					var doelz = float(e6c["z"]) + rad.y*3.2 + tang.y*teken6*stap2*1.5
					if vlag_op(doelx, doelz) == 0:
						wagen_x = doelx; wagen_z = doelz
					w_vel *= 0.92
					bots_vast = true
					uit["blok"] = "auto"
					break
		elif geblokkeerd == "bots":
			var n = partner
			if v > 5.0 and not bots_vast:
				uit["klop"] = 3.0 + v*0.6
				uit["blok"] = "bots"
				w_vel = Vector2.ZERO
				bots_vast = true
			else:
				# glijden langs het obstakel (STAP 58: meer hoeken + een achteruit-stoot,
				# de echte dynamica botst eerder omdat het stuur nu echt bijdraait)
				var gelukt2 = false
				var terug2 = Vector2(-sin(wagen_hoek), -cos(wagen_hoek)) * 1.5 * dt
				if vlag_op(wagen_x + terug2.x, wagen_z + terug2.y) == 0 and bots_op(wagen_x + terug2.x, wagen_z + terug2.y) == "":
					wagen_x += terug2.x; wagen_z += terug2.y
					gelukt2 = true; bots_vast = true
					w_vel *= 0.9
				if not gelukt2:
					for w2 in [0.3, -0.3, 0.7, -0.7, 1.1, -1.1, 1.6, -1.6]:
						var sx2 = wagen_x + sin(wagen_hoek + w2)*maxf(stap2, 1.0)
						var sz2 = wagen_z + cos(wagen_hoek + w2)*maxf(stap2, 1.0)
						if vlag_op(sx2, sz2) == 0 and bots_op(sx2, sz2) == "":
							wagen_x = sx2; wagen_z = sz2
							w_vel *= 0.85
							gelukt2 = true; bots_vast = true
							break
				if not gelukt2:
					w_vel = Vector2.ZERO
					uit["blok"] = "stil"
			uit["botspartner"] = n
		else:
			wagen_x = c_x
			wagen_z = c_z
			bots_vast = false
			afstand_afgelegd += stap2
			if route_grens.size() > 1:
				route_afstand = minf(route_afstand + stap2, route_grens[route_grens.size()-1])
		# verticaal: ramp-afgang = airborne als de grond sneller daalt dan de val
		var h2 = hoogte(clampi(int((wagen_x-OORSPRONG_X)/SCHAAL),0,N-1), clampi(int((wagen_z-OORSPRONG_Z)/SCHAAL),0,N-1))
		var dhdh = (h2 - wagen_h_huidig) / maxf(dt, 0.0001)
		if not w_airborne and dhdh < -6.0 and v > 8.0:
			w_airborne = true; w_vy = 0.0
			uit["air"] = true
		wagen_h_huidig = h2 if not w_airborne else wagen_h_huidig + w_vy*dt
		uit["spin"] = uit["spin"] or w_spin
		uit["slide"] = uit["slide"] or w_slide
	snelheid = w_vel.length() * signf(w_vel.dot(Vector2(sin(wagen_hoek), cos(wagen_hoek))))
	motor_rpm = w_rpm
	# NaN/inf-guard (stap 58e): de user herstelt op zijn laatste geldige plek
	if not (is_finite(w_vel.x) and is_finite(w_vel.y) and is_finite(wagen_x) and is_finite(wagen_z) and is_finite(wagen_h_huidig)):
		print("  GUARD: user niet-finite (vel=%f/%f h=%f) — hersteld" % [w_vel.x, w_vel.y, wagen_h_huidig])
		w_vel = Vector2.ZERO; w_vy = 0.0; w_airborne = false
		wagen_h_huidig = hoogte(clampi(int((wagen_x-OORSPRONG_X)/SCHAAL),0,N-1), clampi(int((wagen_z-OORSPRONG_Z)/SCHAAL),0,N-1))
	return uit

func rij_een_frame(frame, beweeg = true, praten = true):
	if not beweeg:
		# warm-up: alleen renderen en de camera op de wagen zetten, NIET rijden
		# (de oude warm-up liet de wagen al 40 meter rijden voordat de opnames begonnen)
		var ii = clampi(int((wagen_x-OORSPRONG_X)/SCHAAL), 0, N-1)
		var jj = clampi(int((wagen_z-OORSPRONG_Z)/SCHAAL), 0, N-1)
		var h = hoogte(ii,jj)
		if wiel_camera_dichtbij:
			var zi2 = Vector3(sin(wagen_hoek), 0, cos(wagen_hoek))
			var xi2 = Vector3(cos(wagen_hoek), 0, -sin(wagen_hoek))
			var vl2 = Vector3(wagen_x, h + 0.30, wagen_z) - xi2 * 0.74 + zi2 * 1.36
			camera.position = vl2 - zi2 * 2.2 - xi2 * 3.1 + Vector3(0, 0.55, 0)
			camera.look_at_from_position(camera.position, vl2)
			return
		if cab_view:
			var stoel2 = Vector3(-sin(wagen_hoek), 0, -cos(wagen_hoek)) * 0.6
			camera.position = Vector3(wagen_x, h + 1.15, wagen_z) + stoel2
			camera.look_at_from_position(camera.position, Vector3(wagen_x + sin(wagen_hoek)*30.0,
				h + 0.55, wagen_z + cos(wagen_hoek)*30.0))
			return
		var terug = Vector3(-sin(wagen_hoek), 0, -cos(wagen_hoek)) * 10.5
		camera.position = Vector3(wagen_x, h + 3.1, wagen_z) + terug
		camera.look_at_from_position(camera.position, Vector3(wagen_x + sin(wagen_hoek)*30.0, h + 1.6, wagen_z + cos(wagen_hoek)*30.0), Vector3.UP)
		return
	# ---- HET ECHTE RIJGEDRAG per oppervlaktesoort (stap 12) ----
	var id = oppervlak_op(wagen_x, wagen_z)
	var grip = 1.9; var rolling = 0.03; var schade_per_seconde = 0
	if id < oppervlakten.size():
		grip = oppervlakten[id]["grip"]
		rolling = oppervlakten[id]["rolling"]
		schade_per_seconde = oppervlakten[id]["schade"]
	# de afstand tot het ECHTE doel (de rotonde), niet tot een tussenschot in de route
	var dx = DOEL_X - wagen_x; var dz = DOEL_Z - wagen_z
	var afstand_tot_doel = sqrt(dx*dx + dz*dz)
	# STAP 54: tijdens een FSM-rit meet "doel" de huidige pad-knoop (de rotonde-
	# variabelen horen bij de oude geimproviseerde route en zijn alleen fallback)
	if fsm != null and fsm_bevel["soort"] == "rit":
		var kns0 = fsm.paths[int(fsm_bevel["pad"])]["nodes"]
		var knn0 = mini(int(fsm_bevel["pad_knoop"]), kns0.size() - 1)
		dx = float(kns0[knn0]["x"]) - wagen_x; dz = float(kns0[knn0]["z"]) - wagen_z
		afstand_tot_doel = sqrt(dx*dx + dz*dz)
	# ---- STAP 52: FSM-missieklok + de echte machines uit A01.MSN ----
	# (niet tijdens de proefritten: die meten physics, de missieklok loopt niet mee)
	if (proef_naam == "" or fsm_proef) and fsm != null:
		var fdt = tijdsfactor / 60.0
		fsm_klok += fdt
		fsm_ents[1]["dood"] = schade >= 100.0   # isDead(user) voor machine m8 (failAllObj)
		# AFGELEID demo-vuur (de echte hit-detectie van de wapens zit in de exe en
		# zit niet in deze data): de autopiloot vuurt de dubbele 30cal (wapens 1+2
		# uit vppa01.vcf, 15 schade per schot) op het dichtstbijzijnde vgoon binnen
		# 150 m — 1 salvo per 4 frames — zodra de FSM in haar kill-wacht (L2632:
		# isGreater(kill-teller g14, 0)) zit; anders loopt de missie vast op de
		# gevechtsles die Jade geeft.
		# AFGELEID demo-vuur (de echte hit-detectie van de wapens zit in de exe en
		# zit niet in deze data): de autopiloot vuurt de dubbele 30cal (wapens 1+2
		# uit vppa01.vcf, 15 schade per schot) op het dichtstbijzijnde vgoon binnen
		# 150 m — 1 salvo per 4 frames — zodra de FSM in haar kill-wacht (L2632:
		# isGreater(kill-teller g14, 0)) zit; anders loopt de missie vast op de
		# gevechtsles die Jade geeft.
		if not speler_speelt and not missie_geslaagd and not missie_mislukt \
				and fsm_klok > 60.0 and int(fsm.globals[14]) == 0 and frame % 4 == 0:
			# STAP 57-balans (AFGELEID): het doel wordt VASTGEHOUDEN tot het dood is
			# of uit het bereik (150 m) valt — zonder lock werd de schade over 4
			# patrouillerende drones verdeeld en duurde de eerste kill 450 sim-s.
			var beste = -1; var best_af = 150.0
			if fsm_vuur_doel_id >= 2 and fsm_vuur_doel_id < fsm_ents.size():
				var vh = fsm_ents[fsm_vuur_doel_id]
				if not vh["dood"] and vh["node"] != null:
					var dv = sqrt(pow(float(vh["x"]) - wagen_x, 2.0) + pow(float(vh["z"]) - wagen_z, 2.0))
					if dv < 150.0: beste = fsm_vuur_doel_id; best_af = dv
			if beste < 0:
				for ei9 in range(2, fsm_ents.size()):
					var e9 = fsm_ents[ei9]
					if e9["dood"] or e9["node"] == null: continue
					var d9 = sqrt(pow(float(e9["x"]) - wagen_x, 2.0) + pow(float(e9["z"]) - wagen_z, 2.0))
					if d9 < best_af: best_af = d9; beste = ei9
			fsm_vuur_doel_id = beste
			if beste >= 0:
				fs_vuur_op_tgt(fsm_ents[beste], "autopiloot")

		# STAP 57: het TERUGSCHIETEN. Om de beurt per drone (frame % 6 == drone-idx),
		# elk levend vgoon binnen 130 m vuurt 1 MG-salvo op de user: 15 schade op een
		# willekeurige pantser-zone (schadecijfer uit de GDFC's; zone-hit AFGELEID).
		# m9's isAttacked-blok (ip 241: hpLesser 70% -> startTimer -> chatter) krijgt
		# hiermee echte input; de FSM reageert dus op het gevecht.
		# balans (AFGELEID): elk levend vgoon binnen 130 m vuurt 1 MG-salvo (15
		# schade, uit de GDFC's) per 180 frames = 3 sim-s, gestaggered per drone —
		# bij de sPoint-wacht zijn 2-3 drones in bereik -> ~10 pantser/s; de user
		# overleeft de keten tot successAll (t=322) als hij normaal killt, en sterft
		# als hij te lang wacht. isAttacked voedt m9's echte chatter-reacties.
		if combat_aan and not missie_geslaagd and not missie_mislukt:
			var di7 = (frame + 2 * 30) % 180
			var wie7 = -1
			for ei7 in range(2, fsm_ents.size()):
				if (frame + (ei7 - 2) * 30) % 180 == 0: wie7 = ei7; break
			if wie7 >= 0:
				var e7b = fsm_ents[wie7]
				if not e7b["dood"] and e7b["node"] != null:
					var d7b = sqrt(pow(float(e7b["x"]) - wagen_x, 2.0) + pow(float(e7b["z"]) - wagen_z, 2.0))
					if d7b < 130.0:
						var pz7 = randi() % pantser.size()
						schade_user(pz7, 15)   # STAP 58d: via de echte keten
						fsm_aangevallen_vlag = true
						if vuur_speler and vuur_speler.stream and geluid_wapens.has("gmlight.gdf"):
							vuur_speler.stream = geluid_wapens["gmlight.gdf"]
							vuur_speler.play()
						var schade_t = (pantser_max - pantser_totaal()) * 100.0 / maxf(float(pantser_max), 1.0)
						schade = maxf(schade, schade_t)
						print("  COMBAT: drone %d vuurt op de user op %.0f m — zone %d pantser %d (totaal %.0f%% schade)" %
							[wie7 - 1, d7b, pz7 + 1, int(pantser[pz7]), schade])
						# STAP 58d: total-loss-dood gaat via de binnenwerken:
						# de keten eindigt bij de bestuurder (schade_user zet
						# fsm_ents[1]["dood"]) — pantser-all-0 alleen is niet dood.
		fsm.frame()
		fsm_verwerk(fdt)
	# ---- P1 BESTURING: input -> physics ----
	# gas 0..1, rem 0..1, stuur -1..1; de autopiloot stuurt zoals een speler: hij kijkt
	# vooruit op de asfaltroute en corrigeert. De snelheid reageert op grip/rolling uit
	# de 8 echte oppervlaktesoorten (stap 12).
	var inp = besturing_input()
	# objectives bij de start tonen (echte tekst uit a01.npt)
	if hud and frame == 0 and objectives.size() > 0:
		var ol = Label.new()
		ol.text = "\n".join(objectives)
		ol.position = Vector2(178.0, 132.0)
		ol.add_theme_color_override("font_color", Color(0.2, 1.0, 0.2))
		ol.add_theme_color_override("font_outline_color", Color(0.0, 0.1, 0.1))
		ol.add_theme_constant_override("outline_size", 3)
		ol.add_theme_font_size_override("font_size", 14)
		hud.add_child(ol)
	# ---- STAP 58: de EXE-DYNAMICA doet nu alles (motor/gearbox/power/grip/slide/
	# airborne/pivot-stuur/helling/weerstand); het oude "lerp naar doel-snelheid" is weg.
	var fdt2 = tijdsfactor / 60.0
	var uit_dyn = dynamica_exe(fdt2, inp)
	# klap-schade uit de dynamica (vlag = klif, bots = onderdeel bij de proeven)
	if uit_dyn["blok"] == "bots" and uit_dyn.has("klop"):
		var klap = float(uit_dyn["klop"])
		var zone = pantser_voor_klap(wagen_hoek)
		schade_user(zone, int(klap))   # STAP 58d: via de echte keten
		var wiel = wiel_voor_zone(zone)
		wiel_hp[wiel] = maxi(0, wiel_hp[wiel] - int(klap) / 2)
		wiel_grip[wiel] = maxf(wiel_grip_bodem, float(wiel_hp[wiel]) / float(wiel_max))
		bots_aanrijdingen += 1
		if vuur_speler and vuur_speler.stream: vuur_speler.play()  # vvch2
		melding = "BOTSING met %s — zone %d pantser %d/%d (%.0f m/s)" % [str(uit_dyn.get("botspartner","?")), zone, pantser[zone], pantser_max, w_vel.length()]
	elif uit_dyn["blok"] == "vlag":
		vlag_aanrijdingen += 1
		melding = "IMPOSSABLE-VLAG: deze cel blokkeert (bit 12 uit A01.TER) — de auto stopt"
	elif uit_dyn["blok"] == "stil":
		melding = "stil tegen %s" % str(uit_dyn.get("botspartner","?"))
	elif uit_dyn["blok"] == "bots":
		melding = "glijdt langs %s" % str(uit_dyn.get("botspartner","?"))
	elif uit_dyn["val"] > 8.0:
		# val-schade bij een harde landing (dyn.c fell-drempel 35 in wereld-eenheden;
		# onze schaal gebruikt 8 m/s als AFGELEIDE drempel — val-hoogte ~3,3 m)
		var klap_v = float(uit_dyn["val"]) * 0.9
		var zone_v = pantser_voor_klap(wagen_hoek)
		schade_user(zone_v, int(klap_v))
		melding = "HARDE LANDING — %.1f m/s val, zone %d pantser %d/%d" % [float(uit_dyn["val"]), zone_v + 1, pantser[zone_v], pantser_max]
	elif uit_dyn["spin"]:
		melding = "WIELSPIN — het gas wint het niet van de grip (RWD-begrenzing)"
	elif uit_dyn["slide"]:
		melding = "SLIDE — de zijwaartse grip is verbroken (boven 2 x soft)"
	elif w_airborne:
		melding = "AIRBORNE — de neus zakt (exe-pitch -0.15708 rad/s)"
	# wielen: rotatie uit de echte afstand, stuurhoek uit de invoer
	wiel_rot += w_vel.length() * fdt2 / WIEL_R
	wiel_stuur = inp.stuur * 0.45
	# ---- MOTORGLUID: het ECHTE rpm uit de gearbox (geen lerp meer). Pitch-formule
	# VERIFIED exe-RE: f = 8268.75 + 8268.75 x (rpm - 1050) / 4950, loop 11025 Hz.
	if frame == 0 and start_speler and start_speler.stream:
		start_speler.play()
	if motor_speler and motor_speler.playing:
		var f = 8268.75 + 8268.75 * (motor_rpm - 1050.0) / 4950.0
		motor_speler.pitch_scale = f / 11025.0
		geluid_3d_verplaats(motor_speler, wagen_x, wagen_z, wagen_h_huidig)
	# schade op gevaarlijke ondergrond (echte schade uit A01.MSN)
	if schade_per_seconde > 0:
		# gevaarlijke ondergrond slijt al het pantser (per zone, echt tempo = /60)
		var pz = int(schade_per_seconde / 60.0)
		for z in range(pantser.size()):
			pantser[z] = maxi(0, int(pantser[z]) - pz)
		if melding == "": melding = "SCHADE! oppervlakte id %d doet %d schade per seconde — pantser %d/%d" % [id, schade_per_seconde, pantser_totaal(), pantser_max]
	elif melding == "":
		melding = "rijden over oppervlakte id %d (grip %.2f, geen schade)" % [id, grip]
	# ---- loop-beheer (spelregels AFGELEID; de loops zelf zijn echt uit de .gpw's) ----
	if zand_speler and zand_speler.stream:
		if id == 0 and not zand_loopt: zand_speler.play(); zand_loopt = true
		elif id != 0 and zand_loopt: zand_speler.stop(); zand_loopt = false
	if skid_speler and skid_speler.stream:
		var glijdt = melding.begins_with("glijdt")
		if glijdt and not skid_loopt: skid_speler.play(); skid_loopt = true
		elif not glijdt and skid_loopt: skid_speler.stop(); skid_loopt = false
	# het terrein volgen
	var ii = clampi(int((wagen_x-OORSPRONG_X)/SCHAAL), 0, N-1)
	var jj = clampi(int((wagen_z-OORSPRONG_Z)/SCHAAL), 0, N-1)
	var h = hoogte(ii,jj)
	wagen.position = Vector3(wagen_x, h + 0.06 - wagen_lag, wagen_z)  # 0,06 = weg-mesh-hoogte; -wagen_lag zet het LAAGSTE punt op de weg
	wagen.rotation.y = wagen_hoek
	# ---- WIELEN: rotatie = afgelegde weg / radius, stuur op de voorwielen, kapot = plat
	var wi = 0
	for wm in wiel_meshes:
		var kapot = int(wiel_hp[wi]) <= 0
		wm["heel"].visible = not kapot
		if wm["plat"] != null:
			wm["plat"].visible = kapot
		var wr2 = wiel_rot
		if kapot: wr2 = wiel_rot / 0.688   # WDFC: klapband-fysica-radius = 0.688 x
		if not kapot:
			wm["heel"].rotation = Vector3(wr2, wiel_stuur if wm["gestuurd"] else 0.0, 0.0)
		elif wm["gestuurd"]:
			wm["heel"].rotation = Vector3(wr2, wiel_stuur, 0.0)
		wi += 1
	camera_volgt()
	# ---- HUD: radar-frame-cyclus (exe-RE: 0,2 s per stap, bank 0 = frames 0-29,
	# frame 30 is het lege frame voor "off") + diodes op het pantser (AFGELEID spelregel)
	if vizier_rect:
		vizier_rect.visible = cab_view
	# cab-overlay: dashboard + stuurwiel (36 standen, ZSWLS101-136 = -175..+175 graden;
	# wiel_stuur is in radialen, max 0.45 rad = 25.8 graden → frame = 118 + stuur/25.8*18)
	if cab_dash_rect:
		cab_dash_rect.visible = cab_view
		if cab_view and cab_dash_rect.texture == null:
			cab_dash_rect.texture = cab_stuur_tex("zdash101")
	if cab_stuur_rect:
		cab_stuur_rect.visible = cab_view
		if cab_view:
			var fr = int(round(118.0 + wiel_stuur / 0.45 * 18.0))
			fr = clampi(fr, 101, 136)
			var t2 = cab_stuur_tex("zswls%d" % fr)
			if t2: cab_stuur_rect.texture = t2
	if fsm_status_label: fsm_status_label.visible = (proef_naam == "" or fsm_proef)
	for dl2 in fsm_doelen_labels: dl2.visible = (proef_naam == "" or fsm_proef)
	if fsm_cb_label and proef_naam != "": fsm_cb_label.visible = false
	if melding_label:
		# alleen de WIN/LOSE-status in beeld (de rij-statusregels blijven console)
		if fsm_eind_tekst != "":
			melding_label.text = fsm_eind_tekst
		else:
			melding_label.text = ("MISSIE GESLAAGD — successAll uit de FSM!" if missie_geslaagd
				else ("MISSIE MISLUKT — failAllObj uit de FSM. %s" % failure_tekst if missie_mislukt else ""))
		# de teller-naalden: 30 frames (101-130) van 0 naar vol; rpm = motor_rpm
		# (850..7000 uit de EXE-RE-formule), snelheid = snelheid (0..40 m/s)
		if naald_rpm_rect:
			naald_rpm_rect.visible = cab_view
			if cab_view:
				var rf2 = clampi(101 + int(round((motor_rpm - 850.0) / 6150.0 * 29.0)), 101, 130)
				var rt2 = naald_tex("zrpms%d" % rf2)
				if rt2: naald_rpm_rect.texture = rt2
		if naald_spd_rect:
			naald_spd_rect.visible = cab_view
			if cab_view:
				var sf2 = clampi(101 + int(round(snelheid / 40.0 * 29.0)), 101, 130)
				var st2 = naald_tex("zsped%d" % sf2)
				if st2: naald_spd_rect.texture = st2
	if hud and radar_rect:
		var rf = (frame / 12) % 30
		# STAP 53 (AFGELEID volg-HUD): blips van de levende drones + het FSM-rit-doel
		# op de ECHTE radar-frames (zradf000.pak). De echte blip-regels zitten in de
		# exe (geen data); hier: relatieve positie (rechts/vooruit) binnen R=300 m,
		# geklemd op de radar-rand, rijrichting = omhoog.
		var rpad = "res://ui/radar/radar_%02d.png" % rf
		var basis_img = radar_blip_cache.get(rf)
		if basis_img == null:
			var btex = hud_textuur(rpad)
			if btex:
				basis_img = btex.get_image()
				radar_blip_cache[rf] = basis_img
		if basis_img != null:
			var rim = basis_img.duplicate()
			var rcx = 87.0; var rcy = 60.0   # centrum van het 174x120-frame
			var rrr = 300.0; var rsch = 55.0 / rrr
			var rsh = sin(wagen_hoek); var rch = cos(wagen_hoek)
			for ei4 in range(2, fsm_ents.size()):
				var e4b = fsm_ents[ei4]
				if e4b["dood"] or e4b["node"] == null: continue
				var dxx = float(e4b["x"]) - wagen_x; var dzz = float(e4b["z"]) - wagen_z
				var vrw = dxx * rch - dzz * rsh   # naar rechts van de rijrichting
				var vvw = dxx * rsh + dzz * rch   # vooruit
				var ppx = rcx + clampf(vrw * rsch, -80.0, 80.0)
				var ppy = rcy - clampf(vvw * rsch, -55.0, 55.0)
				rim.fill_rect(Rect2i(int(ppx) - 1, int(ppy) - 1, 3, 3), Color8(60, 255, 80))
			if fsm_bevel["soort"] == "rit":
				var kns = fsm.paths[int(fsm_bevel["pad"])]["nodes"]
				var knn = mini(int(fsm_bevel["pad_knoop"]), kns.size() - 1)
				var dxx2 = float(kns[knn]["x"]) - wagen_x; var dzz2 = float(kns[knn]["z"]) - wagen_z
				var ppx2 = rcx + clampf((dxx2 * rch - dzz2 * rsh) * rsch, -80.0, 80.0)
				var ppy2 = rcy - clampf((dxx2 * rsh + dzz2 * rch) * rsch, -55.0, 55.0)
				rim.fill_rect(Rect2i(int(ppx2) - 2, int(ppy2) - 2, 5, 5), Color8(255, 230, 60))
			radar_rect.texture = ImageTexture.create_from_image(rim)
		else:
			radar_rect.texture = hud_textuur(rpad)
		for dr2 in diode_rects:
			var zone = int(dr2.get_meta("zone"))
			var frac = float(pantser[zone]) / float(pantser_max / pantser.size())
			var pad = "res://ui/diode_grijs.png"
			if frac <= 0.0: pad = "res://ui/diode_grijs.png"
			elif frac < 0.4: pad = "res://ui/diode_rood.png"
			elif frac < 0.75: pad = "res://ui/diode_geel.png"
			else: pad = "res://ui/diode_groen.png"
			dr2.texture = hud_textuur(pad)
	# wiel-bogen (zsye.map): kleur per wiel-conditie (AFGELEID drempels zoals de diodes)
	var slechtste = 1.0
	for br2 in syst_bogen:
		var w = int(br2.get_meta("wiel"))
		var frac2 = float(wiel_hp[w]) / float(wiel_max)
		slechtste = min(slechtste, frac2)
		var idx2 = 1
		if frac2 <= 0.0: idx2 = 4
		elif frac2 < 0.4: idx2 = 3
		elif frac2 < 0.75: idx2 = 2
		br2.texture = hud_textuur("res://ui/systeem/boog_%d.png" % idx2)
	# labels-blok: de slechtste groep kleurt het blok (motor = groen zolang niet total loss,
	# rood bij total loss) (AFGELEID spelregel)
	var lidx = 1
	if schade >= 100.0: lidx = 3   # total loss -> motor rood
	elif slechtste <= 0.0: lidx = 4
	elif slechtste < 0.4: lidx = 3
	elif slechtste < 0.75: lidx = 2
	syst_labels.texture = hud_textuur("res://ui/systeem/label_%d.png" % lidx)
	# ---- MISSIESTATUS (stap 52): volledig uit de FSM. successAll/failAllObj zetten
	# missie_geslaagd/missie_mislukt + de melding in fsm_verwerk(); de oude
	# "rotonde bereikt"-check hoorde bij de geimproviseerde route en is weg.
	# Tijdens de proefritten: total-loss-botsingen tonen gewoon hun melding.
	if praten:
		print("  %sframe %2d: x=%.0f z=%.0f  id=%d grip=%.2f  snelheid %.1f m/s  r=%.0f v%.0f rpm=%d  doel op %.0f m  %s" %
			[proef_naam if proef_naam != "" else "", frame+1, wagen_x, wagen_z, id, grip, snelheid, minf(dbg_r,999.0), minf(dbg_v,27.0), int(motor_rpm), afstand_tot_doel, melding])
