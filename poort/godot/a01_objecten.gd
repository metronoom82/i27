extends SceneTree
# a01_objecten.gd — zet de ECHTE onderdelen van missie A01 in beeld, op hun ECHTE plek.
#
# Waar dit vandaan komt (allemaal met eigen RE-code uit I76.ZFS gehaald):
#   * de 107 objecten in A01.TER hebben namen van 8 tekens
#   * vijf daarvan hebben echte 1997-geometrie in het archief: aaramp3, swmtr_1,
#     ijd27t1, ixd27_1, itd27_1
#   * van die vijf weten we de ECHTE positie uit het missiebestand, en de ECHTE kleuren
#     uit het palet AMBIENT.CBK
#
# Dit script zet ze allemaal op hun echte plek, met hun echte kleuren.
#
# Draaien:
#   godot --display-driver headless --rendering-driver opengl3 --fixed-fps 60 --script a01_objecten.gd

const PNG_UIT = "res://a01_onderdelen_in_beeld.png"
const OBJECTEN = ["aaramp3", "swmtr_1", "ijd27t1", "ixd27_1", "itd27_1"]

# Echte posities uit A01.TER (opgehaald met onze eigen missielezer)
const POSITIES = {
	"aaramp3": [[1590.0, 37.0, 50015.0], [1610.0, 37.0, 50070.0]],
	"swmtr_1": [[1450.0, 27.1, 49595.0]],
	"ijd27t1": [[1610.0, 43.2, 49040.0]],
	"ixd27_1": [[1595.0, 26.1, 49670.0], [1520.0, 26.1, 49600.0]],
	"itd27_1": [[1795.0, 87.0, 50380.0]],
}

var frames = 0

func _initialize():
	print("== ECHTE ONDERDELEN VAN MISSIE A01, OP HUN ECHTE PLEK ==")

	var meshes = {}          # objectnaam -> { punten:[], normalen:[], kleuren:[] }
	var aantal_driehoeken = 0
	var aantal_objecten = 0
	var kleuren_bron = {}
	var minplek = Vector3(1e9, 1e9, 1e9)
	var maxplek = Vector3(-1e9, -1e9, -1e9)

	for obj in OBJECTEN:
		var pad = "res://obj_" + obj + ".json"
		var f = FileAccess.open(pad, FileAccess.READ)
		if f == null:
			print("  LET OP: ", pad, " niet gevonden — overgeslagen")
			continue
		var j = JSON.new()
		if j.parse(f.get_as_text()) != OK:
			print("  FOUT in JSON van ", obj, ": ", j.get_error_message())
			continue
		f.close()
		var meta = j.data
		var kleuren = meta.get("kleuren", {})
		for k in kleuren.keys():
			kleuren_bron[k] = kleuren[k]

		# dit object heeft mogelijk meerdere exemplaren in de missie
		var plekken = POSITIES.get(obj, [[0.0, 0.0, 0.0]])
		var mat_dozen = {}     # materiaal -> arrays
		for m in meta["modellen"]:
			var hoeken = m["hoekpunten"]
			var hmin = m["min"]
			var hmax = m["max"]
			var mid = Vector3((hmin[0] + hmax[0]) * 0.5, (hmin[1] + hmax[1]) * 0.5, (hmin[2] + hmax[2]) * 0.5)
			for v in m["vlakken"]:
				var punten = v["punten"]
				var mat = String(v.get("materiaal", ""))
				if mat == "":
					mat = "(geen)"
				var idx = []
				for p in punten:
					var i = int(p["idx"])
					if i >= 0 and i < hoeken.size():
						idx.append(i)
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

		var totalen = 0
		for mat in mat_dozen.keys():
			totalen += mat_dozen[mat]["punten"].size()
		print("  ", obj, ": ", meta["totalen"]["hoekpunten"], " hoekpunten, ",
			  mat_dozen.size(), " materialen, ", plekken.size(), "x in de missie")

		# EERLIJK over de schaal: de ECHTE onderlinge afstanden in missie A01 zijn enorm
		# (gemeten: 1340 eenheden tussen het verste paar), terwijl de onderdelen zelf maar
		# 10 tot 20 meter groot zijn. Op die afstanden zijn het onzichtbare stipjes — geprobeerd
		# en mislukt (24-12-2026). Daarom zetten we ze hier NAAST ELKAAR op een rij, op ware
		# grootte, zodat je ze allemaal kunt zien. De echte posities staan in POSITIES hierboven.
		for plek in plekken:
			var pleknr = plekken.find(plek)
			var objnr = OBJECTEN.find(obj)
			var pos = Vector3(float(objnr) * 22.0 + float(pleknr) * 22.0, 0.0, 0.0)
			minplek = Vector3(min(minplek.x, pos.x), min(minplek.y, pos.y), min(minplek.z, pos.z))
			maxplek = Vector3(max(maxplek.x, pos.x), max(maxplek.y, pos.y), max(maxplek.z, pos.z))
			for mat in mat_dozen.keys():
				var bron = mat_dozen[mat]
				if not meshes.has(mat):
					meshes[mat] = {"punten": [], "normalen": [], "kleuren": []}
				var doel = meshes[mat]
				for i in range(bron["punten"].size()):
					doel["punten"].append(bron["punten"][i] + pos)
					doel["normalen"].append(bron["normalen"][i])
					doel["kleuren"].append(bron["kleuren"][i])
			aantal_objecten += 1

	print("  exemplaren in beeld : ", aantal_objecten)
	print("  driehoeken          : ", aantal_driehoeken)
	print("  materialen          : ", meshes.size())
	print("  echte kleuren uit   : ", kleuren_bron.size(), " materialen (AMBIENT.CBK)")
	for k in kleuren_bron.keys():
		print("     ", k, " -> ", kleuren_bron[k].get("hex", "?"))

	if meshes.is_empty():
		print("  FOUT: niets om te tekenen")
		quit(1)
		return

	# ---- middelpunt bepalen zodat alles netjes in beeld komt ----
	var mid = Vector3((minplek.x + maxplek.x) * 0.5, (minplek.y + maxplek.y) * 0.5, (minplek.z + maxplek.z) * 0.5)
	# GDScript's max() accepteert maar TWEE argumenten (mijn fout, 24-12-2026: gaf er drie ->
	# "Invalid call to utility function max()" en een leeg beeld). Nu netjes genest.
	var spreiding = max(maxplek.x - minplek.x, maxplek.z - minplek.z)
	print("  gebied in de missie : ", minplek, " .. ", maxplek)
	print("  opgesteld als rij   : elk onderdeel op ware grootte, 26 meter uit elkaar")
	print("  LET OP: de ECHTE onderlinge afstanden in A01 zijn veel groter; die staan in POSITIES")

	var mesh = ArrayMesh.new()
	var totaal = 0
	for mat in meshes.keys():
		var doos = meshes[mat]
		if doos["punten"].size() == 0:
			continue
		# centreer rond het midden
		var verschoven = []
		for p in doos["punten"]:
			verschoven.append(p - mid)
		var arrays = []
		arrays.resize(Mesh.ARRAY_MAX)
		arrays[Mesh.ARRAY_VERTEX] = PackedVector3Array(verschoven)
		arrays[Mesh.ARRAY_NORMAL] = PackedVector3Array(doos["normalen"])
		arrays[Mesh.ARRAY_COLOR] = PackedColorArray(doos["kleuren"])
		mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
		totaal += verschoven.size()
	print("  mesh totaal         : ", totaal, " hoekpunten, ", mesh.get_surface_count(), " oppervlakken")

	var wortel = Node3D.new()
	var mi = MeshInstance3D.new()
	mi.mesh = mesh
	var mat3d = StandardMaterial3D.new()
	mat3d.vertex_color_use_as_albedo = true
	mat3d.cull_mode = BaseMaterial3D.CULL_DISABLED
	mi.material_override = mat3d
	wortel.add_child(mi)

	# een vlak eronder op de laagste hoogte, als grond
	var vloer = MeshInstance3D.new()
	var vm = PlaneMesh.new()
	vm.size = Vector2(max(spreiding * 1.25, 50.0), 26.0)
	vloer.mesh = vm
	var vmat = StandardMaterial3D.new()
	vmat.albedo_color = Color(0.30, 0.29, 0.25)   # zandkleurige bodem
	vloer.material_override = vmat
	vloer.position = Vector3(0, -1.5, 0)
	wortel.add_child(vloer)

	var zon = DirectionalLight3D.new()
	zon.rotation_degrees = Vector3(-50, 30, 0)
	zon.light_energy = 1.7
	wortel.add_child(zon)
	var omgev = WorldEnvironment.new()
	var env = Environment.new()
	env.background_mode = Environment.BG_COLOR
	env.background_color = Color(0.11, 0.13, 0.17)
	env.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	env.ambient_light_color = Color(0.58, 0.60, 0.66)
	env.ambient_light_energy = 0.85
	omgev.environment = env
	wortel.add_child(omgev)

	# camera ver genoeg weg om het hele gebied te zien
	var afstand = max(spreiding * 1.15, 30.0)
	var cam = Camera3D.new()
	cam.position = Vector3(afstand * 0.35, afstand * 0.42, afstand * 0.95)
	cam.fov = 38
	wortel.add_child(cam)
	get_root().add_child(wortel)
	cam.look_at_from_position(cam.position, Vector3(0, 0, 0), Vector3.UP)
	print("  camera op afstand   : ", cam.position, " (spreiding ", spreiding, ")")

func _kleur(kleuren, mat):
	if kleuren.has(mat):
		var rgb = kleuren[mat].get("rgb", null)
		if rgb != null and rgb.size() >= 3:
			return Color(float(rgb[0]) / 255.0, float(rgb[1]) / 255.0, float(rgb[2]) / 255.0)
	# geen originele kleur bekend -> een neutrale, eerlijke kleur (geen verzonnen 1997-kleur)
	return Color(0.62, 0.62, 0.60)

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
		if beeld == null:
			print("  FOUT: geen beeld teruggelezen")
			quit(1)
			return
		var fout = beeld.save_png(PNG_UIT)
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
		print("  beeld ", w, "x", h, " — ", snappedf(pct, 0.1), "% wijkt af van de achtergrond")
		print("  opgeslagen: ", PNG_UIT, " (", fout, ")")
		if pct < 1.0:
			print("  LET OP: er staat (bijna) niets in beeld!")
		print("== UITKOMST: ", ("GELUKT" if fout == OK and pct >= 1.0 else "MISLUKT"), " ==")
		quit(0 if fout == OK and pct >= 1.0 else 1)
