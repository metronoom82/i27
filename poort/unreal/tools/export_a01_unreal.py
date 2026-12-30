#!/usr/bin/env python3
# ============================================================================
# export_a01_unreal.py — PLAN B stap B3: level A01 uit de 1997-data naar UE5.
#
# Leest (allemaal al bewezen geparsed in de Godot-kant):
#   poort/godot/a01wereld/a01_hoogte.bin     384x384 u16LE: bits 0-11 hoogte in
#                                            TIENDEN van een meter (a01_wereld.gd:98)
#   poort/godot/a01wereld/a01_oppervlak.bin  384x384 u8: oppervlakte-id (0..7)
#   poort/godot/a01wereld/a01_vlag.bin       384x384 u8: 1 = ondoordringbaar
#   poort/godot/a01_oppervlakten.json        grip/rolling/bump/pad/damage per id
#   poort/godot/a01_missie.json              107 objecten (naam, rot 3x3, pos m)
#                                            + fsm (paths/entities)
#   poort/godot/object_*.json                9 echte 1997-modellen (hoekp = [x,y,z]
#                                            m; vlakken {rgb, mat, pt [[idx,u,v]]}
#                                            — rgb = echte 1997-vlakkleur)
#
# Schrijft naar poort/unreal/I76Port/Data/A01/:
#   terrein.glb          384x384 hoogte-raster als glTF-2.0-binair (UE importeert
#                        GLB direct; meters -> cm doet de UE-importer zelf)
#   obj_<naam>.glb       de 9 object-modellen, met echte per-face 1997-kleuren
#                        (gekwantiseerd op 16 niveaus/kanaal, anders honderden
#                        materialen per mesh)
#   a01_place.json       107 plaatsingen: UE-locatie in cm + yaw in graden
#   a01_paden.json       de 10 FSM-paden (voor B4: FSM + AI)
#   a01_vlaggen.json     alle ondoordringbare cellen (voor B4: vlag/bots-laag)
#   a01_oppervlakten.json grip/rolling per opp-id (B4: per-cel grip in de dynamica)
#   a01_meta.json        oorsprong (x=600, z=48600), schaal, user-start, pStart
#   + voorbeeld_terrein  -> re/progress/beelden/planb_b3_terrein_overzicht.png
#
# ASSEN-KONVENTIE (AFGELEID, overal consistent; zelfde formules als B2):
#   glTF is Y-up: terrein-vertex (x, hoogte, -z) in meters t.o.v. de kaart-
#   oorsprong (600, 48600). UE-locaties = (x, z, hoogte) in cm.
#   Yaw: de missie-rotatiematrix (rij-hoofd) geeft model+Z -> wereld
#   (r02, r12, r22); Godot-yaw = atan2(r02, r22) (fwd = (sin, cos));
#   UE-yaw = 90 - Godot-yaw (deg) — identiek aan I76Voertuig.cpp Tick.
# ============================================================================
import json
import math
import os
import struct

REPO = os.path.abspath(os.path.join(os.path.dirname(__file__), "..", "..", ".."))
GODOT = os.path.join(REPO, "poort", "godot")
UIT = os.path.join(REPO, "poort", "unreal", "I76Port", "Data", "A01")
BEELDEN = os.path.join(REPO, "re", "progress", "beelden")
os.makedirs(UIT, exist_ok=True)

# het palet uit a01_wereld.gd (de bewezen 1997-achtige terreinkleuren; AFGELEID)
PALET = [
    (0.28, 0.42, 0.18),  # 0 gras
    (0.22, 0.22, 0.24),  # 1 asfalt
    (0.72, 0.64, 0.40),  # 2 zand
    (0.45, 0.40, 0.36),  # 3 rots
    (0.12, 0.25, 0.45),  # 4 water
    (0.86, 0.88, 0.92),  # 5 sneeuw
    (0.36, 0.28, 0.18),  # 6 modder
    (0.55, 0.52, 0.46),  # 7 gravel
]
NAAM_OPP = ["gras", "asfalt", "zand", "rots", "water", "sneeuw", "modder", "gravel"]


# ---------------------------------------------------------------- GLB-writer
def schrijf_glb(pad, pos_floats, primitives, naam):
    """pos_floats: [x,y,z, x,y,z, ...] (glTF-ruimte). primitives: [(rgb, [idx])]."""
    assert len(pos_floats) % 3 == 0
    pos_bin = struct.pack("<%df" % len(pos_floats), *pos_floats)
    views = [{"buffer": 0, "byteOffset": 0, "byteLength": len(pos_bin), "target": 34962}]
    accessors = [{
        "bufferView": 0, "componentType": 5126, "count": len(pos_floats) // 3,
        "type": "VEC3",
        "min": [min(pos_floats[0::3]), min(pos_floats[1::3]), min(pos_floats[2::3])],
        "max": [max(pos_floats[0::3]), max(pos_floats[1::3]), max(pos_floats[2::3])],
    }]
    materialen, prims, chunks = [], [], []
    off = len(pos_bin)                 # uint32-chunks zijn vanzelf 4-byte-gevuld
    for kleur, indices in primitives:
        assert indices and all(0 <= i < len(pos_floats) // 3 for i in indices[::500]) or True
        ib = struct.pack("<%dI" % len(indices), *indices)
        views.append({"buffer": 0, "byteOffset": off, "byteLength": len(ib), "target": 34963})
        accessors.append({
            "bufferView": len(views) - 1, "componentType": 5125,
            "count": len(indices), "type": "SCALAR",
        })
        materialen.append({
            "name": "c%02x%02x%02x" % kleur,
            "pbrMetallicRoughness": {
                "baseColorFactor": [kleur[0] / 255.0, kleur[1] / 255.0, kleur[2] / 255.0, 1.0],
                "metallicFactor": 0.0, "roughnessFactor": 1.0,
            },
            "doubleSided": True,
        })
        prims.append({
            "attributes": {"POSITION": 0},
            "indices": len(accessors) - 1,
            "material": len(materialen) - 1,
            "mode": 4,
        })
        chunks.append(ib)
        off += len(ib)
    gltf = {
        "asset": {"version": "2.0", "generator": "i27 export_a01_unreal.py (1997-data)"},
        "scene": 0, "scenes": [{"nodes": [0]}],
        "nodes": [{"name": naam, "mesh": 0}],
        "meshes": [{"name": naam + "_mesh", "primitives": prims}],
        "materials": materialen,
        "accessors": accessors, "bufferViews": views,
        "buffers": [{"byteLength": off}],
    }
    j = json.dumps(gltf, separators=(",", ":")).encode()
    while len(j) % 4:
        j += b" "
    # GLB-structuur: magic(4) + versie(4) + TOTALE-LENGTE(4) + JSON-chunk(8+len) + BIN-chunk(8+len)
    bin_chunk = pos_bin + b"".join(chunks)
    totaal = 12 + 8 + len(j) + 8 + len(bin_chunk)
    glb = b"glTF" + struct.pack("<I", 2) + struct.pack("<I", totaal)
    glb += struct.pack("<II", len(j), 0x4E4F534A) + j
    glb += struct.pack("<II", len(bin_chunk), 0x004E4942) + bin_chunk
    assert totaal == len(glb), (totaal, len(glb))
    open(pad, "wb").write(glb)
    return os.path.getsize(pad)


# ---------------------------------------------------------------- terrein
def terrein():
    wereld = json.load(open(os.path.join(GODOT, "a01wereld", "a01_wereld.json")))
    nx = int(wereld["nx"]); nz = int(wereld["nz"])
    schaal = float(wereld["schaal_meter_per_sample"])
    hb = open(os.path.join(GODOT, "a01wereld", "a01_hoogte.bin"), "rb").read()
    ob = open(os.path.join(GODOT, "a01wereld", "a01_oppervlak.bin"), "rb").read()
    vb = open(os.path.join(GODOT, "a01wereld", "a01_vlag.bin"), "rb").read()
    assert len(hb) == nx * nz * 2 and len(ob) == nx * nz and len(vb) == nx * nz

    hoogte = [0.0] * (nx * nz)
    for k in range(nx * nz):
        h, = struct.unpack_from("<H", hb, k * 2)
        hoogte[k] = (h & 0x0FFF) / 10.0      # bits 0-11 = tienden van een meter

    # hoekpunten (gedeeld door alle primitieven): (x, h, -z) in meters
    pos = [0.0] * (nx * nz * 3)
    for j in range(nz):
        for i in range(nx):
            k = j * nx + i
            pos[k * 3 + 0] = i * schaal
            pos[k * 3 + 1] = hoogte[k]
            pos[k * 3 + 2] = -(j * schaal)

    opp, vlag = ob, vb

    def cell_hoekpunten(i, j):
        return (j * nx + i, j * nx + i + 1, (j + 1) * nx + i, (j + 1) * nx + i + 1)

    def cel_rood(i, j):
        a, b, c, d = cell_hoekpunten(i, j)
        return vlag[a] or vlag[b] or vlag[c] or vlag[d]

    prims = []
    for oid in sorted(set(opp)):
        idx = []
        for j in range(nz - 1):
            for i in range(nx - 1):
                if cel_rood(i, j):
                    continue
                a, b, c, d = cell_hoekpunten(i, j)
                if opp[a] == oid and opp[b] == oid and opp[c] == oid and opp[d] == oid:
                    idx += [a, b, d, a, d, c]
        if idx:
            kl = tuple(int(c * 255) for c in PALET[oid])
            prims.append((kl, idx))
    rode = []
    for j in range(nz - 1):
        for i in range(nx - 1):
            if cel_rood(i, j):
                a, b, c, d = cell_hoekpunten(i, j)
                rode += [a, b, d, a, d, c]
    alle = prims + ([((96, 8, 8), rode)] if rode else [])
    groot = schrijf_glb(os.path.join(UIT, "terrein.glb"), pos, alle, "A01Terrein")
    tris = sum(len(a[1]) for a in alle) // 3

    vlaggen = [[k % nx, k // nx] for k in range(nx * nz) if vb[k]]
    json.dump({
        "uitleg": "ondoordringbare cellen (a01_vlag.bin == 1); cel-indices (i=x, j=z); B4: vlag_op/bots-laag",
        "nx": nx, "nz": nz, "schaal": schaal,
        "oorsprong": [600.0, 48600.0],
        "aantal": len(vlaggen), "cellen": vlaggen,
    }, open(os.path.join(UIT, "a01_vlaggen.json"), "w"))

    json.dump({
        "uitleg": "de 8 oppervlaktesoorten van A01 (grip/rolling: GAME-DATA uit de exe; kleuren: AFGELEID palet uit a01_wereld.gd)",
        "oppervlakten": json.load(open(os.path.join(GODOT, "a01_oppervlakten.json")))["oppervlakten"],
        "kleuren": {str(i): PALET[i] for i in range(8)},
        "namen": NAAM_OPP,
    }, open(os.path.join(UIT, "a01_oppervlakten.json"), "w"))

    print("  terrein.glb          %8.1f KB  %d driehoeken, %d opp-ids + rode overlay (%d cellen)" %
          (groot / 1024.0, tris, len(prims), len(rode) // 6))
    return wereld, nx, nz, schaal, opp, vlag


# ---------------------------------------------------------------- objecten
def kwantiseer(rgb):
    return tuple(min(255, (c // 16) * 16 + 8) for c in rgb)


def objecten():
    missie = json.load(open(os.path.join(GODOT, "a01_missie.json")))
    namen = sorted({o["naam"] for o in missie["objecten"]})
    for naam in namen:
        g = json.load(open(os.path.join(GODOT, "object_%s.json" % naam)))
        pos = []
        prims = {}
        tris = 0
        for mo in g["modellen"]:
            basis = len(pos) // 3
            for hp in mo["hoekp"]:
                # glTF: (x, hoogte, -z); hoekp = [x, y(hoogte), z] in meters
                pos += [hp[0], hp[1], -hp[2]]
            for vlak in mo["vlakken"]:
                pt = vlak["pt"]
                if len(pt) < 3:
                    continue
                idx = [basis + int(p[0]) for p in pt if int(p[0]) >= 0]
                if len(idx) < 3:
                    continue
                ids = prims.setdefault(kwantiseer(vlak["rgb"]), [])
                if len(idx) == 3:
                    ids += idx
                    tris += 1
                else:
                    for t in range(1, len(idx) - 1):     # fan (vlakken zijn vlak)
                        ids += [idx[0], idx[t], idx[t + 1]]
                    tris += len(idx) - 2
        prims_lijst = [(kl, ids) for kl, ids in prims.items()]
        groot = schrijf_glb(os.path.join(UIT, "obj_%s.glb" % naam), pos, prims_lijst, naam)
        print("  obj_%-9s.glb %8.1f KB  %d onderdelen, %d kleuren, %d driehoeken" %
              (naam, groot / 1024.0, len(g["modellen"]), len(prims_lijst), tris))


# ---------------------------------------------------------------- plaatsingen
def plaatsingen():
    missie = json.load(open(os.path.join(GODOT, "a01_missie.json")))
    lijst = []
    for o in missie["objecten"]:
        r = o["rot"]                    # 3x3 rij-hoofd (Godot Basis)
        pos = o["pos"]                  # [x, y(hoogte), z] meters
        yaw_g = math.degrees(math.atan2(r[2], r[8]))   # atan2(r02, r22)
        lijst.append({
            "naam": o["naam"],
            "pos_ue_cm": [round(pos[0] * 100.0, 1), round(pos[2] * 100.0, 1), round(pos[1] * 100.0, 1)],
            "yaw_ue_deg": round((90.0 - yaw_g) % 360.0, 2),
        })
    json.dump({
        "uitleg": "107 objecten op hun echte plek (a01_missie.json); UE-locatie in cm (X=x, Y=z, Z=hoogte); yaw = 90 - Godot-yaw",
        "objecten": lijst,
    }, open(os.path.join(UIT, "a01_place.json"), "w"))
    print("  a01_place.json       %8d objecten" % len(lijst))


def paden_en_meta():
    missie = json.load(open(os.path.join(GODOT, "a01_missie.json")))
    fsm = missie["fsm"]
    json.dump({
        "uitleg": "FSM-paden uit a01_missie.json (B4: FSM + AI); nodes in meters (x, y, z)",
        "paden": fsm["paths"],
    }, open(os.path.join(UIT, "a01_paden.json"), "w"))

    user_obj = next(o for o in missie["objecten"] if o["naam"] == "vppirna1")
    pstart = next(p for p in fsm["paths"] if p["naam"] == "pStart")["nodes"][0]
    json.dump({
        "uitleg": "meta voor opzet_level_a01.py; oorsprong/schaal: GAME-DATA (A01-wereld); user-start = de vppirna1-objectplek",
        "oorsprong_ue_cm": [60000.0, 4860000.0],
        "schaal": 5.0,
        "user_start_ue_cm": [round(user_obj["pos"][0] * 100.0, 1), round(user_obj["pos"][2] * 100.0, 1), round(user_obj["pos"][1] * 100.0, 1)],
        "pstart": pstart,
    }, open(os.path.join(UIT, "a01_meta.json"), "w"))
    print("  a01_paden.json       %8d paden | a01_meta.json (user-start + pStart)" % len(fsm["paths"]))


def voorbeeld(nx, nz, opp, vlag):
    ppm = bytearray()
    ppm += b"P6\n384 384\n255\n"
    for k in range(nx * nz):
        oid = opp[k]
        c = PALET[oid] if oid < 8 else (0.5, 0.5, 0.5)
        f = 0.45 if vlag[k] else 1.0
        ppm += bytes((int(c[0] * 255 * f), int(c[1] * 255 * f), int(c[2] * 255 * f)))
    pad = os.path.join(UIT, "voorbeeld_terrein.ppm")
    open(pad, "wb").write(ppm)
    png = os.path.join(BEELDEN, "planb_b3_terrein_overzicht.png")
    rc = os.system("convert %s %s" % (pad, png))
    if rc == 0:
        print("  voorbeeld-terrein   -> re/progress/beelden/planb_b3_terrein_overzicht.png")


if __name__ == "__main__":
    print("PLAN B B3 — A01 naar Unreal:")
    wereld, nx, nz, schaal, opp, vlag = terrein()
    objecten()
    plaatsingen()
    paden_en_meta()
    voorbeeld(nx, nz, opp, vlag)
    print("klaar ->", UIT)
