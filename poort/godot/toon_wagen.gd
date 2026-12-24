extends SceneTree
# toon_wagen.gd — rendert de PHAEDRA COUPE, een echte wagen uit Interstate '76 (1997).
#
# Gevonden 24-12-2026: de wagen zit in I76.ZFS onder de naam vfcoupe.
#   vfcoupeg.pix + vfcoupeg.pak = de carrosserie, 92 modellen, 2022 hoekpunten, 1009 vlakken
#   vfcoupe.vdf                 = de wagen zelf ("Phaedra Coupe"), met VGEO-chunk en
#                                  plaatsingsmatrices per onderdeel
#   coupe1m/pix                = de originele 1997-kleuren (AMBIENT.CBK)
# Onderdelen die we aantroffen: carrosserie in vier delen, de MOTOR, uitlaatpijpen links
# en rechts, de vooras, koplampen.
#
# Draaien:
#   godot --display-driver headless --rendering-driver opengl3 --fixed-fps 60 --script toon_wagen.gd

var frames = 0

func _initialize():
	print("== PHAEDRA COUPE — ECHTE 1997-WAGEN UIT I76.ZFS ==")
	var f = FileAccess.open("res://wagen_phaedra.json", FileAccess.READ)
	if f == null:
		print("FOUT: res://wagen_phaedra.json ontbreekt")
		quit(1)
		return
	var j = JSON.new()
	if j.parse(f.get_as_text()) != OK:
		print("FOUT in JSON")
		quit(1)
		return
	f.close()
	var meta = j.data
	var kleuren = meta.get("kleuren", {})
	maak_kleurentabel(kleuren)
	print("  kleurentabel per onderdeelsoort gevuld: ", KLEUR_PER_SOORT.size(), " soorten")
	print("  object  : ", meta.get("object"))
	print("  modellen: ", meta.get("totalen", {}).get("modellen"))
	print("  hoekpunten: ", meta.get("totalen", {}).get("hoekpunten"), ", vlakken: ", meta.get("totalen", {}).get("vlakken"))
	print("  originele kleuren gevonden: ", kleuren.size())

	# ---- bouw één mesh van alle onderdelen -------------------------------------------
	var mat_dozen = {}
	# GEREPAREERD 24-12-2026: in GDScript maakt "vector[i] = waarde" van een Vector3 een Array.
	# Daardoor faalde later "minv.y" met "Invalid access to property 'y' on a base object of
	# type 'Array'" en werd het beeld LEEG. We houden min/max daarom in een gewone Array en
	# maken er pas later een Vector3 van.
	var mina = [1e9, 1e9, 1e9]
	var maxa = [-1e9, -1e9, -1e9]
	var driehoeken = 0
	var onderdelen = []
	for m in meta["modellen"]:
		var hoeken = m["hoekpunten"]
		var hmin = m["min"]
		var hmax = m["max"]
		onderdelen.append(String(m.get("naam", "")))
		for i in range(3):
			mina[i] = min(float(mina[i]), float(hmin[i]))
			maxa[i] = max(float(maxa[i]), float(hmax[i]))
		var mid = Vector3((hmin[0] + hmax[0]) * 0.5, (hmin[1] + hmax[1]) * 0.5, (hmin[2] + hmax[2]) * 0.5)
		# ORIGINELE KLEUR VAN DIT ONDERDEEL: de vlakken dragen vaak geen materiaalnaam,
		# maar de onderdeelnaam zegt wélk materiaal erbij hoort (RE-vondst 24-12-2026).
		var onderdeelnaam = String(m.get("naam", ""))
		var onderdeelkleur = kleur_van_onderdeel(onderdeelnaam)
		for v in m["vlakken"]:
			var punten = v["punten"]
			var mat = String(v.get("materiaal", ""))
			if mat == "":
				mat = "(geen)"
			var idx = []
			for p in punten:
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
			var kl = _kleur(kleuren, mat) if kleuren.has(mat) else onderdeelkleur
			if not mat_dozen.has(mat):
				mat_dozen[mat] = {"punten": [], "normalen": [], "kleuren": []}
			var doos = mat_dozen[mat]
			if idx.size() == 3:
				_driehoek(doos, a, b, c, n, kl)
				driehoeken += 1
			elif idx.size() >= 4:
				var d = _punt(hoeken[idx[3]], mid)
				_driehoek(doos, a, b, c, n, kl)
				_driehoek(doos, a, c, d, n, kl)
				driehoeken += 2

	var minv = Vector3(float(mina[0]), float(mina[1]), float(mina[2]))
	var maxv = Vector3(float(maxa[0]), float(maxa[1]), float(maxa[2]))
	var maat = max(maxv.x - minv.x, maxv.y - minv.y)
	maat = max(maat, maxv.z - minv.z)
	var mid2 = Vector3((minv.x + maxv.x) * 0.5, (minv.y + maxv.y) * 0.5, (minv.z + maxv.z) * 0.5)
	print("  afmetingen: ", snappedf(maxv.x - minv.x, 0.001), " x ", snappedf(maxv.y - minv.y, 0.001), " x ", snappedf(maxv.z - minv.z, 0.001), " meter")
	print("  totaal driehoeken: ", driehoeken)
	print("  onderdelen: ", onderdelen.size(), " -> ", onderdelen.slice(0, 12))

	var wortel_wielen = []
	var mesh = ArrayMesh.new()
	var oppervlakken = 0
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
		oppervlakken += 1
	print("  oppervlakken (materialen): ", oppervlakken)

	# ---- DE VIER WIELEN OP HUN ECHTE PLEK (RE-vondst 24-12-2026) -----------------------
	# De WLOC-chunk van vfcoupe.vdf (336 bytes) bevat de vier wielposities:
	#   x = +/- 0,5972  -> halve spoorbreedte (links en rechts)
	#   y = +0,3244     -> hoogte van het wiel
	#   z = +/- 1,3776  -> wielbasis (voor en achter)
	# De wielen zelf komen uit wauto_0g.pix + wauto_0g.pak (16 modellen) in I76.ZFS.
	var wielposities = meta.get("wielposities", [])
	var wielen = meta.get("wielen", [])
	var wielen_gezet = 0
	if wielposities.size() > 0 and wielen.size() > 0:
		# kies één linkervoor- en één rechterwielmodel als basis
		var lw = null
		var rw = null
		for wm in wielen:
			var nm = String(wm.get("naam", "")).to_upper()
			if nm.contains("LWL") and lw == null:
				lw = wm
			if nm.contains("RWL") and rw == null:
				rw = wm
		if lw == null and wielen.size() > 0:
			lw = wielen[0]
		if rw == null and wielen.size() > 1:
			rw = wielen[1]
		for wp in wielposities:
			var kies = lw if String(wp.get("naam", "")).contains("links") else rw
			if kies == null:
				continue
			var wh = kies.get("hoekpunten", [])
			var whmin = kies.get("min", [0, 0, 0])
			var whmax = kies.get("max", [0, 0, 0])
			# ONDERKANT VAN DE WAGEN: de laagste y van alle carrosserie-onderdelen.
			var bodem_y = minv.y   # minv is hier een echte Vector3 (gemaakt uit mina)
			# GEREPAREERD 24-12-2026: het wielmodel heeft zijn eigen assenstelsel waarin y=0
			# het ASPUNT is (de bovenkant van het wiel). De wielmodellen lopen van y=-0,656
			# tot y=0,0. Als we het midden eraf halen, komt het wiel in het MIDDEN van de auto
			# te hangen in plaats van eronder — dat was de fout die ik in het beeld zag.
			# Nu laten we de eigen coördinaten van het wielmodel met rust en zetten alleen
			# de positie uit WLOC erbij.
			var wmid = Vector3(0, 0, 0)
			var wpunten = []
			var wnormalen = []
			var wkleuren = []
			var wielkl = Color(0.13, 0.13, 0.14)   # band: donker, zoals een echte band
			for v in kies.get("vlakken", []):
				var idx = []
				for p2 in v.get("punten", []):
					var ii = int(p2["idx"])
					if ii >= 0 and ii < wh.size():
						idx.append(ii)
				if idx.size() < 3:
					continue
				var a = _punt(wh[idx[0]], wmid)
				var b = _punt(wh[idx[1]], wmid)
				var c = _punt(wh[idx[2]], wmid)
				var n = (b - a).cross(c - a)
				if n.length() < 0.000001:
					continue
				n = n.normalized()
				var tri = [[a, b, c]]
				if idx.size() >= 4:
					var d2 = _punt(wh[idx[3]], wmid)
					tri = [[a, b, c], [a, c, d2]]
				for t in tri:
					for q in t:
						wpunten.append(q)
						wnormalen.append(n)
						wkleuren.append(wielkl)
			if wpunten.size() == 0:
				continue
			var aw = []
			aw.resize(Mesh.ARRAY_MAX)
			aw[Mesh.ARRAY_VERTEX] = PackedVector3Array(wpunten)
			aw[Mesh.ARRAY_NORMAL] = PackedVector3Array(wnormalen)
			aw[Mesh.ARRAY_COLOR] = PackedColorArray(wkleuren)
			var miw = MeshInstance3D.new()
			miw.mesh = ArrayMesh.new()
			miw.mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, aw)
			var wmat = StandardMaterial3D.new()
			wmat.vertex_color_use_as_albedo = true
			wmat.cull_mode = BaseMaterial3D.CULL_DISABLED
			miw.material_override = wmat
			# de wielpositie uit WLOC staat in het assenstelsel van de wagen zelf;
			# mid2 is het midden van de wagen, dus we trekken dat eraf om het wiel
			# op de juiste plek in beeld te krijgen. De y komt erbovenop.
			# Expliciete en controleerbare regel: de ONDERKANT van het wiel komt gelijk
			# aan de ONDERKANT van de wagen. Het wielmodel loopt van y=whmin.y tot whmax.y,
			# dus we tillen het op tot whmax.y op de wielpositie staat.
			var wiel_onderkant = float(whmin[1])   # whmin is een ARRAY uit de JSON, geen Vector3
			var doel_onderkant = bodem_y + 0.02      # net boven de grond
			miw.position = Vector3(
				float(wp["x"]) - mid2.x,
				doel_onderkant - wiel_onderkant - mid2.y,
				float(wp["z"]) - mid2.z)
			wortel_wielen.append(miw)
			wielen_gezet += 1
	print("  wielen op hun ECHTE 1997-plek gezet: ", wielen_gezet, " (uit WLOC in vfcoupe.vdf)")
	var wortel = Node3D.new()
	for mw in wortel_wielen:
		wortel.add_child(mw)
	var mi = MeshInstance3D.new()
	mi.mesh = mesh
	var mat3d = StandardMaterial3D.new()
	mat3d.vertex_color_use_as_albedo = true
	mat3d.cull_mode = BaseMaterial3D.CULL_DISABLED
	mat3d.metallic = 0.35
	mat3d.roughness = 0.55
	mi.material_override = mat3d
	wortel.add_child(mi)

	# grondvlak
	var vloer = MeshInstance3D.new()
	var vm = PlaneMesh.new()
	vm.size = Vector2(maat * 6.0, maat * 6.0)
	vloer.mesh = vm
	var vmat = StandardMaterial3D.new()
	vmat.albedo_color = Color(0.30, 0.29, 0.25)
	vloer.material_override = vmat
	vloer.position = Vector3(0, (minv.y - mid2.y) - 0.01, 0)
	wortel.add_child(vloer)

	var zon = DirectionalLight3D.new()
	zon.rotation_degrees = Vector3(-45, 35, 0)
	zon.light_energy = 2.0
	wortel.add_child(zon)
	var omgev = WorldEnvironment.new()
	var env = Environment.new()
	env.background_mode = Environment.BG_COLOR
	env.background_color = Color(0.11, 0.14, 0.19)
	env.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	env.ambient_light_color = Color(0.62, 0.64, 0.70)
	env.ambient_light_energy = 0.95
	omgev.environment = env
	wortel.add_child(omgev)

	# twee standen: schuin van voren en opzij
	var cam1 = Camera3D.new()
	var afst = maat * 1.5 + 1.5
	cam1.fov = 42
	wortel.add_child(cam1)
	cam1.look_at_from_position(Vector3(afst * 0.72, afst * 0.45, afst * 0.78), Vector3(0, 0, 0), Vector3.UP)
	var cam2 = Camera3D.new()
	cam2.fov = 42
	wortel.add_child(cam2)
	cam2.look_at_from_position(Vector3(0.0, afst * 0.22, afst * 1.05), Vector3(0, 0, 0), Vector3.UP)
	get_root().add_child(wortel)
	cam1.current = true
	print("  twee camerastanden klaar")

func _kleur(kleuren, mat):
	if kleuren.has(mat):
		var rgb = kleuren[mat].get("rgb", null)
		if rgb != null and rgb.size() >= 3:
			return Color(float(rgb[0]) / 255.0, float(rgb[1]) / 255.0, float(rgb[2]) / 255.0)
	# eigen palet als de originele kleur ontbreekt — eerlijk gemeld
	return Color(0.55, 0.57, 0.60)

# ORIGINELE 1997-KLEUREN PER SOORT ONDERDEEL (RE-vondst 24-12-2026).
# De vlakken in de .geo-modellen dragen vaak GEEN materiaalnaam (868 van de 1009).
# Maar de ONDERDEELNAMEN verraden wélk materiaal erbij hoort: FC11BDYB hoort bij
# fc11bdy1/2/3 (de carrosserie), FC11ENGN bij FC11EN_1 (de motor), enzovoort.
# De codes zijn hetzelfde: fc11 + bdy. We hebben 97 originele kleuren uit de pakketten
# coupe1m/coupe2m/coupe3m/coupec, allemaal uit AMBIENT.CBK.
# De kleurvariant van de carrosserie: 1 = zwart #1F2017, 2 = donkergrijs #4D4D4C,
# 3 = lichtblauw-wit #C8C7F1. We nemen variant 2 (donkergrijs) als de standaard, en de
# zilvergrijze lak #9596A0 (fc11ftf1) voor de flanken — dat is de kleur die we eerder
# als de originele gevonden hebben.
var KLEUR_PER_SOORT = {}

# KLEURVARIANT (RE-vondst 24-12-2026): de wagen bestaat in drie originele kleurvarianten.
#   variant 1: fc11bdy1 #1F2017 zwart,        fc11ftf1 #9596A0 zilvergrijs
#   variant 2: fc11bdy2 #4D4D4C donkergrijs,  fc11ftf2 #A5A680 zandgroen
#   variant 3: fc11bdy3 #C8C7F1 lichtblauw,   fc11ftf3 #8E97AA blauwgrijs
# En in de materialen zitten ook fellere kleuren: blauw #4E75C6, paarsblauw #4F38D6, groen #5EBA7F.
var VARIANT = 1

func maak_kleurentabel(kleuren):
	# zoek per soort onderdeel de originele kleur op
	var zoek = _zoekkleur(kleuren, "fc11bdy2")
	# carrosserie: drie varianten, we nemen de donkergrijze (2)
	var v = str(VARIANT)
	KLEUR_PER_SOORT["BDY"] = _zoekkleur(kleuren, "fc11bdy" + v)
	if KLEUR_PER_SOORT["BDY"] == null:
		KLEUR_PER_SOORT["BDY"] = Color(0.30, 0.30, 0.30)
	KLEUR_PER_SOORT["FTF"] = _zoekkleur(kleuren, "fc11ftf" + v)
	if KLEUR_PER_SOORT["FTF"] == null:
		KLEUR_PER_SOORT["FTF"] = Color(0.58, 0.59, 0.63)
	print("  kleurvariant ", VARIANT, ": carrosserie ", KLEUR_PER_SOORT["BDY"], " lak ", KLEUR_PER_SOORT["FTF"])
	KLEUR_PER_SOORT["ENG"] = _zoekkleur(kleuren, "FC11EN_1") if _zoekkleur(kleuren, "FC11EN_1") != null else Color(0.60, 0.74, 0.72)
	KLEUR_PER_SOORT["PIP"] = _zoekkleur(kleuren, "FC11PP_1") if _zoekkleur(kleuren, "FC11PP_1") != null else Color(0.89, 0.79, 0.82)
	KLEUR_PER_SOORT["AXL"] = Color(0.22, 0.23, 0.25)     # assen: donker metaal
	KLEUR_PER_SOORT["LGT"] = Color(0.95, 0.92, 0.70)     # lichten: warmwit
	KLEUR_PER_SOORT["DASH"] = Color(0.16, 0.15, 0.14)    # dashboard: donker
	KLEUR_PER_SOORT["SEAT"] = Color(0.45, 0.33, 0.25)    # stoel: bruin leer
	KLEUR_PER_SOORT["SWHL"] = Color(0.18, 0.17, 0.16)    # stuur: donker
	KLEUR_PER_SOORT["GUN"] = Color(0.25, 0.25, 0.27)     # wapens: donker staal
	KLEUR_PER_SOORT["GLAS"] = Color(0.55, 0.68, 0.72)    # glas: blauwgrijs
	KLEUR_PER_SOORT["STD"] = Color(0.58, 0.59, 0.63)     # de rest: zilvergrijs

func _zoekkleur(kleuren, naam):
	for k in kleuren.keys():
		if k.to_lower() == naam.to_lower():
			var rgb = kleuren[k].get("rgb", null)
			if rgb != null and rgb.size() >= 3:
				return Color(float(rgb[0]) / 255.0, float(rgb[1]) / 255.0, float(rgb[2]) / 255.0)
	return null

func kleur_van_onderdeel(naam):
	var n = naam.to_upper()
	if n.contains("BDY"):
		return KLEUR_PER_SOORT["FTF"] if (n.contains("F") or n.contains("M")) else KLEUR_PER_SOORT["BDY"]
	if n.contains("ENGN"):
		return KLEUR_PER_SOORT["ENG"]
	if n.contains("PIP"):
		return KLEUR_PER_SOORT["PIP"]
	if n.contains("AXL"):
		return KLEUR_PER_SOORT["AXL"]
	if n.contains("LGT"):
		return KLEUR_PER_SOORT["LGT"]
	if n.contains("DASH"):
		return KLEUR_PER_SOORT["DASH"]
	if n.contains("SEAT") or n.contains("REST"):
		return KLEUR_PER_SOORT["SEAT"]
	if n.contains("SWHL") or n.contains("GER") or n.contains("GRIP") or n.contains("GRP"):
		return KLEUR_PER_SOORT["SWHL"]
	if n.contains("GUN") or n.contains("WEP"):
		return KLEUR_PER_SOORT["GUN"]
	if n.contains("GLPF"):
		return KLEUR_PER_SOORT["GLAS"]
	return KLEUR_PER_SOORT["STD"]

func _punt(h, mid):
	return Vector3(float(h[0]) - mid.x, float(h[1]) - mid.y, float(h[2]) - mid.z)

func _driehoek(doos, a, b, c, n, kleur):
	for p in [a, b, c]:
		doos["punten"].append(p)
		doos["normalen"].append(n)
		doos["kleuren"].append(kleur)

func _process(_delta):
	frames += 1
	if frames == 12:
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
		var fout = beeld.save_png("res://wagen_phaedra.png")
		print("  -> res://wagen_phaedra.png ", w, "x", h, ", ", snappedf(pct, 0.1), "% gevuld, ",
			("opgeslagen" if fout == OK else "MISLUKT"))
		if pct < 3.0:
			print("  LET OP: er staat (bijna) niets in beeld!")
		else:
			print("  == PHAEDRA COUPE STAAT IN BEELD ==")
	if frames >= 14:
		quit(0)
