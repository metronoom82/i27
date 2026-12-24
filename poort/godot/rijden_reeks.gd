extends SceneTree
# rijden_reeks.gd — LAAT DE PHAEDRA COUPE RIJDEN OVER DE ECHTE WEG VAN MISSIE A01.
#
# Dit script maakt een REEKS beelden (frame voor frame) waarin de wagen echt beweegt over
# het echte terrein, in de originele 1997-kleuren. De cockpit speelt die reeks automatisch af,
# zodat de gebruiker BEWEGING ziet en niet alleen maar tellers.
# Aanleiding (24-12-2026): "ik wil beweging zien anders verveel ik me of denk ik dat je
# bent gecrashed alleen de tellers zijn niet genoeg".
#
# Wat er gebruikt wordt:
#   * terrein uit A01.TER (293.378 driehoeken), kaartoorsprong x=600, z=48600
#   * wegen zijn oppervlakte-id 3 (RE-vondst), landerij id 0, kaartrand id 1
#   * originele kleuren: zand #B5B591, asfalt #767977, beton #C9C9CA (uit AMBIENT.CBK)
#   * de wagen: Phaedra Coupe uit vfcoupeg.pix + vfcoupeg.pak, 92 onderdelen
#
# Draaien:
#   godot --display-driver headless --rendering-driver opengl3 --fixed-fps 60 --script rijden_reeks.gd

const N = 384
const SCHAAL = 5.0
const OORSPRONG_X = 600.0
const OORSPRONG_Z = 48600.0
# ECHTE 1997-kleuren uit AMBIENT.CBK, NIET gemiddeld (24-12-2026).
# Oorzaak 'kartoonkleur': dit waren fletse gemiddelden. Nu: zand #CFA966 (verz. 0,51),
# asfalt donkerder, lucht echt blauw, en BLAUW sfeerlicht i.p.v. beige.
const KLEUR_ZAND   = Color(0xCF / 255.0, 0xA9 / 255.0, 0x66 / 255.0)
const KLEUR_ASFALT = Color(0x3A / 255.0, 0x40 / 255.0, 0x40 / 255.0)
const KLEUR_BETON  = Color(0xC5 / 255.0, 0xC4 / 255.0, 0xC9 / 255.0)
const AANTAL_FRAMES = 16

var hgt
var wagen
var cam
var frames = 0
var beeldnr = 0
var rijweg = []          # punten op de weg waar we overheen rijden
var wijzer = 0.0

func _initialize():
	print("== PHAEDRA COUPE RIJDT OVER DE ECHTE WEG VAN MISSIE A01 ==")
	hgt = FileAccess.get_file_as_bytes("res://a01wereld/a01_hoogte.bin")
	var opp = FileAccess.get_file_as_bytes("res://a01wereld/a01_oppervlak.bin")
	if hgt.size() == 0:
		print("FOUT: geen terrein")
		quit(1)
		return

	# ---- 1. het terrein ------------------------------------------------------------
	var punten = []
	var normalen = []
	var kleuren = []
	for z in range(N - 1):
		for x in range(N - 1):
			var h00 = _h(hgt, x, z)
			var h10 = _h(hgt, x + 1, z)
			var h01 = _h(hgt, x, z + 1)
			var h11 = _h(hgt, x + 1, z + 1)
			var oid = opp[z * N + x]
			var kl = KLEUR_ASFALT if oid == 3 else (KLEUR_BETON if oid == 1 else KLEUR_ZAND)
			var p00 = Vector3(x * SCHAAL, h00, z * SCHAAL)
			var p10 = Vector3((x + 1) * SCHAAL, h10, z * SCHAAL)
			var p01 = Vector3(x * SCHAAL, h01, (z + 1) * SCHAAL)
			var p11 = Vector3((x + 1) * SCHAAL, h11, (z + 1) * SCHAAL)
			for d in [[p00, p10, p11], [p00, p11, p01]]:
				var n = (d[1] - d[0]).cross(d[2] - d[0])
				if n.length() < 0.000001:
					continue
				n = n.normalized()
				for p in d:
					punten.append(p)
					normalen.append(n)
					kleuren.append(kl)

	var wortel = Node3D.new()
	var arrays = []
	arrays.resize(Mesh.ARRAY_MAX)
	arrays[Mesh.ARRAY_VERTEX] = PackedVector3Array(punten)
	arrays[Mesh.ARRAY_NORMAL] = PackedVector3Array(normalen)
	arrays[Mesh.ARRAY_COLOR] = PackedColorArray(kleuren)
	var terrein = MeshInstance3D.new()
	terrein.mesh = ArrayMesh.new()
	terrein.mesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, arrays)
	var tmat = StandardMaterial3D.new()
	tmat.vertex_color_use_as_albedo = true
	tmat.cull_mode = BaseMaterial3D.CULL_DISABLED
	terrein.material_override = tmat
	wortel.add_child(terrein)
	print("  terrein: ", punten.size() / 3, " driehoeken")

	# ---- 2. DE WEG OPZOEKEN — gerepareerd 24-12-2026 ---------------------------------
	# EERLIJK GEMELD: de eerste versie nam per z-rij het midden van alle asfalt-samples.
	# Gevolg: de auto sprong tussen verschillende wegen door, belandde NAAST de weg en
	# reed in beeld 12 tegen een wand op. Oorzaak: A01 heeft meerdere wegen, en die werden
	# door elkaar gebruikt (de sprong van z=1030 naar z=1620 was een andere weg).
	# NU: we zoeken de GROOTSTE aaneengesloten verzameling asfalt-samples en volgen die
	# van begin tot eind. Zo blijft de auto op een en dezelfde weg.
	var asfalt = {}
	for z in range(N):
		for x in range(N):
			if opp[z * N + x] == 3:
				asfalt[Vector2i(x, z)] = true
	var bezocht = {}
	var beste = []
	for begin in asfalt.keys():
		if bezocht.has(begin):
			continue
		# flood-fill vanaf dit punt
		var groep = []
		var stapel = [begin]
		bezoek_flood(asfalt, bezocht, stapel, groep)
		if groep.size() > beste.size():
			beste = groep
	print("  grootste aaneengesloten weg: ", beste.size(), " samples (van ", asfalt.size(), " asfalt in totaal)")
	if beste.size() < 40:
		print("FOUT: weg te klein")
		quit(1)
		return
	# GEREPAREERD (2e poging): per z-rij het midden nemen werkt NIET als de weg een bocht
	# maakt — dan bevat één rij twee stukken asfalt en ligt het midden ertussenin, op het zand.
	# Nu volgen we de weg als een ECHT PAD: vanaf een beginpunt steeds naar de dichtstbijzijnde
	# nog niet bezochte buurman stappen, en zo de hele weg aflopen.
	var over = {}
	for p in beste:
		over[Vector2i(int(p.x), int(p.y))] = true
	# begin: het punt met de kleinste z (bovenaan de kaart), en bij gelijk de kleinste x
	var begin = beste[0]
	for p in beste:
		if p.y < begin.y or (p.y == begin.y and p.x < begin.x):
			begin = p
	var pad = []
	var nu = Vector2i(int(begin.x), int(begin.y))
	over.erase(nu)
	pad.append(nu)
	while true:
		var volgende = null
		var beste_afstand = 1e9
		for q in over.keys():
			var dx = q.x - nu.x
			var dz = q.y - nu.y
			var af = float(dx * dx + dz * dz)
			if af < beste_afstand:
				beste_afstand = af
				volgende = q
		if volgende == null:
			break
		over.erase(volgende)
		pad.append(volgende)
		nu = volgende
	print("  pad over de weg: ", pad.size(), " punten, lengte ongeveer ",
		snappedf(float(pad.size()) * SCHAAL, 1.0), " meter")
	# het pad uitdunnen tot een gelijkmatige lijn (ongeveer elke 8 meter een punt)
	var vorige = null
	for q in pad:
		var px = float(q.x) * SCHAAL
		var pz = float(q.y) * SCHAAL
		if vorige == null or Vector2(px - vorige.x, pz - vorige.y).length() >= 8.0:
			rijweg.append(Vector2(px, pz))
			vorige = Vector2(px, pz)
	print("  weg uitgedund tot ", rijweg.size(), " rijpunten (elke 8 meter)")
	if rijweg.size() < 4:
		print("FOUT: te weinig weg gevonden")
		quit(1)
		return

	# ---- 3. de wagen ---------------------------------------------------------------
	wagen = Node3D.new()
	var f = FileAccess.open("res://wagen_phaedra.json", FileAccess.READ)
	var j = JSON.new()
	j.parse(f.get_as_text())
	f.close()
	var meta = j.data
	var kleuren_w = meta.get("kleuren", {})
	var mat_dozen = {}
	var minv = Vector3(1e9, 1e9, 1e9)
	var maxv = Vector3(-1e9, -1e9, -1e9)
	for m in meta["modellen"]:
		var hoeken = m["hoekpunten"]
		var hmin = m["min"]
		var hmax = m["max"]
		for i in range(3):
			minv[i] = min(minv[i], float(hmin[i]))
			maxv[i] = max(maxv[i], float(hmax[i]))
		var mid = Vector3((hmin[0] + hmax[0]) * 0.5, (hmin[1] + hmax[1]) * 0.5, (hmin[2] + hmax[2]) * 0.5)
		for v in m["vlakken"]:
			var p2 = v["punten"]
			var mat = String(v.get("materiaal", ""))
			if mat == "":
				mat = "(geen)"
			var idx = []
			for p in p2:
				var ii = int(p["idx"])
				if ii >= 0 and ii < hoeken.size():
					idx.append(ii)
			if idx.size() < 3:
				continue
			var a = _punt(hoeken[idx[0]], mid)
			var b = _punt(hoeken[idx[1]], mid)
			var c = _punt(hoeken[idx[2]], mid)
			var n = (b - a).cross(c - a)
			if n.length() < 0.000001:
				continue
			n = n.normalized()
			var kl = _kleurw(kleuren_w, mat)
			if not mat_dozen.has(mat):
				mat_dozen[mat] = {"punten": [], "normalen": [], "kleuren": []}
			var doos = mat_dozen[mat]
			if idx.size() == 3:
				_driehoek(doos, a, b, c, n, kl)
			elif idx.size() >= 4:
				var d = _punt(hoeken[idx[3]], mid)
				_driehoek(doos, a, b, c, n, kl)
				_driehoek(doos, a, c, d, n, kl)
	var mid2 = Vector3((minv.x + maxv.x) * 0.5, (minv.y + maxv.y) * 0.5, (minv.z + maxv.z) * 0.5)
	var wmesh = ArrayMesh.new()
	for mat in mat_dozen.keys():
		var doos = mat_dozen[mat]
		if doos["punten"].size() == 0:
			continue
		var verschoven = []
		for p in doos["punten"]:
			verschoven.append(p - mid2)
		var aw = []
		aw.resize(Mesh.ARRAY_MAX)
		aw[Mesh.ARRAY_VERTEX] = PackedVector3Array(verschoven)
		aw[Mesh.ARRAY_NORMAL] = PackedVector3Array(doos["normalen"])
		aw[Mesh.ARRAY_COLOR] = PackedColorArray(doos["kleuren"])
		wmesh.add_surface_from_arrays(Mesh.PRIMITIVE_TRIANGLES, aw)
	var mi = MeshInstance3D.new()
	mi.mesh = wmesh
	var wmat = StandardMaterial3D.new()
	wmat.vertex_color_use_as_albedo = true
	wmat.cull_mode = BaseMaterial3D.CULL_DISABLED
	wmat.metallic = 0.4
	wmat.roughness = 0.5
	mi.material_override = wmat
	wagen.add_child(mi)
	wortel.add_child(wagen)
	print("  wagen geladen: ", meta.get("totalen", {}).get("hoekpunten"), " hoekpunten, ",
		snappedf(maxv.z - minv.z, 0.001), " m lang")

	# ---- 4. licht en lucht ----------------------------------------------------------
	var zon = DirectionalLight3D.new()
	zon.rotation_degrees = Vector3(-40, 30, 0)
	zon.light_energy = 3.4   # feller, echte middagzon
	zon.light_color = Color(1.0, 0.92, 0.72)   # warme zon i.p.v. flets wit
	wortel.add_child(zon)
	var omgev = WorldEnvironment.new()
	var env = Environment.new()
	env.background_mode = Environment.BG_COLOR
	env.background_color = Color(0.19, 0.38, 0.81)   # echte blauwe lucht #3162CF
	env.ambient_light_source = Environment.AMBIENT_SOURCE_COLOR
	env.ambient_light_color = Color(0.55, 0.68, 0.92)  # BLAUW sfeerlicht, was beige -> oorzaak kartoon
	env.ambient_light_energy = 0.85   # minder egaal, meer diepte door schaduw
	env.fog_enabled = true
	env.fog_light_color = Color(0.45, 0.62, 0.88)      # blauwe verte, was beige
	env.fog_density = 0.0004   # minder mist, anders wordt alles weer flets
	omgev.environment = env
	wortel.add_child(omgev)

	# ---- 5. de camera: achter de wagen, zoals in een racespel ------------------------
	cam = Camera3D.new()
	cam.fov = 66
	wortel.add_child(cam)
	cam.current = true
	get_root().add_child(wortel)
	print("  klaar om te rijden: ", AANTAL_FRAMES, " beelden")

func bezoek_flood(asfalt, bezocht, stapel, groep):
	while stapel.size() > 0:
		var p = stapel.pop_back()
		if bezocht.has(p):
			continue
		if not asfalt.has(p):
			continue
		bezocht[p] = true
		groep.append(Vector2(p.x, p.y))
		for d in [Vector2i(1, 0), Vector2i(-1, 0), Vector2i(0, 1), Vector2i(0, -1)]:
			var q = p + d
			if asfalt.has(q) and not bezocht.has(q):
				stapel.append(q)

func _h(hgt, x, z):
	var i = (z * N + x) * 2
	if i + 2 > hgt.size():
		return 0.0
	return float(hgt.decode_u16(i) & 0x0FFF) / 10.0

func _hoogte_op(px, pz):
	var x = int(clamp(px / SCHAAL, 0, N - 1))
	var z = int(clamp(pz / SCHAAL, 0, N - 1))
	return _h(hgt, x, z)

func _kleurw(kleuren, mat):
	if kleuren.has(mat):
		var rgb = kleuren[mat].get("rgb", null)
		if rgb != null and rgb.size() >= 3:
			return Color(float(rgb[0]) / 255.0, float(rgb[1]) / 255.0, float(rgb[2]) / 255.0)
	return Color(0.58, 0.60, 0.63)

func _punt(h, mid):
	return Vector3(float(h[0]) - mid.x, float(h[1]) - mid.y, float(h[2]) - mid.z)

func _driehoek(doos, a, b, c, n, kleur):
	for p in [a, b, c]:
		doos["punten"].append(p)
		doos["normalen"].append(n)
		doos["kleuren"].append(kleur)

func _process(_delta):
	frames += 1
	if frames < 4:
		return
	if beeldnr >= AANTAL_FRAMES:
		print("== KLAAR MET RIJDEN: ", AANTAL_FRAMES, " beelden gemaakt ==")
		quit(0)
		return

	# waar staan we op de weg? we rijden van boven naar beneden over de rij dwarsdoorsneden
	var t = float(beeldnr) / float(AANTAL_FRAMES - 1)
	var idx = int(t * float(rijweg.size() - 1))
	var idx2 = min(idx + 1, rijweg.size() - 1)
	var p = rijweg[idx]
	var p2 = rijweg[idx2]
	var richting = Vector2(p2.x - p.x, p2.y - p.y)
	if richting.length() < 0.001:
		richting = Vector2(0, 1)
	richting = richting.normalized()

	# wagen op de weg, met de neus in de rijrichting
	var wx = p.x
	var wz = p.y
	var wy = _hoogte_op(wx, wz)
	wagen.position = Vector3(wx, wy + 0.25, wz)
	var hoek = atan2(richting.x, richting.y)
	wagen.rotation = Vector3(0, hoek, 0)

	# camera ACHTER de wagen, laag boven het asfalt — zoals in Interstate '76
	var achter = Vector2(-richting.x, -richting.y) * 6.2
	var camx = wx + achter.x
	var camz = wz + achter.y
	var camy = _hoogte_op(camx, camz) + 1.85
	var voor = Vector2(richting.x, richting.y) * 14.0
	cam.look_at_from_position(Vector3(camx, camy, camz),
		Vector3(wx + voor.x, wy + 1.35, wz + voor.y), Vector3.UP)

	if frames % 2 == 0:
		var beeld = get_root().get_texture().get_image()
		var w = beeld.get_width()
		var h = beeld.get_height()
		var bg = beeld.get_pixel(0, 0)
		var anders = 0
		var totaal = 0
		for y in range(0, h, 3):
			for x in range(0, w, 3):
				var k = beeld.get_pixel(x, y)
				if abs(k.r - bg.r) + abs(k.g - bg.g) + abs(k.b - bg.b) > 0.06:
					anders += 1
				totaal += 1
		var pct = 100.0 * anders / max(1, totaal)
		var pad = "res://rijden_%02d.png" % beeldnr
		var fout = beeld.save_png(pad)
		print("  beeld %02d/%02d  pos=(%.0f, %.1f, %.0f)  %.1f%% gevuld  %s" % [
			beeldnr + 1, AANTAL_FRAMES, wx, wy, wz, pct, ("opgeslagen" if fout == OK else "MISLUKT")])
		beeldnr += 1
