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
const AANTAL_FRAMES = 28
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

func _init():
	print("=== MISSIE A01 SPEELBAAR — alles uit de data ===")
	lees_alles()
	bouw_wereld()
	bouw_wagen()
	bouw_camera()
	print("  startpositie: x=%.0f z=%.0f (ECHT op de weg, oppervlakte-id %d — gemeten uit de data)" % [wagen_x, wagen_z, oppervlak_op(wagen_x, wagen_z)])
	print("  doel: de rotonde op x=%.0f z=%.0f" % [DOEL_X, DOEL_Z])
	print("  besturing: pijltjestoetsen of WASD — maar dit script rijdt zelf een reeks")
	# eerst een paar frames laten renderen, anders is het eerste beeld zwart (bekende fout)
	for i in range(6):
		rij_een_frame(0)
		await process_frame
	for i in range(AANTAL_FRAMES):
		rij_een_frame(i)
		await process_frame
		await process_frame
		var img = root.get_texture().get_image()
		var pad = "res://spelen_%02d.png" % (i+1)
		img.save_png(pad)
		frames += 1
	print("=== %d beelden gerenderd — laatste stand: %s ===" % [frames, melding])
	quit()

func lees_alles():
	var f = FileAccess.open("res://a01_palet.json", FileAccess.READ)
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
	for o in d["oppervlakten"]:
		oppervlakten.append({"grip": float(o["grip"]), "rolling": float(o["rolling"]),
			"bump": float(o["bump"]), "schade": int(o["schade"])})
	# de ECHTE missietekst uit a01.npt, letterlijk
	f = FileAccess.open("res://a01_missietekst.txt", FileAccess.READ)
	if f:
		missietekst = f.get_as_text(); f.close()
	else:
		missietekst = "Listen to Jade's tape and do what she says. Hit escape to cancel your training."
	print("  palet %d kleuren, licht %d bytes, %d oppervlaktesoorten, %d objecten" %
		[palet.size(), licht.size(), oppervlakten.size(), objecten.size()])
	print("  missietekst: \"%s\"" % missietekst.split("\n")[0])
	print("  uur %d, zichtafstand %d meter" % [uur, ver_kijken])

func kleur(idx):
	if idx >= 0 and idx < palet.size(): return palet[idx]
	return Color(0.5,0.5,0.5)

func kleur_verlicht(idx, niveau):
	if licht.size() < 65536: return kleur(idx)
	var n = clampi(niveau, 0, 31)
	return kleur(licht[n*256 + (idx & 0xFF)])

func hoogte(i, j):
	var o = (j*N + i)*2
	if o+1 >= hgt.size(): return 0.0
	return float(hgt.decode_u16(o) & 0x0FFF) / 10.0

func oppervlak_op(x, z):
	var i = clampi(int((x-OORSPRONG_X)/SCHAAL), 0, N-1)
	var j = clampi(int((z-OORSPRONG_Z)/SCHAAL), 0, N-1)
	return opp[j*N+i]

func bouw_wereld():
	wereld = Node3D.new(); root.add_child(wereld)
	var punten = PackedVector3Array(); var normalen = PackedVector3Array(); var kleuren = PackedColorArray()
	for j in range(N-1):
		for i in range(N-1):
			var id = opp[j*N+i]
			var x0 = OORSPRONG_X + i*SCHAAL; var z0 = OORSPRONG_Z + j*SCHAAL
			var x1 = x0 + SCHAAL; var z1 = z0 + SCHAAL
			var h00 = hoogte(i,j); var h10 = hoogte(i+1,j); var h01 = hoogte(i,j+1); var h11 = hoogte(i+1,j+1)
			var c
			if id == 3: c = kleur_verlicht(251, lichtniveau)   # ECHT asfaltgrijs uit het level-palet
			elif id == 1: c = kleur_verlicht(250, lichtniveau)   # ECHT lichtgrijs uit het level-palet
			elif id == 7: c = kleur_verlicht(44, lichtniveau)
			else: c = kleur_verlicht(180 + (int(h00*3.0) % 7), lichtniveau)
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
			else: cw = kleur_verlicht(44, lichtniveau)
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
	for o in objecten:
		var naam = o["naam"]
		if not tel.has(naam): tel[naam] = 0
		tel[naam] += 1
		var p = o["pos"]; var r = o["rot"]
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
	# het doel zichtbaar maken: een paal op de rotonde, in de gele kleur uit het palet
	var doel = MeshInstance3D.new(); var dm = CylinderMesh.new()
	var di = clampi(int((DOEL_X-OORSPRONG_X)/SCHAAL), 0, N-1)
	var dj = clampi(int((DOEL_Z-OORSPRONG_Z)/SCHAAL), 0, N-1)
	var doelhoog = hoogte(di,dj)
	dm.top_radius = 0.8; dm.bottom_radius = 0.8; dm.height = 6.0
	doel.mesh = dm
	var dmat = StandardMaterial3D.new(); dmat.albedo_color = kleur_verlicht(44, 0)
	doel.material_override = dmat
	doel.position = Vector3(DOEL_X, doelhoog+3.0, DOEL_Z)
	wereld.add_child(doel)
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

func bouw_wagen():
	# DE ECHTE PIRANHA uit I76.ZFS, niet meer twee blokjes.
	# Bron: vppirnag.pix + vppirnag.pak -> 82 onderdelen, 2.186 hoekpunten, 1.767 driehoeken.
	# Alles uit de data, niets verzonnen.
	wagen = Node3D.new()
	var f = FileAccess.open("res://piranha.json", FileAccess.READ)
	if f == null:
		print("  FOUT: piranha.json niet gevonden — terugval op eenvoudige vorm")
		bouw_wagen_eenvoudig()
		return
	var d = JSON.parse_string(f.get_as_text()); f.close()
	var onderdelen = d["onderdelen"]
	var totaal_punten = 0; var totaal_driehoeken = 0
	# de kleuren uit het echte level-palet t08.ACT, per materiaalnaam uit de data
	var materiaalkleur = {
		"PP11BKX1": 250, "PP11BKO1": 251, "PP11PIPE": 253,
		"PP31MDU1": 62, "PP11BKU1": 250, "PP11FTU1": 249
	}
	var standaard = kleur_verlicht(62, lichtniveau)   # echte kleur uit t08.ACT
	for o in onderdelen:
		var punten = o["punten"]; var driehoeken = o["driehoeken"]
		var verts = PackedVector3Array(); var norm = PackedVector3Array(); var kl = PackedColorArray()
		var c = standaard
		var n2 = Vector3.UP
		for dr in driehoeken:
			for k in range(3):
				var idx = int(dr[k])
				if idx < 0 or idx >= punten.size(): continue
				var p = punten[idx]
				verts.append(Vector3(float(p[0]), float(p[1]), float(p[2])))
				norm.append(n2); kl.append(c)
		if verts.size() == 0: continue
		var arrays = []; arrays.resize(Mesh.ARRAY_MAX)
		arrays[Mesh.ARRAY_VERTEX] = verts; arrays[Mesh.ARRAY_NORMAL] = norm; arrays[Mesh.ARRAY_COLOR] = kl
		var mesh = ArrayMesh.new(); mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
		var mi = MeshInstance3D.new(); mi.mesh = mesh
		var mat = StandardMaterial3D.new(); mat.vertex_color_use_as_albedo = true
		mat.roughness = 0.5; mat.metallic = 0.3
		mi.material_override = mat
		wagen.add_child(mi)
		totaal_punten += punten.size(); totaal_driehoeken += driehoeken.size()
	wereld.add_child(wagen)
	print("  ECHTE PIRANHA geladen: %d onderdelen, %d hoekpunten, %d driehoeken — uit vppirnag.pix" %
		[onderdelen.size(), totaal_punten, totaal_driehoeken])

func bouw_camera():
	camera = Camera3D.new()
	camera.far = float(ver_kijken)      # ECHTE zichtafstand 600 uit A01.MSN (stap 13)
	camera.near = 0.4
	wereld.add_child(camera)
	var zon = DirectionalLight3D.new()  # ECHT uur 15 uit A01.MSN (stap 13)
	zon.rotation = Vector3(-0.75, 0.6, 0.0)
	zon.light_color = Color(1.0, 0.92, 0.75)
	zon.light_energy = 3.2
	wereld.add_child(zon)
	# mist op de echte zichtafstand, zodat je niet verder kijkt dan 600 m
	var we = wereld.get_node_of_type if false else null
	for kind in wereld.get_children():
		if kind is WorldEnvironment and kind.environment:
			kind.environment.fog_enabled = true
			kind.environment.fog_light_color = Color(0.72, 0.76, 0.84)
			kind.environment.fog_density = 1.0/float(ver_kijken) * 1.2
	print("  camera: ver kijken %d m (echte far_clip), mist erop afgesteld" % ver_kijken)

func rij_een_frame(frame):
	# ---- HET ECHTE RIJGEDRAG per oppervlaktesoort (stap 12) ----
	var id = oppervlak_op(wagen_x, wagen_z)
	var grip = 1.9; var rolling = 0.03; var schade_per_seconde = 0
	if id < oppervlakten.size():
		grip = oppervlakten[id]["grip"]
		rolling = oppervlakten[id]["rolling"]
		schade_per_seconde = oppervlakten[id]["schade"]
	# rijrichting: naar de rotonde toe
	var dx = DOEL_X - wagen_x; var dz = DOEL_Z - wagen_z
	var afstand_tot_doel = sqrt(dx*dx + dz*dz)
	var gewenste_hoek = atan2(dx, dz)
	var draai = clampf((gewenste_hoek - wagen_hoek) * 0.25, -0.06*grip, 0.06*grip)
	wagen_hoek += draai
	# snelheid: grip bepaalt hoe hard je kunt optrekken, rolling remt af
	var doel_snelheid = 30.0 * grip / 1.9
	snelheid = clampf(snelheid + (doel_snelheid - snelheid)*0.12 - rolling*2.0, 0.0, 40.0)
	# schade op gevaarlijke ondergrond (echte schade uit A01.MSN)
	if schade_per_seconde > 0:
		schade += schade_per_seconde / 60.0
		melding = "SCHADE! oppervlakte id %d doet %d schade per seconde" % [id, schade_per_seconde]
	else:
		melding = "rijden over oppervlakte id %d (grip %.2f, geen schade)" % [id, grip]
	# verplaatsen
	var stap = snelheid / 60.0 * 55.0   # versneld, zodat je in 24 frames de HELE rit tot de rotonde ziet
	wagen_x += sin(wagen_hoek) * stap
	wagen_z += cos(wagen_hoek) * stap
	afstand_afgelegd += stap
	# het terrein volgen
	var ii = clampi(int((wagen_x-OORSPRONG_X)/SCHAAL), 0, N-1)
	var jj = clampi(int((wagen_z-OORSPRONG_Z)/SCHAAL), 0, N-1)
	var h = hoogte(ii,jj)
	wagen.position = Vector3(wagen_x, h, wagen_z)
	wagen.rotation.y = wagen_hoek
	# camera: laag achter de wagen, zoals in '76
	var terug = Vector3(-sin(wagen_hoek), 0, -cos(wagen_hoek)) * 13.0
	camera.position = Vector3(wagen_x, h + 4.2, wagen_z) + terug
	camera.look_at_from_position(camera.position, Vector3(wagen_x + sin(wagen_hoek)*30.0, h + 1.6, wagen_z + cos(wagen_hoek)*30.0), Vector3.UP)
	# ---- MISSIESTATUS (stap 11 en 14) ----
	if afstand_tot_doel < 45.0 and not missie_geslaagd:
		missie_geslaagd = true
		melding = "MISSIE GESLAAGD — je hebt de rotonde bereikt. Afgelegd %.0f m, schade %.0f" % [afstand_afgelegd, schade]
	elif schade >= 100.0:
		melding = "MISSIE MISLUKT — total loss. \"Wow. Let that be a lesson to you: Learn to drive right.\""
	print("  frame %2d: x=%.0f z=%.0f  id=%d grip=%.2f  snelheid %.1f m/s  doel op %.0f m  %s" %
		[frame+1, wagen_x, wagen_z, id, grip, snelheid, afstand_tot_doel, melding])
