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
	print("  object  : ", meta.get("object"))
	print("  modellen: ", meta.get("totalen", {}).get("modellen"))
	print("  hoekpunten: ", meta.get("totalen", {}).get("hoekpunten"), ", vlakken: ", meta.get("totalen", {}).get("vlakken"))
	print("  originele kleuren gevonden: ", kleuren.size())

	# ---- bouw één mesh van alle onderdelen -------------------------------------------
	var mat_dozen = {}
	var minv = Vector3(1e9, 1e9, 1e9)
	var maxv = Vector3(-1e9, -1e9, -1e9)
	var driehoeken = 0
	var onderdelen = []
	for m in meta["modellen"]:
		var hoeken = m["hoekpunten"]
		var hmin = m["min"]
		var hmax = m["max"]
		onderdelen.append(String(m.get("naam", "")))
		for i in range(3):
			minv[i] = min(minv[i], float(hmin[i]))
			maxv[i] = max(maxv[i], float(hmax[i]))
		var mid = Vector3((hmin[0] + hmax[0]) * 0.5, (hmin[1] + hmax[1]) * 0.5, (hmin[2] + hmax[2]) * 0.5)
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
			var kl = _kleur(kleuren, mat)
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

	var maat = max(maxv.x - minv.x, maxv.y - minv.y)
	maat = max(maat, maxv.z - minv.z)
	var mid2 = Vector3((minv.x + maxv.x) * 0.5, (minv.y + maxv.y) * 0.5, (minv.z + maxv.z) * 0.5)
	print("  afmetingen: ", snappedf(maxv.x - minv.x, 0.001), " x ", snappedf(maxv.y - minv.y, 0.001), " x ", snappedf(maxv.z - minv.z, 0.001), " meter")
	print("  totaal driehoeken: ", driehoeken)
	print("  onderdelen: ", onderdelen.size(), " -> ", onderdelen.slice(0, 12))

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

	var wortel = Node3D.new()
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
