extends SceneTree
# DE ECHTE PIRANHA met de ECHTE KLEUR PER VLAK, rechtstreeks uit vppirnag.pak in I76.ZFS.
# Bewezen formaat (GEO_FORMAAT_1997.md, loader 0x47c6d0): face +0x08/0x09/0x0A = RGB, elk 0..255.
# 1.056 van de 1.570 vlakken dragen hun eigen kleur. Meest voorkomend: #F05B00 oranje, #FF4900 fel oranje,
# #3D3D3D en #363636 donkergrijs, #FF0000 rood, #DEFDFD chroom (textuur PP11PIPE).
# Dit bevestigt LETTERLIJK wat piranha1.vtf zegt: "orange/black". Niets verzonnen.

var wereld: Node3D
var wagen: Node3D
var lichtniveau = 8
var palet = []
var licht = PackedByteArray()
var aantal_vlakken = 0
var met_kleur = 0
var zonder_kleur = 0

func _init():
	wereld = Node3D.new(); root.add_child(wereld)
	laad_palet_en_licht()
	bouw_lucht(); bouw_licht(); bouw_grond(); bouw_weg(); bouw_piranha(); bouw_camera()
	for i in range(6):
		await process_frame
	var vp = root.get_viewport(); vp.size = Vector2i(640, 400)
	rij_een_frame(0); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_kleur_dichtbij.png")
	rij_een_frame(1); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_kleur_schuin.png")
	rij_een_frame(2); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_kleur_voren.png")
	print("  ECHTE KLEUREN PER VLAK: %d vlakken, %d met eigen kleur, %d zonder" % [aantal_vlakken, met_kleur, zonder_kleur])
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

func rgb_naar_verlicht(r, g, b):
	# De kleur staat als echte RGB in het bestand. De engine deed er twee dingen mee:
	# (1) hij zocht de dichtstbijzijnde paletindex op (het level-palet is 256 kleuren), en
	# (2) hij paste de lichttabel t08.LUM toe. Dat doen we hier na, precies zo.
	var beste = 0; var bd = 1e9
	for i in range(256):
		var pr = palet[i*3+0]; var pg = palet[i*3+1]; var pb = palet[i*3+2]
		var d = abs(pr - r) + abs(pg - g) + abs(pb - b)
		if d < bd:
			bd = d; beste = i
	return kleur_verlicht(beste, lichtniveau)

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
	zon.rotation_degrees = Vector3(-48, 42, 0)
	zon.light_energy = 1.5; zon.light_color = Color(1.0, 0.96, 0.88)
	wereld.add_child(zon)
	var om = WorldEnvironment.new(); var e = Environment.new()
	e.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	e.ambient_light_color = Color(0.78, 0.80, 0.88); e.ambient_light_energy = 1.2
	e.fog_enabled = true; e.fog_light_color = Color(0.76, 0.80, 0.88); e.fog_density = 0.0010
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
	var f = FileAccess.open("res://piranha_kleuren.json", FileAccess.READ)
	if f == null:
		print("  FOUT: piranha_kleuren.json ontbreekt"); return
	var d = JSON.parse_string(f.get_as_text()); f.close()
	var onderdelen = d["onderdelen"]
	var zmin = 1e9
	for o in onderdelen:
		for p in o["hoekpunten"]:
			zmin = min(zmin, float(p[1]))
	for o in onderdelen:
		var hp = o["hoekpunten"]; var vlakken = o["vlakken"]
		var verts = PackedVector3Array(); var norms = PackedVector3Array(); var kl = PackedColorArray()
		for vk in vlakken:
			aantal_vlakken += 1
			var rgb = vk["rgb"]
			var r = int(rgb[0]); var g = int(rgb[1]); var b = int(rgb[2])
			var c
			if r == 0 and g == 0 and b == 0:
				zonder_kleur += 1
				c = kleur_verlicht(253, lichtniveau)   # zwart uit het echte palet
			else:
				met_kleur += 1
				c = rgb_naar_verlicht(r, g, b)
			var ps = []
			var goed = true
			for hh in vk["punten"]:
				var i = int(hh["idx"])
				if i < 0 or i >= hp.size(): goed = false; break
				var p = hp[i]
				ps.append(Vector3(float(p[0]), float(p[1]), float(p[2])))
			if not goed or ps.size() < 3: continue
			var n = (ps[2]-ps[0]).cross(ps[1]-ps[0])
			if n.length() > 0.00001:
				n = n.normalized()
			else:
				n = Vector3.UP
			for k in range(1, ps.size()-1):
				verts.append(ps[0]); verts.append(ps[k]); verts.append(ps[k+1])
				norms.append(n); norms.append(n); norms.append(n)
				kl.append(c); kl.append(c); kl.append(c)
		if verts.size() == 0: continue
		var arrays = []; arrays.resize(Mesh.ARRAY_MAX)
		arrays[Mesh.ARRAY_VERTEX] = verts; arrays[Mesh.ARRAY_NORMAL] = norms; arrays[Mesh.ARRAY_COLOR] = kl
		var mesh = ArrayMesh.new(); mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
		var mi = MeshInstance3D.new(); mi.mesh = mesh
		var smat = StandardMaterial3D.new()
		smat.vertex_color_use_as_albedo = true
		smat.roughness = 0.45; smat.metallic = 0.25
		# De vlakken uit de 1997-data zijn andersom gewonden dan Godot verwacht.
		# Met CULL_BACK viel de buitenkant weg en zagen we de binnenkant van de auto.
		# Dit is een weergave-instelling, geen wijziging aan de data.
		smat.cull_mode = BaseMaterial3D.CULL_DISABLED
		mi.material_override = smat
		wagen.add_child(mi)
	wagen.position = Vector3(1512, 42.06 - zmin, 49020)
	print("  laagste punt van het model y=%.3f -> wagen op %.3f (precies op de weg 42.06)" % [zmin, 42.06 - zmin])
	wereld.add_child(wagen)

var cam: Camera3D
func bouw_camera():
	cam = Camera3D.new(); cam.far = 600.0; cam.fov = 54.0
	wereld.add_child(cam); cam.current = true

func rij_een_frame(w):
	if w == 0:
		cam.position = Vector3(1512 + 4.3, 43.05, 49020 + 6.0)
		cam.look_at(Vector3(1512, 42.7, 49020), Vector3.UP)
	elif w == 1:
		cam.position = Vector3(1512 - 4.8, 43.5, 49020 - 6.6)
		cam.look_at(Vector3(1512, 42.75, 49020), Vector3.UP)
	else:
		cam.position = Vector3(1512 + 0.0, 43.2, 49020 + 8.0)
		cam.look_at(Vector3(1512, 42.7, 49020), Vector3.UP)
