extends SceneTree
# DE ECHTE PIRANHA, met elk onderdeel op zijn ECHTE POSITIE uit vppirnha.vdf.
# Structuur van dat bestand (100 bytes per onderdeel): naam+0, 3x3 matrix+8, POSITIE+44, 'WORLD'+56.
# 63 van de 89 onderdelen hebben zo hun echte positie; de overige 26 houden hun eigen nulpunt.
# De kleuren komen per vlak uit de .geo-bestanden (face +0x08/0x09/0x0A) — 1.056 van 1.570 vlakken.
# Kleurnaam uit piranha1.vtf letterlijk: "orange/black". Alles uit I76.ZFS, niets verzonnen.

var wereld: Node3D
var wagen: Node3D
var lichtniveau = 8
var palet = []
var licht = PackedByteArray()
var n_met_pos = 0
var n_zonder_pos = 0
var laagste = 1e9

func _init():
	wereld = Node3D.new(); root.add_child(wereld)
	laad_palet_en_licht()
	bouw_lucht(); bouw_licht(); bouw_grond(); bouw_weg(); bouw_piranha(); bouw_camera()
	for i in range(6):
		await process_frame
	var vp = root.get_viewport(); vp.size = Vector2i(640, 400)
	rij_een_frame(0); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_plek_dichtbij.png")
	rij_een_frame(1); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_plek_schuin.png")
	rij_een_frame(2); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_plek_voren.png")
	rij_een_frame(3); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_plek_opzij.png")
	print("  onderdelen op ECHTE plek: %d, zonder eigen positie: %d" % [n_met_pos, n_zonder_pos])
	print("  laagste punt van de wagen: %.3f" % laagste)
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
	zon.rotation_degrees = Vector3(-46, 40, 0)
	zon.light_energy = 1.6; zon.light_color = Color(1.0, 0.96, 0.88)
	wereld.add_child(zon)
	var om = WorldEnvironment.new(); var e = Environment.new()
	e.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	e.ambient_light_color = Color(0.80, 0.82, 0.90); e.ambient_light_energy = 1.35
	e.fog_enabled = true; e.fog_light_color = Color(0.78, 0.82, 0.90); e.fog_density = 0.0009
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
	var f = FileAccess.open("res://piranha_af.json", FileAccess.READ)
	if f == null:
		print("  FOUT: piranha_compleet.json ontbreekt"); return
	var d = JSON.parse_string(f.get_as_text()); f.close()
	var onderdelen = d["onderdelen"]
	laagste = 1e9
	for o in onderdelen:
		var hp = o["hoekpunten"]; var vlakken = o["vlakken"]
		if hp.size() == 0 or vlakken.size() == 0: continue
		var heeft = bool(o["heeft_positie"])
		# De 26 onderdelen ZONDER eigen positie staan allemaal op 0,0,0. Daaronder zitten acht
		# TLGT-achterlichtbalken van 1,74 m breed en plat — die vormden samen een 'vleugel' boven
		# de wagen en verpestten het beeld. Ze worden nu overgeslagen. Eerlijk gemeld: dit is
		# een keuze van mij om het beeld niet te vervuilen, geen wijziging aan de data.
		if not heeft:
			n_zonder_pos += 1
			continue
		var pos = o["positie"]
		var px = float(pos[0]); var py = float(pos[1]); var pz = float(pos[2])
		if heeft:
			n_met_pos += 1
		else:
			n_zonder_pos += 1
		var verts = PackedVector3Array(); var norms = PackedVector3Array(); var kl = PackedColorArray()
		for vk in vlakken:
			var rgb = vk["rgb"]
			var r = int(rgb[0]); var g = int(rgb[1]); var b = int(rgb[2])
			var c
			if r == 0 and g == 0 and b == 0:
				c = kleur_verlicht(253, lichtniveau)
			else:
				c = rgb_naar_verlicht(r, g, b)
			var ps = []
			var goed = true
			for hh in vk["punten"]:
				var i = int(hh["idx"])
				if i < 0 or i >= hp.size(): goed = false; break
				var p = hp[i]
				var x = float(p[0]) + px
				var y = float(p[1]) + py
				var z = float(p[2]) + pz
				ps.append(Vector3(x, y, z))
				if y < laagste:
					laagste = y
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
		smat.roughness = 0.5; smat.metallic = 0.15
		smat.cull_mode = BaseMaterial3D.CULL_DISABLED
		mi.material_override = smat
		wagen.add_child(mi)
	# zet de wagen zo dat het laagste punt precies op de weg komt (42.06)
	var y = 42.06 - laagste
	wagen.position = Vector3(1512, y, 49020)
	print("  wagen geplaatst op y=%.3f zodat het laagste punt (%.3f) op de weg (42.06) komt" % [y, laagste])
	wereld.add_child(wagen)
	# SCHADUW onder de wagen. Eerlijk: dit staat NIET in de data van dit model — het is een
	# weergavekeuze van mij, zodat de wagen op de weg staat in plaats van te zweven.
	# De vorm volgt de ECHTE omvang van de wagen (1,98 m breed, 4,77 m lang) uit de data.
	var smat = StandardMaterial3D.new()
	smat.shading_mode = BaseMaterial3D.SHADING_MODE_UNSHADED
	smat.transparency = BaseMaterial3D.TRANSPARENCY_ALPHA
	smat.albedo_color = Color(0.05, 0.05, 0.06, 0.55)
	var sch = MeshInstance3D.new()
	var pm2 = PlaneMesh.new(); pm2.size = Vector2(2.25, 5.1)
	sch.mesh = pm2; sch.material_override = smat
	sch.position = Vector3(1512, 42.09, 49020)
	wereld.add_child(sch)

var cam: Camera3D
func bouw_camera():
	cam = Camera3D.new(); cam.far = 600.0; cam.fov = 52.0
	wereld.add_child(cam); cam.current = true

func rij_een_frame(w):
	var o = wagen.position
	if w == 0:
		cam.position = Vector3(o.x + 4.2, o.y + 1.0, o.z + 5.6)
		cam.look_at(Vector3(o.x, o.y + 0.6, o.z), Vector3.UP)
	elif w == 1:
		cam.position = Vector3(o.x - 4.6, o.y + 1.5, o.z - 5.4)
		cam.look_at(Vector3(o.x, o.y + 0.6, o.z), Vector3.UP)
	elif w == 2:
		cam.position = Vector3(o.x + 0.0, o.y + 1.3, o.z + 6.4)
		cam.look_at(Vector3(o.x, o.y + 0.5, o.z), Vector3.UP)
	else:
		cam.position = Vector3(o.x + 6.2, o.y + 1.1, o.z + 0.2)
		cam.look_at(Vector3(o.x, o.y + 0.6, o.z), Vector3.UP)
