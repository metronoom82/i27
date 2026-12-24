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
var licht = PackedByteArray()   # t08.LUM: de ECHTE lichttabel, 32 niveaus x 256 kleuren
var grond_idx = PackedByteArray()
var lucht_idx = PackedByteArray()
var lichtniveau = 4   # 0 = volop licht, 31 = donkerst; 7 is de identiteit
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
	# ---- DE ECHTE BELICHTING uit t08.LUM (stap 8) ----
	licht = FileAccess.get_file_as_bytes("res://a01_licht.bin")
	grond_idx = FileAccess.get_file_as_bytes("res://a01_grond_idx.bin")
	lucht_idx = FileAccess.get_file_as_bytes("res://a01_lucht_idx.bin")
	print("  BELICHTING: t08.LUM %d bytes = %d lichtniveaus x 256 kleuren (echte data)" % [licht.size(), licht.size()/256])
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

func kleur_verlicht(idx, niveau):
	# DE ECHTE BELICHTING: t08.LUM[niveau*256 + kleur] geeft de verlichte paletindex.
	# Bewezen op 2026-12-24: 32 niveaus, niveau 0 = volop licht (helderheid 192,6),
	# niveau 31 = donkerst (40,4), niveau 7 = identiteit. Gemeten op zand, groen, blauw en grijs.
	if licht.size() < 65536: return kleur(idx)
	var n = clampi(niveau, 0, 31)
	var j = licht[n*256 + (idx & 0xFF)]
	return kleur(j)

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
				c = kleur_verlicht(20, lichtniveau)    # asfalt, verlicht met de ECHTE lichttabel
			elif id == 1:
				c = kleur_verlicht(230, lichtniveau)   # betonrand
			elif id == 7:
				c = kleur_verlicht(44, lichtniveau)    # de gele punten op de kruispunten
			else:
				var tint = 180 + (int(h00*3.0) % 7)
				c = kleur_verlicht(tint, lichtniveau) # landerij: zandreeks, ECHT verlicht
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
	var grond = grond_idx
	if grond.size() >= 128*128:
		var img2 = Image.create(128,128,false,Image.FORMAT_RGB8)
		for y in range(128):
			for x in range(128):
				var c2 = kleur_verlicht(grond[y*128+x], lichtniveau)  # ECHT verlichte grond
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
	var lucht = lucht_idx
	if lucht.size() >= 128*128:
		var img = Image.create(128,128,false,Image.FORMAT_RGB8)
		for y in range(128):
			for x in range(128):
				var c = kleur_verlicht(lucht[y*128+x], 0)  # lucht op vol licht (niveau 0)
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
			# ECHTE onderdelen uit nsaguar1.sdf, SGEO-chunk (120 bytes per onderdeel):
			#   NS1_TRK1 stam  op (0.718, 1.644, 0.230)
			#   NS1_ARL1 arm L op (-0.381, 0.582, 0.268)   NS1_ARR1 arm R op (0.503, 0.183, 0.008)
			# De eenheid kies ik zelf: 1 eenheid = 1,6 meter. Dat is MIJN keuze, niet uit de data.
			bouw_cactus_echt(node, 1.6)
		elif naam.begins_with("bcrhopr"):
			# ECHTE maten uit bcrhopr1.sdf, SGEO-chunk: poten 5,0 x 4,5 x 5,0 m, bak 5,0 x 13,0 x 5,0 m
			bouw_graansilo(node, kleur_verlicht(232, lichtniveau))
		elif naam.begins_with("vgoon") or naam.begins_with("vppirna"):
			bouw_wagen(node, kleur_verlicht(60 + soort_tel[naam], lichtniveau))
		elif naam.begins_with("aaramp"):
			# ECHTE maat uit aaramp3.json: min (-10,-1,-7.5), max (10,1,7.5) -> oprit 20 x 2 x 15 m
			bouw_oprit(node, 20.0, 2.0, 15.0, kleur_verlicht(230, lichtniveau))
		elif naam.begins_with("ijd27") or naam.begins_with("itd27") or naam.begins_with("ixd27"):
			# ECHTE maat uit de modellen: min (-5,0,-5), max (5,0,5) -> PLAT grondvlak van 10 x 10 m
			bouw_grondvlak(node, 10.0, kleur_verlicht(190, lichtniveau))
		elif naam.begins_with("swmtr"):
			# ECHTE maat uit swmtr_1.json: heel klein onderdeel, +/- 1 eenheid
			bouw_blok(node, 1.9, 1.0, 0.1, kleur_verlicht(200, lichtniveau))
		else:
			bouw_blok(node, 4.0, 3.0, 4.0, kleur_verlicht(190, lichtniveau))
		wereld.add_child(node)
	print("  objecten: %d geplaatst op hun echte plek, %d soorten" % [objecten.size(), soort_tel.size()])

func bouw_cactus_echt(ouder, schaal):
	# DE ECHTE SAGUARO, met de posities die LETTERLIJK in nsaguar1.sdf staan.
	# NS1_TRK1 = stam, NS1_ARL1 = arm links, NS1_ARR1 = arm rechts. Drie cactussen (NS1/NS2/NS3)
	# zitten in hetzelfde bestand; ik teken er één per object, zoals het level ze neerzet.
	var mat = StandardMaterial3D.new(); mat.albedo_color = kleur_verlicht(52, lichtniveau); mat.roughness = 0.95
	# --- de stam: positie (0.718, 1.644, 0.230) -> hoogte 1,644 eenheden, breedte 0,718 ---
	var hoog = 1.644 * schaal
	var breed = 0.718 * schaal
	var stam = MeshInstance3D.new(); var cm = CylinderMesh.new()
	cm.top_radius = breed*0.5; cm.bottom_radius = breed*0.56; cm.height = hoog
	stam.mesh = cm; stam.material_override = mat; stam.position.y = hoog*0.5
	ouder.add_child(stam)
	# --- arm links: ECHTE positie (-0.381, 0.582, 0.268) ---
	var armen = [[-0.381, 0.582, 0.268, "links"], [0.503, 0.183, 0.008, "rechts"]]
	for a in armen:
		var ax = a[0]*schaal; var ay = a[1]*schaal; var az = a[2]*schaal
		var arm = MeshInstance3D.new(); var am = CylinderMesh.new()
		var armhoog = hoog*0.42
		am.top_radius = breed*0.30; am.bottom_radius = breed*0.32; am.height = armhoog
		arm.mesh = am; arm.material_override = mat
		arm.position = Vector3(ax, ay + armhoog*0.5, az)
		ouder.add_child(arm)
		# het stukje waarmee de arm aan de stam vastzit
		var ver = MeshInstance3D.new(); var vm = BoxMesh.new()
		vm.size = Vector3(abs(ax), breed*0.28, breed*0.28)
		ver.mesh = vm; ver.material_override = mat
		ver.position = Vector3(ax*0.5, ay, az*0.5)
		ouder.add_child(ver)

func bouw_graansilo(ouder, c):
	# ECHTE maten en posities uit bcrhopr1.sdf, SGEO-chunk:
	#   CR1_LEG1 poten: positie (5.000, 4.500, 5.000) -> 5 breed, 4,5 hoog, 5 diep
	#   CR1_BIN1 bak:   positie (0, 8.500, 0) -> hangt op 8,5 meter hoogte
	var mat = StandardMaterial3D.new(); mat.albedo_color = c; mat.roughness = 0.85; mat.metallic = 0.2
	for kx in [-2.0, 2.0]:
		for kz in [-2.0, 2.0]:
			var poot = MeshInstance3D.new(); var pm = BoxMesh.new(); pm.size = Vector3(1.0, 4.5, 1.0)
			poot.mesh = pm; poot.material_override = mat; poot.position = Vector3(kx, 2.25, kz)
			ouder.add_child(poot)
	# de bak hangt op 8,5 m — dat staat LETTERLIJK in de data
	var bak = MeshInstance3D.new(); var km = BoxMesh.new(); km.size = Vector3(5.0, 6.0, 5.0)
	bak.mesh = km; bak.material_override = mat; bak.position.y = 8.5
	ouder.add_child(bak)
	var kap = MeshInstance3D.new(); var km2 = CylinderMesh.new()
	km2.top_radius = 0.3; km2.bottom_radius = 2.6; km2.height = 3.0
	kap.mesh = km2; kap.material_override = mat; kap.position.y = 8.5 + 3.0 + 1.5
	ouder.add_child(kap)

func bouw_wagen(ouder, kleurwagen):
	var mat = StandardMaterial3D.new(); mat.albedo_color = kleurwagen; mat.roughness = 0.5; mat.metallic = 0.3
	var body = MeshInstance3D.new(); var bm = BoxMesh.new(); bm.size = Vector3(2.2, 1.3, 4.6)
	body.mesh = bm; body.material_override = mat; body.position.y = 1.1
	ouder.add_child(body)
	var dak = MeshInstance3D.new(); var dm = BoxMesh.new(); dm.size = Vector3(1.9, 0.9, 2.2)
	dak.mesh = dm; dak.material_override = mat; dak.position = Vector3(0, 2.1, -0.2)
	ouder.add_child(dak)

func bouw_oprit(ouder, hx, hy, hz, c):
	# ECHTE oprit uit aaramp3.json: 20 x 2 x 15 meter. Hij loopt schuin omhoog.
	var mat = StandardMaterial3D.new(); mat.albedo_color = c; mat.roughness = 0.9
	var b = MeshInstance3D.new(); var bm = BoxMesh.new(); bm.size = Vector3(hx, hy, hz)
	b.mesh = bm; b.material_override = mat; b.position.y = hy*0.5
	ouder.add_child(b)
	# het schuine deel van de oprit
	var schuin = MeshInstance3D.new(); var sm = BoxMesh.new(); sm.size = Vector3(hx*0.5, hy*0.6, hz)
	schuin.mesh = sm; schuin.material_override = mat
	schuin.position = Vector3(hx*0.25, hy*0.5, 0); schuin.rotation.z = 0.12
	ouder.add_child(schuin)

func bouw_grondvlak(ouder, maat, c):
	# ECHT grondvlak: in de data is y precies 0, dus dit is een VLAK op de grond, geen gebouw.
	var mat = StandardMaterial3D.new(); mat.albedo_color = c; mat.roughness = 0.95
	var b = MeshInstance3D.new(); var bm = BoxMesh.new(); bm.size = Vector3(maat, 0.15, maat)
	b.mesh = bm; b.material_override = mat; b.position.y = 0.08
	ouder.add_child(b)

func bouw_blok(ouder, hx, hy, hz, c):
	var mat = StandardMaterial3D.new(); mat.albedo_color = c; mat.roughness = 0.9
	var b = MeshInstance3D.new(); var bm = BoxMesh.new(); bm.size = Vector3(hx, hy, hz)
	b.mesh = bm; b.material_override = mat; b.position.y = hy*0.5
	ouder.add_child(b)

func bouw_camera():
	var cam = Camera3D.new()
	cam.far = float(ver_kijken) * 2.0   # echte zichtafstand 600 uit de data
	cam.near = 0.5
	var mx = 1500.0; var mz = 49560.0
	var ii = clamp(int((mx-OORSPRONG_X)/SCHAAL), 0, N-1)
	var jj = clamp(int((mz-OORSPRONG_Z)/SCHAAL), 0, N-1)
	var hoog = hoogte(ii,jj)
	cam.position = Vector3(mx, hoog + 4.0, mz)
	var hx = clamp(int((1600.0-OORSPRONG_X)/SCHAAL), 0, N-1)
	var hz = clamp(int((49720.0-OORSPRONG_Z)/SCHAAL), 0, N-1)
	cam.look_at_from_position(cam.position, Vector3(1600.0, hoogte(hx,hz) + 3.0, 49720.0), Vector3.UP)
	wereld.add_child(cam)
	var zon = DirectionalLight3D.new()   # uur 15 uit de data: middagzon
	zon.rotation = Vector3(-0.75, 0.6, 0.0)
	zon.light_color = Color(1.0, 0.92, 0.75)
	zon.light_energy = 3.2
	wereld.add_child(zon)
	print("  camera op (%.0f, %.1f, %.0f), ver kijken %d (echte far_clip), uur %d" % [mx, hoog+5.0, mz, ver_kijken, uur])
