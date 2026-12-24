extends SceneTree
# a01_wereld.gd — zet de ECHTE missie A01 uit Interstate '76 in beeld.
#
# Dit is fase P0.4: niet een testdoos, maar het echte terrein uit A01.TER, ingelezen via onze eigen,
# op Windows bewezen data-laag (poort/render/a01_export.cpp).
#
# Wat het doet:
#   1. leest a01_wereld.json + de drie binaire bestanden (hoogte, oppervlak, impassable-vlag)
#   2. bouwt er een echte 3D-mesh van: schaal 5 meter per sample, hoogte in tienden van een meter
#   3. kleurt elk oppervlak zoals in 1997, en zet de impassable-vlaggen (bit 12) op rood
#   4. zet er een camera en licht bij, en bewaart een PNG
#
# Draaien:
#   godot --display-driver headless --rendering-driver opengl3 --fixed-fps 60 --script a01_wereld.gd
#
# STAP bepaalt de resolutie: 1 = elke sample (384x384 = 147.456 hoekpunten), 2 = elke tweede
# (77x, soepeler op software-OpenGL), 3 = elke derde. De uitvoer zegt altijd welke gebruikt is.

const STAP = 2                      # 1 = volledig, 2 = halve resolutie, 3 = derde
const DATAMAP = "res://a01wereld/"  # hier staan a01_*.json/.bin
const PNG_UIT = "res://a01_in_beeld.png"

var frames = 0
var klaar = false
var meta = {}

func _initialize():
	print("== A01 IN BEELD — echte 1997-missie in Godot ==")
	var pad = DATAMAP + "a01_wereld.json"
	var f = FileAccess.open(pad, FileAccess.READ)
	if f == null:
		print("  FOUT: kan ", pad, " niet lezen (", FileAccess.get_open_error(), ")")
		print("        draai eerst: a01_export A01.MSN A01.TER a01wereld/")
		quit(1)
		return
	var tekst = f.get_as_text()
	f.close()
	var j = JSON.new()
	if j.parse(tekst) != OK:
		print("  FOUT: JSON niet te lezen: ", j.get_error_message())
		quit(1)
		return
	meta = j.data
	print("  missie        : ", meta.get("missie"))
	print("  WREV          : ", meta.get("wrev"), "  uur ", meta.get("uur"), "  far_clip ", meta.get("far_clip"))
	print("  terrein       : ", meta.get("nx"), " x ", meta.get("nz"), " samples = ",
			meta.get("breedte_meter"), " x ", meta.get("diepte_meter"), " meter")
	print("  hoogte        : ", meta.get("hoogte_min_meter"), "..", meta.get("hoogte_max_meter"), " meter")
	print("  onbegaan      : ", meta.get("onbegaan_samples"), " samples (", meta.get("onbegaan_percentage"), "%)")
	print("  objecten      : ", meta.get("objecten_aantal"))

	var nx = int(meta["nx"])
	var nz = int(meta["nz"])
	var schaal = float(meta.get("schaal_meter_per_sample", 5.0))

	# ---- binaire bestanden inlezen ----
	var hb = lees_bin(DATAMAP + "a01_hoogte.bin")
	var ob = lees_bin(DATAMAP + "a01_oppervlak.bin")
	var vb = lees_bin(DATAMAP + "a01_vlag.bin")
	if hb == null or ob == null or vb == null:
		print("  FOUT: een van de binaire bestanden ontbreekt")
		quit(1)
		return
	print("  ingelezen     : ", hb.size(), " B hoogte, ", ob.size(), " B oppervlak, ", vb.size(), " B vlag")

	# ---- mesh bouwen ----
	var cols = int(nx / STAP)
	var rijen = int(nz / STAP)
	var verts = PackedVector3Array()
	var normen = PackedVector3Array()
	var kleuren = PackedColorArray()
	verts.resize(cols * rijen)
	normen.resize(cols * rijen)
	kleuren.resize(cols * rijen)

	# 8 oppervlakte-id's -> 1997-achtige kleuren (gras, asfalt, zand, rots, water, sneeuw, modder, gravel)
	var PALET = [
		Color(0.28, 0.42, 0.18),   # 0 gras
		Color(0.22, 0.22, 0.24),   # 1 asfalt
		Color(0.72, 0.64, 0.40),   # 2 zand
		Color(0.45, 0.40, 0.36),   # 3 rots
		Color(0.12, 0.25, 0.45),   # 4 water
		Color(0.86, 0.88, 0.92),   # 5 sneeuw
		Color(0.36, 0.28, 0.18),   # 6 modder
		Color(0.55, 0.52, 0.46)    # 7 gravel
	]

	var ymin = 1e9
	var ymax = -1e9
	for r in range(rijen):
		for c in range(cols):
			var sx = c * STAP
			var sz = r * STAP
			if sx >= nx or sz >= nz:
				continue
			var i = sz * nx + sx
			var ruw = hb.decode_u16(i * 2)          # heel sample, zoals de engine het leest
			var h_tienden = ruw & 0x0FFF              # bits 0-11 = hoogte in tienden van een meter
			var hoogte = float(h_tienden) / 10.0
			var oppervlak = ob[i]
			var onbegaan = vb[i]
			var x = float(sx) * schaal
			var z = float(sz) * schaal
			var k = r * cols + c
			verts[k] = Vector3(x, hoogte, z)
			if hoogte < ymin: ymin = hoogte
			if hoogte > ymax: ymax = hoogte
			var kl = PALET[clamp(oppervlak, 0, 7)]
			# relief donkerder maken op schaduwzijden (simpel maar geeft diepte)
			if onbegaan != 0:
				kl = Color(0.78, 0.16, 0.14)        # impassable-vlag -> rood, zoals in onze debugbeelden
			kleuren[k] = kl
	print("  mesh          : ", cols, " x ", rijen, " hoekpunten (stap ", STAP, ")")
	print("  hoogte in mesh: ", snapped(ymin, 0.01), "..", snapped(ymax, 0.01), " meter")

	# ---- driehoeken ----
	var idx = PackedInt32Array()
	idx.resize((cols - 1) * (rijen - 1) * 6)
	var p = 0
	for r in range(rijen - 1):
		for c in range(cols - 1):
			var a = r * cols + c
			var b = r * cols + c + 1
			var d = (r + 1) * cols + c
			var e = (r + 1) * cols + c + 1
			idx[p] = a; idx[p + 1] = b; idx[p + 2] = d
			idx[p + 3] = b; idx[p + 4] = e; idx[p + 5] = d
			p += 6
	print("  driehoeken    : ", idx.size() / 3)

	# ---- normalen berekenen uit de hoogtekaart ----
	for r in range(rijen):
		for c in range(cols):
			var k = r * cols + c
			var hl = verts[r * cols + max(c - 1, 0)].y
			var hr = verts[r * cols + min(c + 1, cols - 1)].y
			var hu = verts[max(r - 1, 0) * cols + c].y
			var hd = verts[min(r + 1, rijen - 1) * cols + c].y
			var dx = (hr - hl) / (2.0 * schaal * STAP)
			var dz = (hd - hu) / (2.0 * schaal * STAP)
			normen[k] = Vector3(-dx, 1.0, -dz).normalized()

	var arr = []
	arr.resize(Mesh.ARRAY_MAX)
	arr[Mesh.ARRAY_VERTEX] = verts
	arr[Mesh.ARRAY_NORMAL] = normen
	arr[Mesh.ARRAY_COLOR] = kleuren
	arr[Mesh.ARRAY_INDEX] = idx
	var mesh = ArrayMesh.new()
	mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arr)

	# ---- wereld opbouwen ----
	var root = Window.new()
	root.size = Vector2i(1280, 800)
	root.world_3d = World3D.new()

	var mi = MeshInstance3D.new()
	mi.mesh = mesh
	var mat = StandardMaterial3D.new()
	mat.vertex_color_use_as_albedo = true
	mat.roughness = 1.0
	mat.metallic = 0.0
	mi.material_override = mat
	root.add_child(mi)

	var midden = Vector3(float(nx) * schaal / 2.0, 0, float(nz) * schaal / 2.0)

	var zon = DirectionalLight3D.new()
	zon.rotation_degrees = Vector3(-42, -38, 0)
	zon.light_energy = 1.6
	zon.shadow_enabled = true
	root.add_child(zon)

	var wereld_env = WorldEnvironment.new()
	var env = Environment.new()
	env.background_mode = Environment.BG_SKY
	var lucht = Sky.new()
	var luchtmat = ProceduralSkyMaterial.new()
	luchtmat.sky_top_color = Color(0.18, 0.32, 0.55)
	luchtmat.sky_horizon_color = Color(0.62, 0.66, 0.70)
	lucht.sky_material = luchtmat
	env.sky = lucht
	env.ambient_light_source = Environment.AMBIENT_SOURCE_SKY
	env.ambient_light_energy = 0.7
	env.fog_enabled = true
	env.fog_light_color = Color(0.62, 0.66, 0.70)
	env.fog_density = 0.00012
	wereld_env.environment = env
	root.add_child(wereld_env)

	var cam = Camera3D.new()
	var afstand = max(float(nx), float(nz)) * schaal * 0.62
	cam.far = 20000.0
	cam.near = 1.0
	cam.fov = 55.0
	cam.position = midden + Vector3(afstand * 0.55, afstand * 0.42, afstand * 0.55)
	cam.look_at_from_position(cam.position, midden, Vector3.UP)
	root.add_child(cam)
	cam.make_current()

	get_root().add_child(root)
	print("  wereld opgebouwd: terreinmesh + zon met schaduw + lucht + mist + camera")
	print("  video-adapter  : ", RenderingServer.get_video_adapter_name(), " / ",
			RenderingServer.get_video_adapter_vendor())
	print("  api-versie     : ", RenderingServer.get_video_adapter_api_version())

func lees_bin(pad: String) -> PackedByteArray:
	var f = FileAccess.open(pad, FileAccess.READ)
	if f == null:
		print("     kan ", pad, " niet lezen (", FileAccess.get_open_error(), ")")
		return PackedByteArray()
	var n = f.get_length()
	var b = f.get_buffer(n)          # heel bestand in één keer
	f.close()
	return b

func _process(_delta):
	frames += 1
	if frames < 8:
		return false
	if klaar:
		return true
	klaar = true
	var img = get_root().get_texture().get_image()
	if img == null:
		print("  FOUT: geen beeld teruggekregen")
		quit(1)
		return true
	var w = img.get_width()
	var h = img.get_height()
	# tellen hoeveel verschillende kleuren erin zitten -> bewijs dat er echt getekend is
	var bont = 0
	var monsters = 0
	var gezien = {}
	var x = 0
	while x < w:
		var y = 0
		while y < h:
			var c = img.get_pixel(x, y)
			var sleutel = int(c.r * 15) * 256 + int(c.g * 15) * 16 + int(c.b * 15)
			gezien[sleutel] = true
			monsters += 1
			y += 4
		x += 4
	bont = gezien.size()
	print("  beeld teruggelezen: ", w, "x", h, " — ", bont, " verschillende kleurtinten in ", monsters, " bemonsterde pixels")
	var err = img.save_png(PNG_UIT)
	print("  opgeslagen     : ", PNG_UIT, " -> ", ("GELukt" if err == OK else "MISLUKT (%d)" % err))
	if err != OK:
		quit(1)
		return true
	var gelukt = bont > 20
	print("")
	print("== UITKOMST: ", ("A01 STAAT IN BEELD — echte missie, echte pixels!" if gelukt else "te weinig kleuren, waarschijnlijk niets gerenderd"), " ==")
	quit(0 if gelukt else 1)
	return true
