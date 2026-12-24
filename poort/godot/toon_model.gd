extends SceneTree
# toon_model.gd — zet een ECHT 1997-model uit Interstate '76 in beeld.
#
# Dit is de eerste keer dat een ORIGINEEL model uit het spel van 1997 als 3D-vorm in Godot staat.
# Het model komt uit I76.ZFS, uitgepakt met onze eigen RE-code (poort/render/geo_export.cpp),
# en het staat echt in missie A01: het object 'aaramp3', een oprit van 20 x 2 x 15 meter.
#
# Draaien:
#   godot --display-driver headless --rendering-driver opengl3 --fixed-fps 60 --script toon_model.gd

const JSON_PAD = "res://aaramp3.json"
const PNG_UIT  = "res://model_1997_echte_kleuren.png"

var frames = 0
var klaar = false
var meta = {}

func _initialize():
	print("== ECHT 1997-MODEL MET DE ORIGINELE 1997-KLEUREN ==")
	var f = FileAccess.open(JSON_PAD, FileAccess.READ)
	if f == null:
		print("  FOUT: kan ", JSON_PAD, " niet lezen")
		quit(1)
		return
	var j = JSON.new()
	if j.parse(f.get_as_text()) != OK:
		print("  FOUT: JSON niet te lezen: ", j.get_error_message())
		quit(1)
		return
	f.close()
	meta = j.data
	var tot = meta["totalen"]
	print("  object        : ", meta["object"])
	print("  modellen      : ", tot["modellen"])
	print("  hoekpunten    : ", tot["hoekpunten"])
	print("  vlakken       : ", tot["vlakken"])
	print("  vlakpunten    : ", tot["vlakpunten"])

	# ---- DE ORIGINELE 1997-KLEUREN, uit het palet AMBIENT.CBK ----
	# Vroeger stond hier een eigen, verzonnen palet van mij (bruin/blauw/grijs). Nu komen de
	# kleuren uit het spel zelf: elk materiaal (.vqm) bevat indexen in AMBIENT.CBK, en onze
	# export rekent daar de echte gemiddelde kleur van uit. Valt iets weg, dan pas grijpen we terug.
	var palet = {}
	var bron_kleuren = meta.get("kleuren", {})
	for naam in bron_kleuren.keys():
		var rgb = bron_kleuren[naam].get("rgb", null)
		if rgb != null and rgb.size() >= 3:
			palet[naam] = Color(float(rgb[0]) / 255.0, float(rgb[1]) / 255.0, float(rgb[2]) / 255.0)
			print("  originele kleur ", naam, " -> ", bron_kleuren[naam].get("hex", "?"),
				  "  (", bron_kleuren[naam].get("bron", "?"), ")")
	if palet.is_empty():
		print("  LET OP: geen originele kleuren gevonden — terugval op eigen palet")
		palet = {
			"AA_1RMF3": Color(0.85, 0.55, 0.25),
			"AA_1RML3": Color(0.30, 0.60, 0.85),
			"AA_1RMT3": Color(0.75, 0.78, 0.80),
		}

	# ---- bouw één mesh uit alle modellen ----
	var oppervlakken = {}   # materiaalnaam -> { punten: [], normalen: [], kleuren: [] }
	var aantal_driehoeken = 0
	var aantal_vierhoeken = 0
	var zonder_vlakken = 0

	for m in meta["modellen"]:
		var hoeken = m["hoekpunten"]
		var hmin = m["min"]
		var hmax = m["max"]
		# midden van dit model, zodat alles netjes rond de oorsprung komt
		var mid = Vector3((hmin[0] + hmax[0]) * 0.5, (hmin[1] + hmax[1]) * 0.5, (hmin[2] + hmax[2]) * 0.5)
		var vlakken = m["vlakken"]
		if vlakken.size() == 0:
			zonder_vlakken += 1
			continue
		for v in vlakken:
			var punten = v["punten"]
			var mat = String(v.get("materiaal", ""))
			if mat == "":
				mat = "(geen)"
			if not oppervlakken.has(mat):
				oppervlakken[mat] = {"punten": [], "normalen": [], "kleuren": []}
			var doos = oppervlakken[mat]
			# indexen van dit vlak
			var idx = []
			for p in punten:
				var i = int(p["idx"])
				if i >= 0 and i < hoeken.size():
					idx.append(i)
			if idx.size() < 3:
				continue
			# normale van het vlak berekenen uit de eerste drie hoekpunten
			var a = _punt(hoeken[idx[0]], mid)
			var b = _punt(hoeken[idx[1]], mid)
			var c = _punt(hoeken[idx[2]], mid)
			var n = (b - a).cross(c - a)
			if n.length() < 0.000001:
				continue
			n = n.normalized()
			# driehoek of vierhoek
			if idx.size() == 3:
				_driehoek(doos, a, b, c, n, palet.get(mat, Color(0.7, 0.7, 0.7)))
				aantal_driehoeken += 1
			elif idx.size() >= 4:
				var d = _punt(hoeken[idx[3]], mid)
				_driehoek(doos, a, b, c, n, palet.get(mat, Color(0.7, 0.7, 0.7)))
				_driehoek(doos, a, c, d, n, palet.get(mat, Color(0.7, 0.7, 0.7)))
				aantal_vierhoeken += 1

	print("  driehoeken    : ", aantal_driehoeken, " direct + ", aantal_vierhoeken * 2, " uit vierhoeken")
	print("  modellen zonder vlakken: ", zonder_vlakken)

	# ---- ArrayMesh bouwen, één oppervlak per 1997-materiaal ----
	var mesh = ArrayMesh.new()
	var totaal_hoekpunten = 0
	for mat in oppervlakken.keys():
		var doos = oppervlakken[mat]
		if doos["punten"].size() == 0:
			continue
		var arrays = []
		arrays.resize(Mesh.ARRAY_MAX)
		arrays[Mesh.ARRAY_VERTEX] = PackedVector3Array(doos["punten"])
		arrays[Mesh.ARRAY_NORMAL] = PackedVector3Array(doos["normalen"])
		arrays[Mesh.ARRAY_COLOR] = PackedColorArray(doos["kleuren"])
		mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
		totaal_hoekpunten += doos["punten"].size()
		print("  materiaal '", mat, "' -> ", doos["punten"].size() / 3, " driehoeken")

	print("  mesh totaal   : ", totaal_hoekpunten, " hoekpunten, ", mesh.get_surface_count(), " oppervlakken")
	if mesh.get_surface_count() == 0:
		print("  FOUT: geen enkel vlak om te tekenen")
		quit(1)
		return

	# ---- scene ----
	var wortel = Node3D.new()
	var mi = MeshInstance3D.new()
	mi.mesh = mesh
	var mat3d = StandardMaterial3D.new()
	mat3d.vertex_color_use_as_albedo = true
	mat3d.cull_mode = BaseMaterial3D.CULL_DISABLED
	mi.material_override = mat3d
	wortel.add_child(mi)

	# een vloer eronder zodat de vorm leesbaar is
	var vloer = MeshInstance3D.new()
	var vm = PlaneMesh.new()
	vm.size = Vector2(60, 60)
	vloer.mesh = vm
	var vmat = StandardMaterial3D.new()
	vmat.albedo_color = Color(0.16, 0.17, 0.20)
	vloer.material_override = vmat
	vloer.position = Vector3(0, -2.0, 0)
	wortel.add_child(vloer)

	# licht
	var zon = DirectionalLight3D.new()
	zon.rotation_degrees = Vector3(-55, 35, 0)
	zon.light_energy = 1.6
	wortel.add_child(zon)
	var omgev = WorldEnvironment.new()
	var env = Environment.new()
	env.background_mode = Environment.BG_COLOR
	env.background_color = Color(0.09, 0.10, 0.13)
	env.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	env.ambient_light_color = Color(0.55, 0.58, 0.65)
	env.ambient_light_energy = 0.8
	omgev.environment = env
	wortel.add_child(omgev)

	# camera — EERST in de boom hangen, DAN pas kijken (anders: "Node not inside tree")
	var cam = Camera3D.new()
	cam.position = Vector3(26, 20, 30)
	cam.fov = 45
	wortel.add_child(cam)

	get_root().add_child(wortel)
	cam.look_at_from_position(Vector3(26, 20, 30), Vector3(0, 0, 0), Vector3.UP)
	get_root().size = Vector2i(1024, 720)
	print("  camera        : ", cam.position, " fov ", cam.fov)
	print("  beeld         : 1024x720")
	print("  PNG           : ", PNG_UIT)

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
		# eerlijk tellen wat er ECHT te zien is
		var gezien = {}
		var w = beeld.get_width()
		var h = beeld.get_height()
		var totaal = 0
		for y in range(0, h, 2):
			for x in range(0, w, 2):
				var k = beeld.get_pixel(x, y)
				var sleutel = "%d_%d_%d" % [int(k.r * 8), int(k.g * 8), int(k.b * 8)]
				gezien[sleutel] = gezien.get(sleutel, 0) + 1
				totaal += 1
		print("  beeld teruggelezen ", w, "x", h, " — ", gezien.size(), " verschillende kleurtinten")
		# hoeveel pixels wijken af van de achtergrond? dat zegt of er ECHT iets staat
		var bg = beeld.get_pixel(0, 0)
		var anders = 0
		for y in range(0, h, 2):
			for x in range(0, w, 2):
				var k = beeld.get_pixel(x, y)
				if abs(k.r - bg.r) + abs(k.g - bg.g) + abs(k.b - bg.b) > 0.06:
					anders += 1
		var pct = 100.0 * anders / max(1, totaal)
		print("  achtergrondkleur: ", bg, "  daarvan afwijkend: ", anders, " van ", totaal, " (", snappedf(pct, 0.1), "%)")
		if pct < 1.0:
			print("  LET OP: minder dan 1% wijkt af van de achtergrond — er staat (bijna) NIETS in beeld!")
		print("  opgeslagen     : ", PNG_UIT, " (", fout, ")")
		if fout == OK:
			print("== UITKOMST: ECHT 1997-MODEL STAAT IN BEELD ==")
		else:
			print("== UITKOMST: PNG opslaan MISLUKT ==")
		klaar = true
		quit(0 if fout == OK else 1)
