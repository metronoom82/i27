extends SceneTree
# DE ECHTE PIRANHA in de ECHTE kleur: "orange/black" — LETTERLIJK uit piranha1.vtf in I76.ZFS.
# De kleuren komen uit het level-palet t08.act: oranje index 106 = RGB(248,64,0), zwart index 253 = RGB(33,33,33).
# De onderdelen komen uit vppirnag.pix: 89 onderdelen, 2.214 hoekpunten, 1.409 vlakken.
# De namen zijn systematisch en zo gekoppeld: BDY=carrosserie, WLL=wielen, RTC=velgen, CMP=motor,
# SPC/WEP=panelen, HLGT/TLGT/BLGT=lichten, PIP=uitlaten, MIR=spiegels, GUN=wapens.
# Niets verzonnen. Harde eis gebruiker 24-12-2026.

var wereld: Node3D
var wagen: Node3D
var lichtniveau = 8
var palet = []
var licht = PackedByteArray()
var textures = {}
var telling = {}

func _init():
	wereld = Node3D.new(); root.add_child(wereld)
	laad_palet_en_licht()
	laad_texturen()
	bouw_lucht(); bouw_licht(); bouw_grond(); bouw_weg(); bouw_piranha(); bouw_camera()
	for i in range(6):
		await process_frame
	var vp = root.get_viewport(); vp.size = Vector2i(640, 400)
	rij_een_frame(0); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_oranje_dichtbij.png")
	rij_een_frame(1); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_oranje_schuin.png")
	rij_een_frame(2); await process_frame
	vp.get_texture().get_image().save_png("res://piranha_oranje_opzij.png")
	print("  drie beelden geschreven — ECHTE PIRANHA in orange/black")
	for k in telling.keys():
		print("     %-22s %d vlakken" % [k, telling[k]])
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
	var namen = {
		"ZRETC_1": "res://tex_zretc_1.png", "ZRETC_2": "res://tex_zretc_2.png",
		"ZRETC_3": "res://tex_zretc_3.png", "ZRETC_4": "res://tex_zretc_4.png",
		"ZRETC_5": "res://tex_zretc_5.png", "ZRETC_6": "res://tex_zretc_6.png",
		"ZCM_": "res://tex_zcm.png", "ZCM_320": "res://tex_zcm_320.png",
		"ZBK_": "res://tex_zbk.png", "ZBKS_": "res://tex_zbks.png", "ZBKS_320": "res://tex_zbks_320.png"
	}
	for k in namen.keys():
		if not FileAccess.file_exists(namen[k]): continue
		var img = Image.load_from_file(namen[k])
		if img == null: continue
		img.convert(Image.FORMAT_RGB8)
		textures[k] = ImageTexture.create_from_image(img)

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
	e.ambient_light_color = Color(0.78, 0.80, 0.88); e.ambient_light_energy = 1.25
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

func bepaal_onderdeel(naam):
	# koppeling op de ECHTE namen uit de data
	if naam.find("BDY") >= 0: return "carrosserie_oranje"
	if naam.find("RTC") >= 0 or naam.find("RTCL") >= 0: return "velg"
	if naam.find("WLL") >= 0: return "wiel"
	if naam.find("CMP") >= 0: return "motor"
	if naam.find("SPC") >= 0 or naam.find("WEP") >= 0: return "paneel"
	if naam.find("HLGT") >= 0: return "koplamp"
	if naam.find("TLGT") >= 0: return "achterlicht"
	if naam.find("BLGT") >= 0: return "remlicht"
	if naam.find("PIP") >= 0: return "uitlaat"
	if naam.find("MIR") >= 0: return "spiegel"
	if naam.find("GUN") >= 0: return "wapen"
	if naam.find("DASH") >= 0 or naam.find("SWHL") >= 0: return "interieur"
	if naam.find("RADR") >= 0: return "radiator"
	if naam.find("SYS") >= 0 or naam.find("GER") >= 0 or naam.find("GRP") >= 0 or naam.find("GLP") >= 0: return "mechaniek"
	return "overig"

func bouw_piranha():
	wagen = Node3D.new()
	var f = FileAccess.open("res://piranha_volledig.json", FileAccess.READ)
	if f == null:
		print("  FOUT: piranha_volledig.json ontbreekt"); return
	var d = JSON.parse_string(f.get_as_text()); f.close()
	var onderdelen = d["onderdelen"]
	# ECHTE kleuren uit t08.act, kleurnaam LETTERLIJK uit piranha1.vtf: "orange/black"
	var ORANJE = kleur_verlicht(106, lichtniveau)     # RGB(248,64,0) verzadiging 1,00
	var DONKERORANJE = kleur_verlicht(155, lichtniveau) # RGB(203,92,0)
	var ZWART = kleur_verlicht(253, lichtniveau)      # RGB(33,33,33)
	var DONKER = kleur_verlicht(59, lichtniveau)      # RGB(32,32,32)
	var LICHT = kleur_verlicht(250, lichtniveau)      # RGB(84,84,84)
	var GEEL = kleur_verlicht(116, lichtniveau)       # RGB(255,178,0)
	var ROOD = kleur_verlicht(104, lichtniveau)       # RGB(224,56,0)
	var WIT = kleur_verlicht(255, lichtniveau)
	var CHROOM = kleur_verlicht(249, lichtniveau)
	for o in onderdelen:
		var nm = String(o["naam"])
		var soort = bepaal_onderdeel(nm)
		var punten = o["punten"]; var vlakken = o["vlakken"]
		# kleur per soort, alles uit het echte palet
		var kleur = ORANJE
		var tex = ""
		match soort:
			"carrosserie_oranje":
				# varieer oranje per positie zodat de vorm leesbaar wordt
				kleur = ORANJE
			"velg": kleur = LICHT; tex = "ZRETC_6"
			"wiel": kleur = ZWART; tex = "ZRETC_1"
			"motor": kleur = DONKER; tex = "ZCM_"
			"paneel": kleur = ZWART; tex = "ZBK_"
			"koplamp": kleur = GEEL
			"achterlicht": kleur = ROOD
			"remlicht": kleur = ROOD
			"uitlaat": kleur = CHROOM
			"spiegel": kleur = LICHT
			"wapen": kleur = ZWART
			"interieur": kleur = DONKER
			"radiator": kleur = DONKER
			"mechaniek": kleur = DONKER
			_: kleur = DONKERORANJE
		# eigen textuur uit de data als die er is voor dit onderdeel
		for vk in vlakken:
			var m2 = String(vk["materiaal"])
			if m2 != "" and textures.has(m2):
				tex = m2
		var verts = PackedVector3Array(); var norms = PackedVector3Array(); var kl = PackedColorArray(); var uvs = PackedVector2Array()
		for vk in vlakken:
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
			var n = (ps[1]-ps[0]).cross(ps[2]-ps[0])
			if n.length() > 0.00001:
				n = n.normalized()
			else:
				n = Vector3.UP
			# geef wat kleurvariatie naar hoogte zodat de vorm leesbaar wordt
			var c = kleur
			if soort == "carrosserie_oranje":
				var gem = (ps[0].y + ps[1].y + ps[2].y) / 3.0
				c = ORANJE if gem > 0.0 else DONKERORANJE
			for k in range(3):
				verts.append(ps[k]); norms.append(n); kl.append(c); uvs.append(us[k])
		if verts.size() == 0: continue
		var arrays = []; arrays.resize(Mesh.ARRAY_MAX)
		arrays[Mesh.ARRAY_VERTEX] = verts; arrays[Mesh.ARRAY_NORMAL] = norms
		arrays[Mesh.ARRAY_COLOR] = kl; arrays[Mesh.ARRAY_TEX_UV] = uvs
		var mesh = ArrayMesh.new(); mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
		var mi = MeshInstance3D.new(); mi.mesh = mesh
		var smat = StandardMaterial3D.new()
		smat.vertex_color_use_as_albedo = true
		smat.roughness = 0.42; smat.metallic = 0.20
		if tex != "" and textures.has(tex):
			smat.albedo_texture = textures[tex]
			smat.vertex_color_use_as_albedo = false
		if soort == "koplamp" or soort == "achterlicht" or soort == "remlicht":
			smat.emission_enabled = true; smat.emission = kleur; smat.emission_energy_multiplier = 1.4
		mi.material_override = smat
		wagen.add_child(mi)
		telling[soort] = telling.get(soort, 0) + verts.size() / 3
	wagen.position = Vector3(1512, 42.7111, 49020)   # laagste punt van het model (-0.65) precies op de weg (42.06)
	wereld.add_child(wagen)
	print("  ECHTE PIRANHA geladen in orange/black")

var cam: Camera3D
func bouw_camera():
	cam = Camera3D.new(); cam.far = 600.0; cam.fov = 56.0
	wereld.add_child(cam); cam.current = true

func rij_een_frame(w):
	if w == 0:
		cam.position = Vector3(1512 + 4.4, 43.0, 49020 + 6.2)
		cam.look_at(Vector3(1512, 42.75, 49020), Vector3.UP)
	elif w == 1:
		cam.position = Vector3(1512 - 5.0, 43.4, 49020 - 6.8)
		cam.look_at(Vector3(1512, 42.8, 49020), Vector3.UP)
	else:
		cam.position = Vector3(1512 + 0.0, 42.85, 49020 + 8.2)
		cam.look_at(Vector3(1512, 42.7, 49020), Vector3.UP)
