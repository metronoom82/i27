extends SceneTree
# De ECHTE Piranha uit I76.ZFS, dichtbij gefotografeerd, in de wereld van missie A01.
# Bron: vppirnag.pix + vppirnag.pak -> 82 onderdelen, 2.186 hoekpunten, 1.767 driehoeken.
# Harde eis gebruiker 24-12-2026: "de auto is nog 2 blokjes klopt dat" -> ja, dat klopte. Dit is het echte model.

var wereld: Node3D
var wagen: Node3D
var lichtniveau = 8
var palet = []
var licht = PackedByteArray()

func _init():
	wereld = Node3D.new(); root.add_child(wereld)
	laad_palet_en_licht()
	bouw_lucht()
	bouw_licht()
	bouw_grond()
	bouw_weg()
	bouw_piranha()
	bouw_camera()
	for i in range(6):
		await process_frame
	var vp = root.get_viewport()
	vp.size = Vector2i(640, 400)
	rij_een_frame(0); await process_frame
	var img = vp.get_texture().get_image()
	img.save_png("res://piranha_dichtbij.png")
	rij_een_frame(1); await process_frame
	img = vp.get_texture().get_image()
	img.save_png("res://piranha_schuin.png")
	print("  twee beelden geschreven: piranha_dichtbij.png en piranha_schuin.png")
	quit(0)

func laad_palet_en_licht():
	var f = FileAccess.open("res://a01_palet.bin", FileAccess.READ)
	if f: palet = f.get_buffer(f.get_length())
	var g = FileAccess.open("res://a01_licht.bin", FileAccess.READ)
	if g: licht = g.get_buffer(g.get_length())

func kleur_verlicht(idx, niveau):
	var i = clampi(int(idx), 0, 255)
	if licht.size() >= 32 * 256:
		var n = clampi(int(niveau), 0, 31)
		var m = licht[n * 256 + i]
		var r = palet[m * 3 + 0]; var g2 = palet[m * 3 + 1]; var b = palet[m * 3 + 2]
		return Color8(r, g2, b)
	return Color8(palet[i*3+0], palet[i*3+1], palet[i*3+2])

func bouw_lucht():
	# echte lucht uit nk_1cld2.map: 128x128 paletindices
	var f = FileAccess.open("res://a01_lucht_idx.bin", FileAccess.READ)
	if f == null: return
	var b = f.get_buffer(f.get_length())
	var img = Image.create(128, 128, false, Image.FORMAT_RGB8)
	for y in range(128):
		for x in range(128):
			var idx = b[y * 128 + x]
			var c = kleur_verlicht(idx, lichtniveau)
			img.set_pixel(x, y, c)
	var tx = ImageTexture.create_from_image(img)
	var mat = StandardMaterial3D.new(); mat.albedo_texture = tx
	mat.shading_mode = BaseMaterial3D.SHADING_MODE_UNSHADED
	var m = MeshInstance3D.new(); var qm = QuadMesh.new(); qm.size = Vector2(1200, 700)
	m.mesh = qm; m.material_override = mat; m.position = Vector3(1560, 190, 49900)
	wereld.add_child(m)

func bouw_licht():
	var zon = DirectionalLight3D.new()
	zon.rotation_degrees = Vector3(-52, 35, 0)
	zon.light_energy = 1.15
	zon.light_color = Color(1.0, 0.94, 0.82)
	wereld.add_child(zon)
	var om = WorldEnvironment.new(); var e = Environment.new()
	e.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	e.ambient_light_color = Color(0.62, 0.66, 0.78)
	e.ambient_light_energy = 0.75
	e.fog_enabled = true
	e.fog_light_color = Color(0.72, 0.76, 0.84)
	e.fog_density = 0.0016
	om.environment = e; wereld.add_child(om)

func bouw_grond():
	# echte zandtextuur tt081sd_.MAP, onvermengd (vertex_color_use_as_albedo = false)
	var f = FileAccess.open("res://a01_grond_idx.bin", FileAccess.READ)
	if f == null: return
	var b = f.get_buffer(f.get_length())
	var img = Image.create(128, 128, false, Image.FORMAT_RGB8)
	for y in range(128):
		for x in range(128):
			img.set_pixel(x, y, kleur_verlicht(b[y * 128 + x], lichtniveau))
	var tx = ImageTexture.create_from_image(img)
	var mat = StandardMaterial3D.new(); mat.albedo_texture = tx
	mat.uv1_scale = Vector3(48, 48, 48)
	mat.vertex_color_use_as_albedo = false
	mat.roughness = 1.0
	var m = MeshInstance3D.new(); var pm = PlaneMesh.new(); pm.size = Vector2(900, 900)
	m.mesh = pm; m.material_override = mat; m.position = Vector3(1560, 41.4, 49060)
	wereld.add_child(m)

func bouw_weg():
	# echte asfaltkleur uit t08.ACT: index 251 = RGB(67,67,67), verzadiging 0,000
	var mat = StandardMaterial3D.new()
	mat.albedo_color = kleur_verlicht(251, lichtniveau)
	mat.vertex_color_use_as_albedo = true
	mat.roughness = 0.95
	var m = MeshInstance3D.new(); var pm = PlaneMesh.new(); pm.size = Vector2(30, 600)
	m.mesh = pm; m.material_override = mat; m.position = Vector3(1512, 42.06, 49300)
	wereld.add_child(m)
	# rand in index 250 = RGB(84,84,84)
	var mat2 = StandardMaterial3D.new(); mat2.albedo_color = kleur_verlicht(250, lichtniveau)
	mat2.roughness = 0.95
	for zij in [-15.5, 15.5]:
		var r = MeshInstance3D.new(); var rm = PlaneMesh.new(); rm.size = Vector2(2, 600)
		r.mesh = rm; r.material_override = mat2; r.position = Vector3(1512 + zij, 42.04, 49300)
		wereld.add_child(r)

func bouw_piranha():
	wagen = Node3D.new()
	var f = FileAccess.open("res://piranha.json", FileAccess.READ)
	if f == null:
		print("  FOUT: piranha.json ontbreekt"); return
	var d = JSON.parse_string(f.get_as_text()); f.close()
	var onderdelen = d["onderdelen"]
	var aantal_p = 0; var aantal_d = 0
	# echte kleuren uit t08.ACT per materiaalnaam uit de data
	# PP11BKX1/PP11BKU1 = carrosserie, PP11BKO1 = onderkant, PP11PIPE = uitlaat, PP31MDU1 = motor, PP11FTU1 = band
	var kleurtabel = {
		"PP11BKX1": 62, "PP11BKU1": 62, "PP11BKO1": 251,
		"PP11PIPE": 253, "PP31MDU1": 100, "PP11FTU1": 253
	}
	for o in onderdelen:
		var punten = o["punten"]; var drs = o["driehoeken"]
		var nm = String(o["naam"])
		var idx = 62
		for k in kleurtabel.keys():
			if nm.begins_with(String(k).substr(0, 7)): idx = kleurtabel[k]
		var c = kleur_verlicht(idx, lichtniveau)
		var verts = PackedVector3Array(); var norm = PackedVector3Array(); var kl = PackedColorArray()
		for dr in drs:
			var a = int(dr[0]); var b2 = int(dr[1]); var c2 = int(dr[2])
			if a >= punten.size() or b2 >= punten.size() or c2 >= punten.size(): continue
			var pa = Vector3(float(punten[a][0]), float(punten[a][1]), float(punten[a][2]))
			var pb = Vector3(float(punten[b2][0]), float(punten[b2][1]), float(punten[b2][2]))
			var pc = Vector3(float(punten[c2][0]), float(punten[c2][1]), float(punten[c2][2]))
			var n = (pb - pa).cross(pc - pa)
			if n.length() > 0.00001:
				n = n.normalized()
			else:
				n = Vector3.UP
			verts.append(pa); verts.append(pb); verts.append(pc)
			norm.append(n); norm.append(n); norm.append(n)
			kl.append(c); kl.append(c); kl.append(c)
		if verts.size() == 0: continue
		var arrays = []; arrays.resize(Mesh.ARRAY_MAX)
		arrays[Mesh.ARRAY_VERTEX] = verts; arrays[Mesh.ARRAY_NORMAL] = norm; arrays[Mesh.ARRAY_COLOR] = kl
		var mesh = ArrayMesh.new(); mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
		var mi = MeshInstance3D.new(); mi.mesh = mesh
		var mat = StandardMaterial3D.new(); mat.vertex_color_use_as_albedo = true
		mat.roughness = 0.45; mat.metallic = 0.35
		mi.material_override = mat
		wagen.add_child(mi)
		aantal_p += punten.size(); aantal_d += drs.size()
	wagen.position = Vector3(1512, 43.0, 49020)
	wereld.add_child(wagen)
	print("  ECHTE PIRANHA: %d onderdelen, %d hoekpunten, %d driehoeken" % [onderdelen.size(), aantal_p, aantal_d])

var cam: Camera3D
func bouw_camera():
	cam = Camera3D.new(); cam.far = 600.0; cam.fov = 62.0
	wereld.add_child(cam); cam.current = true

func rij_een_frame(welke):
	if welke == 0:
		# dichtbij, laag, zoals in '76
		cam.position = Vector3(1512 + 5.2, 43.4, 49020 + 7.5)
		cam.look_at(Vector3(1512, 42.9, 49020), Vector3.UP)
	else:
		# schuin van voren
		cam.position = Vector3(1512 - 6.0, 44.2, 49020 - 8.5)
		cam.look_at(Vector3(1512, 43.0, 49020), Vector3.UP)
