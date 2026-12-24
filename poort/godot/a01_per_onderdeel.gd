extends SceneTree
# a01_per_onderdeel.gd — rendert ELK onderdeel van missie A01 apart, met de camera er dicht op.
#
# Waarom apart en niet samen (24-12-2026, eerlijk gemeld in de cockpit):
#   * op hun ECHTE onderlinge afstanden in de missie (1340 eenheden uit elkaar) zijn de
#   onderdelen maar 10 tot 20 meter groot -> onzichtbare stipjes (geprobeerd, mislukt)
#   * op een rij gezet waren de platte grondvlakken nog steeds niet te zien
#   * daarom nu: één plaatje per onderdeel, camera er dicht op, op ware grootte
#
# Draaien:
#   godot --display-driver headless --rendering-driver opengl3 --fixed-fps 60 --script a01_per_onderdeel.gd

const OBJECTEN = ["aaramp3", "swmtr_1", "ijd27t1", "ixd27_1", "itd27_1"]
const UITVOER = "res://onderdeel_"

var te_doen = []
var frames = 0
var bezig = null

func _initialize():
	print("== ELK ONDERDEEL VAN MISSIE A01 APART IN BEELD ==")
	te_doen = OBJECTEN.duplicate()
	_volgende()

func _volgende():
	if te_doen.is_empty():
		print("== KLAAR: alle onderdelen gerenderd ==")
		quit(0)
		return
	bezig = te_doen.pop_front()
	var pad = "res://obj_" + bezig + ".json"
	var f = FileAccess.open(pad, FileAccess.READ)
	if f == null:
		print("  LET OP: ", pad, " ontbreekt — overgeslagen")
		_volgende()
		return
	var j = JSON.new()
	if j.parse(f.get_as_text()) != OK:
		print("  FOUT in JSON van ", bezig)
		_volgende()
		return
	f.close()
	var meta = j.data

	# kleuren uit het spel (AMBIENT.CBK)
	var kleuren = meta.get("kleuren", {})
	var mat_dozen = {}
	var aantal_driehoeken = 0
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
			var kleur = _kleur(kleuren, mat)
			if not mat_dozen.has(mat):
				mat_dozen[mat] = {"punten": [], "normalen": [], "kleuren": []}
			var doos = mat_dozen[mat]
			if idx.size() == 3:
				_driehoek(doos, a, b, c, n, kleur)
				aantal_driehoeken += 1
			elif idx.size() >= 4:
				var d = _punt(hoeken[idx[3]], mid)
				_driehoek(doos, a, b, c, n, kleur)
				_driehoek(doos, a, c, d, n, kleur)
				aantal_driehoeken += 2

	var mid2 = Vector3((minv.x + maxv.x) * 0.5, (minv.y + maxv.y) * 0.5, (minv.z + maxv.z) * 0.5)
	var maat = max(maxv.x - minv.x, maxv.y - minv.y)
	maat = max(maat, maxv.z - minv.z)
	if maat <= 0.001:
		maat = 1.0

	var mesh = ArrayMesh.new()
	var totaal = 0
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
		totaal += verschoven.size()

	# vorige scène opruimen
	for c in get_root().get_children():
		c.queue_free()

	var wortel = Node3D.new()
	var mi = MeshInstance3D.new()
	mi.mesh = mesh
	var mat3d = StandardMaterial3D.new()
	mat3d.vertex_color_use_as_albedo = true
	mat3d.cull_mode = BaseMaterial3D.CULL_DISABLED
	mi.material_override = mat3d
	wortel.add_child(mi)

	# grondvlak net onder het model, op maat
	var vloer = MeshInstance3D.new()
	var vm = PlaneMesh.new()
	vm.size = Vector2(maat * 3.0, maat * 3.0)
	vloer.mesh = vm
	var vmat = StandardMaterial3D.new()
	vmat.albedo_color = Color(0.30, 0.29, 0.25)
	vloer.material_override = vmat
	vloer.position = Vector3(0, (minv.y - mid2.y) - maat * 0.02 - 0.01, 0)
	wortel.add_child(vloer)

	var zon = DirectionalLight3D.new()
	zon.rotation_degrees = Vector3(-52, 28, 0)
	zon.light_energy = 1.7
	wortel.add_child(zon)
	var omgev = WorldEnvironment.new()
	var env = Environment.new()
	env.background_mode = Environment.BG_COLOR
	env.background_color = Color(0.10, 0.12, 0.16)
	env.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	env.ambient_light_color = Color(0.60, 0.62, 0.68)
	env.ambient_light_energy = 0.9
	omgev.environment = env
	wortel.add_child(omgev)

	# camera DICHT op het model, schuin van voren
	var cam = Camera3D.new()
	var afst = maat * 1.9 + 2.0
	cam.position = Vector3(afst * 0.42, afst * 0.52, afst * 0.85)
	cam.fov = 40
	wortel.add_child(cam)
	get_root().add_child(wortel)
	cam.look_at_from_position(cam.position, Vector3(0, 0, 0), Vector3.UP)
	print("  ", bezig, ": ", meta["totalen"]["hoekpunten"], " hoekpunten, ",
		meta["totalen"]["vlakken"], " vlakken, ", aantal_driehoeken, " driehoeken, maat ",
		snappedf(maxv.x - minv.x, 0.01), " x ", snappedf(maxv.y - minv.y, 0.01), " x ",
		snappedf(maxv.z - minv.z, 0.01))
	frames = 0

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
	if bezig == null:
		return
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
		var pad = UITVOER + bezig + ".png"
		var fout = beeld.save_png(pad)
		print("     -> ", pad, " ", w, "x", h, ", ", snappedf(pct, 0.1), "% gevuld, ",
			("opgeslagen" if fout == OK else "MISLUKT"))
		bezig = null
		_volgende()
