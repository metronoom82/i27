extends SceneTree
# DE ECHTE PIRANHA uit I76.ZFS — met de ECHTE texturen en de ECHTE UV-coördinaten uit de data.
# Harde eis gebruiker 24-12-2026: "de auto is nog 2 blokjes klopt dat" -> ja, dat klopte.
# Nu: 82 onderdelen, 2.186 hoekpunten, 1.767 driehoeken, 1.440 met echte UV, 9 echte materialen.

var wereld: Node3D
var wagen: Node3D
var lichtniveau = 8
var palet = []
var licht = PackedByteArray()
var textures = {}
var gekozen = 0
var zonder_textuur = {}

func _init():
	wereld = Node3D.new(); root.add_child(wereld)
	laad_palet_en_licht()
	laad_texturen()
	bouw_lucht()
	bouw_licht()
	bouw_grond()
	bouw_weg()
	bouw_piranha()
	bouw_camera()
	for i in range(6):
		await process_frame
	var vp = root.get_viewport(); vp.size = Vector2i(640, 400)
	rij_een_frame(0); await process_frame
	vp.get_texture().get_image().save_png("res://piraha_echt_dichtbij.png")
	rij_een_frame(1); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_echt_schuin.png")
	rij_een_frame(2); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_echt_opzij.png")
	print("  drie beelden geschreven")
	print("  materialen MET echte textuur: %d" % textures.size())
	print("  vlakken zonder eigen textuur: %s" % str(zonder_textuur))
	quit(0)

func laad_palet_en_licht():
	var f = FileAccess.open("res://a01_palet.bin", FileAccess.READ)
	if f: palet = f.get_buffer(f.get_length())
	var g = FileAccess.open("res://a01_licht.bin", FileAccess.READ)
	if g: licht = g.get_buffer(g.get_length())

func kleur_verlicht(idx, niveau):
	var i = clampi(int(idx), 0, 255)
	if licht.size() >= 32 * 256 and palet.size() >= 768:
		var n = clampi(int(niveau), 0, 31)
		var m = licht[n * 256 + i]
		return Color8(palet[m*3+0], palet[m*3+1], palet[m*3+2])
	return Color8(palet[i*3+0], palet[i*3+1], palet[i*3+2])

func laad_texturen():
	# de echte .map-texturen, uitgepakt uit I76.ZFS met het echte palet t08.act
	var namen = {
		"ZRETC_1": "res://tex_zretc_1.png", "ZRETC_2": "res://tex_zretc_2.png",
		"ZRETC_3": "res://tex_zretc_3.png", "ZRETC_4": "res://tex_zretc_4.png",
		"ZRETC_5": "res://tex_zretc_5.png", "ZRETC_6": "res://tex_zretc_6.png",
		"ZCM_": "res://tex_zcm.png", "ZCM_320": "res://tex_zcm_320.png",
		"ZBK_": "res://tex_zbk.png", "ZBKS_": "res://tex_zbks.png", "ZBKS_320": "res://tex_zbks_320.png"
	}
	for k in namen.keys():
		var pad = namen[k]
		if not FileAccess.file_exists(pad):
			continue
		var img = Image.load_from_file(pad)
		if img == null: continue
		img.convert(Image.FORMAT_RGB8)
		# echte belichting uit t08.LUM eroverheen, zoals de rest van het level
		var w = img.get_width(); var h = img.get_height()
		for y in range(h):
			for x in range(w):
				var c = img.get_pixel(x, y)
				# zoek de dichtstbijzijnde paletindex (de textuur is uit het palet gemaakt)
				var beste = 0; var bd = 1e9
				for i in range(256):
					var pr = palet[i*3+0]; var pg = palet[i*3+1]; var pb = palet[i*3+2]
					var d = abs(pr - int(c.r*255)) + abs(pg - int(c.g*255)) + abs(pb - int(c.b*255))
					if d < bd:
						bd = d; beste = i
				img.set_pixel(x, y, kleur_verlicht(beste, lichtniveau))
		textures[k] = ImageTexture.create_from_image(img)
		print("  textuur %s geladen: %d x %d (echt, uit I76.ZFS)" % [k, w, h])

func bouw_lucht():
	var f = FileAccess.open("res://a01_lucht_idx.bin", FileAccess.READ)
	if f == null: return
	var b = f.get_buffer(f.get_length())
	var img = Image.create(128, 128, false, Image.FORMAT_RGB8)
	for y in range(128):
		for x in range(128):
			img.set_pixel(x, y, kleur_verlicht(b[y*128+x], lichtniveau))
	var mat = StandardMaterial3D.new(); mat.albedo_texture = ImageTexture.create_from_image(img)
	mat.shading_mode = BaseMaterial3D.SHADING_MODE_UNSHADED
	var m = MeshInstance3D.new(); var qm = QuadMesh.new(); qm.size = Vector2(1400, 800)
	m.mesh = qm; m.material_override = mat; m.position = Vector3(1560, 200, 50000)
	wereld.add_child(m)

func bouw_licht():
	var zon = DirectionalLight3D.new()
	zon.rotation_degrees = Vector3(-50, 40, 0)
	zon.light_energy = 1.25; zon.light_color = Color(1.0, 0.95, 0.85)
	wereld.add_child(zon)
	var om = WorldEnvironment.new(); var e = Environment.new()
	e.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	e.ambient_light_color = Color(0.68, 0.72, 0.82); e.ambient_light_energy = 0.95
	e.fog_enabled = true; e.fog_light_color = Color(0.74, 0.78, 0.86); e.fog_density = 0.0012
	om.environment = e; wereld.add_child(om)

func bouw_grond():
	var f = FileAccess.open("res://a01_grond_idx.bin", FileAccess.READ)
	if f == null: return
	var b = f.get_buffer(f.get_length())
	var img = Image.create(128, 128, false, Image.FORMAT_RGB8)
	for y in range(128):
		for x in range(128):
			img.set_pixel(x, y, kleur_verlicht(b[y*128+x], lichtniveau))
	var mat = StandardMaterial3D.new(); mat.albedo_texture = ImageTexture.create_from_image(img)
	mat.uv1_scale = Vector3(48, 48, 48); mat.vertex_color_use_as_albedo = false; mat.roughness = 1.0
	var m = MeshInstance3D.new(); var pm = PlaneMesh.new(); pm.size = Vector2(900, 900)
	m.mesh = pm; m.material_override = mat; m.position = Vector3(1560, 41.4, 49060)
	wereld.add_child(m)

func bouw_weg():
	var mat = StandardMaterial3D.new(); mat.albedo_color = kleur_verlicht(251, lichtniveau)
	mat.roughness = 0.95
	var m = MeshInstance3D.new(); var pm = PlaneMesh.new(); pm.size = Vector2(30, 600)
	m.mesh = pm; m.material_override = mat; m.position = Vector3(1512, 42.06, 49300)
	wereld.add_child(m)
	var mat2 = StandardMaterial3D.new(); mat2.albedo_color = kleur_verlicht(250, lichtniveau); mat2.roughness = 0.95
	for zij in [-15.5, 15.5]:
		var r = MeshInstance3D.new(); var rm = PlaneMesh.new(); rm.size = Vector2(2, 600)
		r.mesh = rm; r.material_override = mat2; r.position = Vector3(1512 + zij, 42.04, 49300)
		wereld.add_child(r)

func bouw_piranha():
	wagen = Node3D.new()
	var f = FileAccess.open("res://piranha_volledig.json", FileAccess.READ)
	if f == null:
		print("  FOUT: piranha_volledig.json ontbreekt"); return
	var d = JSON.parse_string(f.get_as_text()); f.close()
	var onderdelen = d["onderdelen"]
	var met_tex = 0; var zonder_tex = 0
	for o in onderdelen:
		var punten = o["punten"]; var vlakken = o["vlakken"]
		# groepeer de vlakken per materiaal -> één oppervlak per materiaal
		var per_mat = {}
		for vk in vlakken:
			var mat = String(vk["materiaal"])
			if not per_mat.has(mat): per_mat[mat] = []
			per_mat[mat].append(vk)
		for mat in per_mat.keys():
			var verts = PackedVector3Array(); var uvs = PackedVector2Array(); var norms = PackedVector3Array()
			for vk in per_mat[mat]:
				var hoeken = vk["hoeken"]
				if hoeken.size() != 3: continue
				var ps = []; var us = []
				var goed = true
				for hh in hoeken:
					var i = int(hh[0])
					if i < 0 or i >= punten.size(): goed = false; break
					var p = punten[i]
					ps.append(Vector3(float(p[0]), float(p[1]), float(p[2])))
					us.append(Vector2(float(hh[1]), float(hh[2])))
				if not goed: continue
				var n = (ps[1] - ps[0]).cross(ps[2] - ps[0])
				if n.length() > 0.00001:
					n = n.normalized()
				else:
					n = Vector3.UP
				for k in range(3):
					verts.append(ps[k]); uvs.append(us[k]); norms.append(n)
			if verts.size() == 0: continue
			var arrays = []; arrays.resize(Mesh.ARRAY_MAX)
			arrays[Mesh.ARRAY_VERTEX] = verts
			arrays[Mesh.ARRAY_TEX_UV] = uvs
			arrays[Mesh.ARRAY_NORMAL] = norms
			var mesh = ArrayMesh.new(); mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
			var mi = MeshInstance3D.new(); mi.mesh = mesh
			var smat = StandardMaterial3D.new()
			smat.roughness = 0.55; smat.metallic = 0.25
			if textures.has(mat):
				smat.albedo_texture = textures[mat]
				smat.vertex_color_use_as_albedo = false
				met_tex += 1
			else:
				# geen eigen textuur in de data voor dit materiaal -> eerlijk één kleur uit het echte palet
				# index 249 = RGB(101,101,101) echt grijs uit t08.act
				smat.albedo_color = kleur_verlicht(249, lichtniveau)
				zonder_tex += 1
				zonder_textuur[mat] = zonder_textuur.get(mat, 0) + verts.size() / 3
			mi.material_override = smat
			wagen.add_child(mi)
	wagen.position = Vector3(1512, 42.75, 49020)
	wereld.add_child(wagen)
	print("  PIRANHA: %d oppervlakken MET echte textuur, %d zonder" % [met_tex, zonder_tex])

var cam: Camera3D
func bouw_camera():
	cam = Camera3D.new(); cam.far = 600.0; cam.fov = 58.0
	wereld.add_child(cam); cam.current = true

func rij_een_frame(w):
	if w == 0:
		cam.position = Vector3(1512 + 4.6, 43.15, 49020 + 6.4)
		cam.look_at(Vector3(1512, 42.85, 49020), Vector3.UP)
	elif w == 1:
		cam.position = Vector3(1512 - 5.2, 43.6, 49020 - 7.2)
		cam.look_at(Vector3(1512, 42.9, 49020), Vector3.UP)
	else:
		cam.position = Vector3(1512 + 0.2, 43.0, 49020 + 8.6)
		cam.look_at(Vector3(1512, 42.8, 49020), Vector3.UP)
