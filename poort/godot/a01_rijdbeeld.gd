extends SceneTree
# a01_rijdbeeld.gd — MISSIE A01 GEZIEN VANUIT DE AUTO, met de originele 1997-kleuren.
#
# Waarom dit script bestaat (24-12-2026, op het eerlijke commentaar van de gebruiker
# "de renders zien er nog niet hoopvol uit"):
#   Tot nu toe liet ik LOSSE ONDERDELEN zien van bovenaf. Dat is niet hoe Interstate '76
#   eruitziet. Je zit IN DE AUTO, laag bij het asfalt, en kijkt over de weg.
#   Dit script zet het ECHTE terrein van missie A01 neer, in de originele 1997-kleuren
#   (zand #B5B591, asfalt #767977, beton #C9C9CA uit AMBIENT.CBK), zet de 1997-onderdelen
#   op hun ECHTE plek, en zet de camera op ooghoogte.
#
# Draaien:
#   godot --display-driver headless --rendering-driver opengl3 --fixed-fps 60 --script a01_rijdbeeld.gd

const N = 384
const SCHAAL = 5.0            # meter per sample (uit A01.ter)
# OORSPRONG VAN DE KAART — RE-VONDST 24-12-2026.
# Ik gebruikte eerst oorsprong x=0, z=49000. Gevolg: 94 van de 103 objecten zakten in de
# grond, gemiddeld 52 meter, en de opritten staken als witte vlekken door het beeld.
# Uitgezocht door schaal, oorsprong en hoogtedeler door te rekenen tegen alle 107 objecten
# in de missie (die horen OP het terrein te staan). Beste treffer met grote voorsprong:
#   oorsprong x=600, z=48600, schaal 5,0 m/sample, hoogte = bits0-11 /10
#   -> gemiddeld hoogteverschil 1,45 m (was 54,10 m), alle 107 objecten op de kaart.
# De kaart van missie A01 beslaat dus x 600..2520 en z 48600..50520.
const OORSPRONG_X = 600.0
const OORSPRONG_Z = 48600.0
const ONDERDELEN = ["aaramp3", "swmtr_1", "ijd27t1", "ixd27_1", "itd27_1"]

# ORIGINELE 1997-KLEUREN, gemeten uit AMBIENT.CBK (niet verzonnen):
const KLEUR_ZAND   = Color(0xB5 / 255.0, 0xB5 / 255.0, 0x91 / 255.0)  # AA_1RMF3
const KLEUR_ASFALT = Color(0x76 / 255.0, 0x79 / 255.0, 0x77 / 255.0)  # AA_1RMT3
const KLEUR_BETON  = Color(0xC9 / 255.0, 0xC9 / 255.0, 0xCA / 255.0)  # AA_1RML3
const KLEUR_BORD   = Color(0x8D / 255.0, 0xA7 / 255.0, 0xA6 / 255.0)  # SW1MTR_1

var frames = 0
var modi = []

func _initialize():
	print("== MISSIE A01 VANUIT DE AUTO, ORIGINELE 1997-KLEUREN ==")
	var hgt = FileAccess.get_file_as_bytes("res://a01wereld/a01_hoogte.bin")
	var opp = FileAccess.get_file_as_bytes("res://a01wereld/a01_oppervlak.bin")
	if hgt.size() == 0 or opp.size() == 0:
		print("FOUT: geen terreingegevens gevonden")
		quit(1)
		return
	print("  terrein geladen: ", hgt.size(), " bytes hoogte, ", opp.size(), " bytes oppervlak")

	# --- 1. HET TERREIN, in de originele 1997-kleuren ------------------------------
	var punten = []
	var normalen = []
	var kleuren = []
	var idx_van = 0
	var tellen = {0: 0, 1: 0, 3: 0, 7: 0}
	for z in range(N - 1):
		for x in range(N - 1):
			var h00 = _h(hgt, x, z)
			var h10 = _h(hgt, x + 1, z)
			var h01 = _h(hgt, x, z + 1)
			var h11 = _h(hgt, x + 1, z + 1)
			var oid = opp[z * N + x]
			tellen[oid] = tellen.get(oid, 0) + 1
			var kl = _terrinekleur(oid)
			var p00 = Vector3(x * SCHAAL, h00, z * SCHAAL)
			var p10 = Vector3((x + 1) * SCHAAL, h10, z * SCHAAL)
			var p01 = Vector3(x * SCHAAL, h01, (z + 1) * SCHAAL)
			var p11 = Vector3((x + 1) * SCHAAL, h11, (z + 1) * SCHAAL)
			for driehoek in [[p00, p10, p11], [p00, p11, p01]]:
				var n = (driehoek[1] - driehoek[0]).cross(driehoek[2] - driehoek[0])
				if n.length() < 0.000001:
					continue
				n = n.normalized()
				for p in driehoek:
					punten.append(p)
					normalen.append(n)
					kleuren.append(kl)
	print("  terrein: ", punten.size() / 3, " driehoeken; vlakken per oppervlakte-id: ", tellen)

	var wortel = Node3D.new()

	var arrays = []
	arrays.resize(Mesh.ARRAY_MAX)
	arrays[Mesh.ARRAY_VERTEX] = PackedVector3Array(punten)
	arrays[Mesh.ARRAY_NORMAL] = PackedVector3Array(normalen)
	arrays[Mesh.ARRAY_COLOR] = PackedColorArray(kleuren)
	var terrein = MeshInstance3D.new()
	terrein.mesh = ArrayMesh.new()
	terrein.mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
	var tmat = StandardMaterial3D.new()
	tmat.vertex_color_use_as_albedo = true
	tmat.cull_mode = BaseMaterial3D.CULL_DISABLED
	terrein.material_override = tmat
	wortel.add_child(terrein)

	# --- 2. DE 1997-ONDERDELEN OP HUN ECHTE PLEK -----------------------------------
	var wereld = JSON.new()
	wereld.parse(FileAccess.get_file_as_string("res://a01wereld/a01_wereld.json"))
	var objecten = wereld.data.get("objecten", [])
	var gezet = 0
	for naam in ONDERDELEN:
		var f = FileAccess.open("res://obj_" + naam + ".json", FileAccess.READ)
		if f == null:
			continue
		var j = JSON.new()
		if j.parse(f.get_as_text()) != OK:
			f.close()
			continue
		f.close()
		var meta = j.data
		var kleuren_meta = meta.get("kleuren", {})
		# elke plek waar dit object in de missie staat
		for o in objecten:
			if String(o.get("naam", "")) != naam:
				continue
			var pos = o.get("pos", null)
			if pos == null or pos.size() < 3:
				continue
			# missiecoordinaat -> wereldcoordinaat
			var px = float(pos[0]) - OORSPRONG_X
			var pz = float(pos[2]) - OORSPRONG_Z
			var py = _h_op_wereld(hgt, px, pz)
			var mi = MeshInstance3D.new()
			mi.mesh = _bouw_mesh(meta, kleuren_meta)
			var m = StandardMaterial3D.new()
			m.vertex_color_use_as_albedo = true
			m.cull_mode = BaseMaterial3D.CULL_DISABLED
			mi.material_override = m
			mi.position = Vector3(px, py, pz)
			wortel.add_child(mi)
			gezet += 1
	print("  1997-onderdelen op hun echte plek gezet: ", gezet)

	# --- 3. LICHT EN LUCHT ----------------------------------------------------------
	var zon = DirectionalLight3D.new()
	zon.rotation_degrees = Vector3(-38, 40, 0)
	zon.light_energy = 1.9
	zon.light_color = Color(1.0, 0.96, 0.86)
	wortel.add_child(zon)
	var omgev = WorldEnvironment.new()
	var env = Environment.new()
	env.background_mode = Environment.BG_COLOR
	env.background_color = Color(0.42, 0.55, 0.70)   # stoffige middaghemel
	env.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	env.ambient_light_color = Color(0.72, 0.70, 0.62)
	env.ambient_light_energy = 1.0
	env.fog_enabled = true
	env.fog_light_color = Color(0.70, 0.66, 0.56)
	env.fog_density = 0.0012
	omgev.environment = env
	wortel.add_child(omgev)

	# --- 4. TWEE CAMERA'S: op ooghoogte en iets hoger -------------------------------
	var oog = Camera3D.new()
	oog.fov = 68                                     # breed, zoals in de auto
	wortel.add_child(oog)
	var hoger = Camera3D.new()
	hoger.fov = 60
	wortel.add_child(hoger)
	get_root().add_child(wortel)

	# kijkpunt: OP DE WEG. Uit de kaart van A01 blijkt id 3 de wegen te zijn; er loopt
	# een mooi recht stuk op z=49425 van x=910 tot x=1570, op 42,1 meter hoogte.
	# De camera komt daar midden op te staan, laag boven het asfalt, kijkend over de weg.
	var kx = 1070.0 - OORSPRONG_X
	var kz = 49425.0 - OORSPRONG_Z
	var ky = _h_op_wereld(hgt, kx, kz)
	print("  kijkpunt bij de oprit: (", kx, ", ", snappedf(ky, 0.1), ", ", kz, ") — kaartoorsprong ", OORSPRONG_X, ",", OORSPRONG_Z)

	# BEELD 1: op ooghoogte, 1,6 m boven de grond, kijkend over de oprit
	# BEELD 1: OP DE WEG, 1,6 m boven het asfalt, kijkend de weg af (richting +x)
	oog.look_at_from_position(Vector3(kx - 40.0, ky + 1.6, kz), Vector3(kx + 60.0, ky + 2.0, kz + 3.0), Vector3.UP)
	# BEELD 2: langs de weg, iets hoger, zodat je het verloop door het landschap ziet
	hoger.look_at_from_position(Vector3(kx - 120.0, ky + 16.0, kz - 22.0), Vector3(kx + 40.0, ky + 2.0, kz + 4.0), Vector3.UP)

	modi = [[oog, "a01_vanuit_de_auto"], [hoger, "a01_over_de_weg"]]
	modi[0][0].current = true
	print("  twee standen klaar: ", modi.size())

func _terrinekleur(oid):
	# ORIGINELE 1997-kleuren, niet verzonnen.
	# GECORRIGEERD 24-12-2026 na het tekenen van de kaart van A01: ik had ze OMGEDRAAID.
	#   id 3 = DE WEGEN — in de kaart is duidelijk een wegennet te zien
	#          (een hoofdweg op z=49560, een weg links, een weg rechts, een weg onderaan)
	#          -> asfalt #767977 (AA_1RMT3)
	#   id 0 = het landerij zelf -> zand #B5B591 (AA_1RMF3)
	#   id 1 = de RAND van de kaart (bovenste drie rijen + rechterkant) -> beton #C9C9CA
	#   id 7 = een klein stuk -> donkerder asfalt
	if oid == 3:
		return KLEUR_ASFALT
	if oid == 1:
		return KLEUR_BETON
	if oid == 7:
		return Color(0x5E / 255.0, 0x61 / 255.0, 0x5F / 255.0)
	return KLEUR_ZAND

func _h(hgt, x, z):
	# GEREPAREERD 24-12-2026: het hoogtebestand bevat RUWE u16-samples (2 bytes per sample),
	# en de hoogte zit in BITS 0-11, in tienden van een meter. Zo staat het ook in
	# a01_export.cpp ("ruwe u16-samples ... precies zoals de engine ze leest") en in
	# a01_wereld.gd ("ruw & 0x0FFF"). Ik las het eerst als 32-bits -> overal 0. Dat was de fout.
	var i = (z * N + x) * 2
	if i + 2 > hgt.size():
		return 0.0
	var ruw = hgt.decode_u16(i)
	return float(ruw & 0x0FFF) / 10.0

func _h_op_wereld(hgt, px, pz):
	var x = int(clamp(px / SCHAAL, 0, N - 1))
	var z = int(clamp(pz / SCHAAL, 0, N - 1))
	return _h(hgt, x, z)

func _bouw_mesh(meta, kleuren_meta):
	var mat_dozen = {}
	var minv = Vector3(1e9, 1e9, 1e9)
	var maxv = Vector3(-1e9, -1e9, -1e9)
	for m in meta["modellen"]:
		var hoeken = m["hoekpunten"]
		var hmin = m["min"]
		var hmax = m["max"]
		for i in range(3):
			minv[i] = min(minv[i], float(hmin[i]))
			maxv[i] = max(maxv[i], float(hmax[i]))
		var mid = Vector3((hmin[0] + hmax[0]) * 0.5, (hmin[1] + hmax[1]) * 0.5, (hmin[2] + hmax[2]) * 0.5)
		for v in m["vlakken"]:
			var punten2 = v["punten"]
			var mat = String(v.get("materiaal", ""))
			if mat == "":
				mat = "(geen)"
			var idx = []
			for p in punten2:
				var ii = int(p["idx"])
				if ii >= 0 and ii < hoeken.size():
					idx.append(ii)
			if idx.size() < 3:
				continue
			var a = _punt(hoeken[idx[0]], mid)
			var b = _punt(hoeken[idx[1]], mid)
			var c = _punt(hoeken[idx[2]], mid)
			var n = (b - a).cross(c - a)
			if n.length() < 0.000001:
				continue
			n = n.normalized()
			var kl = _kleur(kleuren_meta, mat)
			if not mat_dozen.has(mat):
				mat_dozen[mat] = {"punten": [], "normalen": [], "kleuren": []}
			var doos = mat_dozen[mat]
			if idx.size() == 3:
				_driehoek(doos, a, b, c, n, kl)
			elif idx.size() >= 4:
				var d = _punt(hoeken[idx[3]], mid)
				_driehoek(doos, a, b, c, n, kl)
				_driehoek(doos, a, c, d, n, kl)
	var mid2 = Vector3((minv.x + maxv.x) * 0.5, (minv.y + maxv.y) * 0.5, (minv.z + maxv.z) * 0.5)
	var mesh = ArrayMesh.new()
	for mat in mat_dozen.keys():
		var doos = mat_dozen[mat]
		if doos["punten"].size() == 0:
			continue
		var verschoven = []
		for p in doos["punten"]:
			verschoven.append(p - mid2)
		var arrays = []
		arrays.resize(Mesh.ARRAY_MAX)
		arrays[Mesh.ARRAY_VERTEX] = PackedVector3Array(verschoven)
		arrays[Mesh.ARRAY_NORMAL] = PackedVector3Array(doos["normalen"])
		arrays[Mesh.ARRAY_COLOR] = PackedColorArray(doos["kleuren"])
		mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
	return mesh

func _kleur(kleuren, mat):
	if kleuren.has(mat):
		var rgb = kleuren[mat].get("rgb", null)
		if rgb != null and rgb.size() >= 3:
			return Color(float(rgb[0]) / 255.0, float(rgb[1]) / 255.0, float(rgb[2]) / 255.0)
	return Color(0.66, 0.66, 0.64)

func _punt(h, mid):
	return Vector3(float(h[0]) - mid.x, float(h[1]) - mid.y, float(h[2]) - mid.z)

func _driehoek(doos, a, b, c, n, kleur):
	for p in [a, b, c]:
		doos["punten"].append(p)
		doos["normalen"].append(n)
		doos["kleuren"].append(kleur)

func _process(_delta):
	frames += 1
	if modi.is_empty():
		return
	if frames == 10 or frames == 22:
		var i = 0 if frames == 10 else 1
		if i >= modi.size():
			quit(0)
			return
		for m in modi:
			m[0].current = false
		modi[i][0].current = true
	if frames == 14 or frames == 26:
		var i = 0 if frames == 14 else 1
		var beeld = get_root().get_texture().get_image()
		var w = beeld.get_width()
		var h = beeld.get_height()
		var bg = beeld.get_pixel(0, 0)
		var anders = 0
		var totaal = 0
		for y in range(0, h, 2):
			for x in range(0, w, 2):
				var k = beeld.get_pixel(x, y)
				if abs(k.r - bg.r) + abs(k.g - bg.g) + abs(k.b - bg.b) > 0.06:
					anders += 1
				totaal += 1
		var pct = 100.0 * anders / max(1, totaal)
		var pad = "res://" + modi[i][1] + ".png"
		var fout = beeld.save_png(pad)
		print("  -> ", pad, " ", w, "x", h, ", ", snappedf(pct, 0.1), "% gevuld, ",
			("opgeslagen" if fout == OK else "MISLUKT"))
	if frames >= 30:
		print("== KLAAR ==")
		quit(0)
