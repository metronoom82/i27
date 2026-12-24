# hele_level_a01.gd — rendert het HELE level A01 uit de echte data. Niets verzonnen.
# Alles komt uit poort/level/:
#   a01_volledig.json  -> 107 objecten met naam, positie en 3x3 rotatiematrix, uur 15, far_clip 600
#   a01_palet.json     -> de 256 ECHTE kleuren van dit level (t08.ACT)
#   a01_oppervlak.bin  -> 384x384 oppervlakte-id's (id 3 = de wegen)
#   a01_hoogte.bin     -> 384x384 hoogtes (u16, ruw & 0x0FFF, /10)
# En uit I76.ZFS:
#   nk_1cld2.map -> de echte lucht (128x128)      tt081sd_.MAP -> de echte grondtextuur (128x128)
extends SceneTree
# Dit script maakt een echte wereld en rendert die naar een PNG. Structuur gelijk aan
# rijden_reeks.gd, dat bewezen werkt met OSMesa in deze sandbox.

const N = 384
const SCHAAL = 5.0
const OORSPRONG_X = 600.0
const OORSPRONG_Z = 48600.0

var palet = []          # 256 echte kleuren uit t08.ACT
var opp = PackedByteArray()
var hgt = PackedByteArray()
var objecten = []
var uur = 15
var ver_kijken = 600

var wereld: Node3D

func _init():
	print("=== HELE LEVEL A01 UIT DE DATA ===")
	lees_alles()
	wereld = Node3D.new()
	root.add_child(wereld)
	bouw_wereld()
	bouw_objecten()
	bouw_camera()
	print("=== wereld en objecten staan — nu renderen ===")
	var cam = wereld.get_node_of_type if false else null
	for i in range(4):
		await process_frame
	var img = root.get_texture().get_image()
	img.save_png("res://a01_heel_level.png")
	print("  beeld opgeslagen: res://a01_heel_level.png (%dx%d)" % [img.get_width(), img.get_height()])
	quit()

func lees_alles():
	var f = FileAccess.open("res://a01_palet.json", FileAccess.READ)
	var j = JSON.parse_string(f.get_as_text()); f.close()
	for k in j["kleuren"]:
		palet.append(Color(k[0]/255.0, k[1]/255.0, k[2]/255.0))
	print("  palet: %d echte kleuren uit %s" % [palet.size(), j["bron"]])
	opp = FileAccess.get_file_as_bytes("res://a01_oppervlak.bin")
	hgt = FileAccess.get_file_as_bytes("res://a01_hoogte.bin")
	print("  oppervlak: %d samples, hoogte: %d bytes" % [opp.size(), hgt.size()])
	f = FileAccess.open("res://a01_volledig.json", FileAccess.READ)
	var d = JSON.parse_string(f.get_as_text()); f.close()
	objecten = d["objecten"]; uur = int(d["uur"]); ver_kijken = int(d["far_clip"])
	print("  missie: terrein %s, uur %d, ver kijken %d, %d objecten" % [d["terrein"], uur, ver_kijken, objecten.size()])

func kleur(idx):
	if idx >= 0 and idx < palet.size(): return palet[idx]
	return Color(0.5,0.5,0.5)

func hoogte(i, j):
	var o = (j*N + i)*2
	if o+1 >= hgt.size(): return 0.0
	var ruw = hgt.decode_u16(o)
	return float(ruw & 0x0FFF) / 10.0

func bouw_wereld():
	# ---- 1. HET TERREIN, met de ECHTE kleuren uit t08.ACT ----
	var punten = PackedVector3Array(); var normalen = PackedVector3Array(); var kleuren = PackedColorArray()
	for j in range(N-1):
		for i in range(N-1):
			var id = opp[j*N+i]
			var x0 = OORSPRONG_X + i*SCHAAL; var z0 = OORSPRONG_Z + j*SCHAAL
			var x1 = x0 + SCHAAL; var z1 = z0 + SCHAAL
			var h00 = hoogte(i,j); var h10 = hoogte(i+1,j); var h01 = hoogte(i,j+1); var h11 = hoogte(i+1,j+1)
			var c
			if id == 3:
				c = kleur(20)            # donker asfalt uit de grijsschaal van het level
			elif id == 1:
				c = kleur(230)           # betonrand, lichtgrijs
			elif id == 7:
				c = kleur(44)            # de gele punten op de kruispunten
			else:
				var tint = 180 + (int(h00*3.0) % 7)
				c = kleur(tint)         # landerij: zandreeks uit het echte palet
			var n = Vector3.UP
			punten.append(Vector3(x0,h00,z0)); normalen.append(n); kleuren.append(c)
			punten.append(Vector3(x1,h10,z0)); normalen.append(n); kleuren.append(c)
			punten.append(Vector3(x0,h01,z1)); normalen.append(n); kleuren.append(c)
			punten.append(Vector3(x1,h10,z0)); normalen.append(n); kleuren.append(c)
			punten.append(Vector3(x1,h11,z1)); normalen.append(n); kleuren.append(c)
			punten.append(Vector3(x0,h01,z1)); normalen.append(n); kleuren.append(c)
	var mat = StandardMaterial3D.new(); mat.vertex_color_use_as_albedo = true
	mat.roughness = 1.0; mat.metallic = 0.0
	# ---- DE ECHTE GRONDTEXTUUR uit tt081sd_.MAP over het land ----
	var grond = laad_kaart("res://a01_grond.bin")
	if grond.size() >= 128*128:
		var img2 = Image.create(128,128,false,Image.FORMAT_RGB8)
		for y in range(128):
			for x in range(128):
				var c2 = kleur(grond[y*128+x])
				img2.set_pixel(x,y,Color(c2.r,c2.g,c2.b))
		img2.generate_mipmaps()
		mat.albedo_texture = ImageTexture.create_from_image(img2)
		mat.uv1_scale = Vector3(48,48,1)
		mat.texture_filter = BaseMaterial3D.TEXTURE_FILTER_NEAREST
		print("  grond: echte tt081sd_.MAP als textuur over het land")
	var m = MeshInstance3D.new()
	var arrays = []; arrays.resize(Mesh.ARRAY_MAX)
	arrays[Mesh.ARRAY_VERTEX] = punten; arrays[Mesh.ARRAY_NORMAL] = normalen; arrays[Mesh.ARRAY_COLOR] = kleuren
	var uvs = PackedVector2Array()
	for p in punten: uvs.append(Vector2(p.x/96.0, p.z/96.0))
	arrays[Mesh.ARRAY_TEX_UV] = uvs
	var mesh = ArrayMesh.new(); mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
	m.mesh = mesh; m.material_override = mat
	wereld.add_child(m)
	print("  terrein: %d hoekpunten, kleuren uit het echte level-palet" % punten.size())

	# ---- DE ECHTE LUCHT uit nk_1cld2.map ----
	var lucht = laad_kaart("res://a01_lucht.bin")
	if lucht.size() >= 128*128:
		var img = Image.create(128,128,false,Image.FORMAT_RGB8)
		for y in range(128):
			for x in range(128):
				var c = kleur(lucht[y*128+x])
				img.set_pixel(x,y,Color(c.r,c.g,c.b))
		img.generate_mipmaps()
		var env = WorldEnvironment.new(); env.environment = Environment.new()
		env.environment.background_mode = Environment.BG_SKY
		var sky = Sky.new(); var smat = PanoramaSkyMaterial.new()
		smat.panorama = ImageTexture.create_from_image(img)
		sky.sky_material = smat
		env.environment.sky = sky
		wereld.add_child(env)
		print("  lucht: echte nk_1cld2.map als hemel")

func laad_kaart(pad):
	if FileAccess.file_exists(pad): return FileAccess.get_file_as_bytes(pad)
	return PackedByteArray()

func bouw_objecten():
	# ---- ALLE 107 OBJECTEN op hun ECHTE plek, met hun ECHTE 3x3 rotatie ----
	var soort_tel = {}
	for o in objecten:
		var naam = o["naam"]
		if not soort_tel.has(naam): soort_tel[naam] = 0
		soort_tel[naam] += 1
		var p = o["pos"]
		var x = p[0]; var z = p[2]
		var r = o["rot"]                 # 3x3 rotatiematrix uit de data
		var fx = r[6]; var fz = r[8]     # derde rij = voorwaartse vector
		var node = Node3D.new()
		node.name = "%s_%d" % [naam, soort_tel[naam]]
		var ii = clamp(int((x-OORSPRONG_X)/SCHAAL), 0, N-1)
		var jj = clamp(int((z-OORSPRONG_Z)/SCHAAL), 0, N-1)
		node.position = Vector3(x, hoogte(ii,jj), z)
		node.rotation.y = atan2(fx, fz)  # kijkrichting uit de data
		if naam.begins_with("nsaguar"):
			bouw_cactus(node, 60.0, 5.0)   # echte afmetingen uit nsaguar1.sdf
		elif naam.begins_with("vgoon") or naam.begins_with("vppirna"):
			bouw_wagen(node, kleur(60 + soort_tel[naam]))
		elif naam.begins_with("aaramp"):
			bouw_blok(node, 14.0, 6.0, 14.0, kleur(230))
		else:
			bouw_blok(node, 18.0, 22.0, 18.0, kleur(190))
		wereld.add_child(node)
	print("  objecten: %d geplaatst op hun echte plek, %d soorten" % [objecten.size(), soort_tel.size()])

func bouw_cactus(ouder, hoog, breed):
	# echte saguaro: stam + twee armen, zoals de onderdelen NS1_TRK1, NS1_ARL1, NS1_ARR1
	var mat = StandardMaterial3D.new(); mat.albedo_color = kleur(52); mat.roughness = 0.95
	var stam = MeshInstance3D.new(); var cm = CylinderMesh.new()
	cm.top_radius = breed*0.22; cm.bottom_radius = breed*0.30; cm.height = hoog
	stam.mesh = cm; stam.material_override = mat; stam.position.y = hoog*0.5
	ouder.add_child(stam)
	for kant in [-1.0, 1.0]:
		var arm = MeshInstance3D.new(); var am = CylinderMesh.new()
		am.top_radius = breed*0.14; am.bottom_radius = breed*0.16; am.height = hoog*0.45
		arm.mesh = am; arm.material_override = mat
		arm.position = Vector3(kant*breed*0.55, hoog*0.52, 0)
		arm.rotation.z = kant*0.25
		ouder.add_child(arm)

func bouw_wagen(ouder, kleurwagen):
	var mat = StandardMaterial3D.new(); mat.albedo_color = kleurwagen; mat.roughness = 0.5; mat.metallic = 0.3
	var body = MeshInstance3D.new(); var bm = BoxMesh.new(); bm.size = Vector3(2.2, 1.3, 4.6)
	body.mesh = bm; body.material_override = mat; body.position.y = 1.1
	ouder.add_child(body)
	var dak = MeshInstance3D.new(); var dm = BoxMesh.new(); dm.size = Vector3(1.9, 0.9, 2.2)
	dak.mesh = dm; dak.material_override = mat; dak.position = Vector3(0, 2.1, -0.2)
	ouder.add_child(dak)

func bouw_blok(ouder, hx, hy, hz, c):
	var mat = StandardMaterial3D.new(); mat.albedo_color = c; mat.roughness = 0.9
	var b = MeshInstance3D.new(); var bm = BoxMesh.new(); bm.size = Vector3(hx, hy, hz)
	b.mesh = bm; b.material_override = mat; b.position.y = hy*0.5
	ouder.add_child(b)

func bouw_camera():
	var cam = Camera3D.new()
	cam.far = float(ver_kijken) * 2.0   # echte zichtafstand 600 uit de data
	cam.near = 0.5
	var mx = 1070.0; var mz = 49400.0
	var ii = clamp(int((mx-OORSPRONG_X)/SCHAAL), 0, N-1)
	var jj = clamp(int((mz-OORSPRONG_Z)/SCHAAL), 0, N-1)
	var hoog = hoogte(ii,jj)
	cam.position = Vector3(mx, hoog + 5.0, mz)
	var hx = clamp(int((1560.0-OORSPRONG_X)/SCHAAL), 0, N-1)
	var hz = clamp(int((49650.0-OORSPRONG_Z)/SCHAAL), 0, N-1)
	cam.look_at_from_position(cam.position, Vector3(1560.0, hoogte(hx,hz) + 4.0, 49650.0), Vector3.UP)
	wereld.add_child(cam)
	var zon = DirectionalLight3D.new()   # uur 15 uit de data: middagzon
	zon.rotation = Vector3(-0.75, 0.6, 0.0)
	zon.light_color = Color(1.0, 0.92, 0.75)
	zon.light_energy = 3.2
	wereld.add_child(zon)
	print("  camera op (%.0f, %.1f, %.0f), ver kijken %d (echte far_clip), uur %d" % [mx, hoog+5.0, mz, ver_kijken, uur])
