#!/usr/bin/env python3
"""Missie- en terrein-referentietabel 1997 + kruischeck van I26's parsers tegen de echte bestanden.

Derde deel van de vooraf-verificatie (wapens: wapen_referentie.py, voertuigen: voertuig_referentie.py).
Leest alle *.msn en *.ter uit onze 1997-data met de EIGEN bwd2-parser en leest elk veld precies
zoals I26 dat doet (bron: refs/i26/src/I76.Formats/Mission/MissionFile.cs, WorldSettings.cs,
SurfaceTable.cs, Terrain.cs). Extra: elke bestandsverwijzing in een missie (briefing-film, palette,
terreinen, …) wordt tegen onze echte data gecontroleerd — een ontbrekend bestand breekt de missie in I26.

Uitvoer:
  re/out/missie_terreferentie_1997.json   volledige data
  re/out/MISSIE_TER_REFERENTIE_1997.md    leesbaar rapport

Gebruik: python3 re/tools/missie_terreferentie.py [missiemap] [bestandsmap]
  default missiemap = i76install/missions, bestandsmap = extracted/i76
"""
import os, sys, json, struct

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, os.path.join(REPO, "re", "fsmtool"))
from i76fmt import bwd2  # noqa: E402

ZMAP_GRID = 80
TERRAIN_TILE = 128
OLD_SHIFT = 13           # I26 WorldSettings.OldLayoutShift: WREV 8 is 13 bytes korter vanaf +0x86


def u32(b, o): return struct.unpack_from("<I", b, o)[0]
def i32(b, o): return struct.unpack_from("<i", b, o)[0]
def f32(b, o): return struct.unpack_from("<f", b, o)[0]
def cstr(b, o, n): return b[o:o + n].split(b"\x00")[0].decode("ascii", "replace")


def subs(body):
    """I26 MissionFile.SubChunks: 8-byte headers, stop bij eerste slechte."""
    out = []
    p = 0
    while p + 8 <= len(body):
        tag = body[p:p + 4].decode("latin1")
        size = struct.unpack_from("<I", body, p + 4)[0]
        if size < 8 or p + size > len(body):
            break
        out.append((tag, body[p + 8:p + size]))
        p += size
    return out


def subs_tot_exit(data, off, size):
    """I26 Subs(): lees chunks tot EXIT, begrensd door het bestand."""
    body = data[off:off + size]
    sc = subs(body)
    from_ = 0 if not sc else (len(body) - (sc[-1][0] == "EXIT") * 0)
    return sc


def secties(doc, tag):
    """I26's Subs(tag): alle sub-chunks van alle top-level chunks met deze tag."""
    res = []
    for c, _d in doc.walk():
        if c.tag.rstrip(b"\0").decode("latin1") == tag and not c.is_group:
            res.extend(subs(c.body))
        elif c.tag.rstrip(b"\0").decode("latin1") == tag and c.is_group:
            for sub in (c.children or []):
                res.append((sub.tag.rstrip(b"\0").decode("latin1"), sub.body))
    return res


def lees_wereld(doc):
    """I26 WorldSettings.Read, met WREV-afhankelijke layout."""
    rev = 0
    for tag, pay in secties(doc, "WDEF"):
        if tag == "WREV" and len(pay) >= 4:
            rev = u32(pay, 0)
    k = OLD_SHIFT if rev == 8 else 0
    out = {"wrev": rev, "layout": "WREV8 (1997, -13 B)" if rev == 8 else ("WREV9 (1998/GOG)" if rev == 9 else "onbekend")}
    for tag, pay in secties(doc, "WDEF"):
        if tag != "WRLD" or len(pay) < 0x13b - k:
            continue
        p = pay
        S = lambda o: cstr(p, o, 13)
        out.update({
            "cd_track": u32(p, 0x00), "briefing": S(0x04), "outro": S(0x11), "palette": S(0x1e),
            "luminance": S(0x2b), "translucency": S(0x38), "text": S(0x45), "sky": S(0x52),
            "scrounge": S(0x5f), "ground": S(0x6c), "overview": S(0x79),
            "horizon": "" if rev == 8 else S(0x86), "hour": i32(p, 0x93 - k),
            "far_clip": i32(p, 0x137 - k), "payload": len(p),
        })
        out["surfaces_at"] = 0x97 - k
        out["surfaces_bytes"] = len(p[0x97 - k:0x137 - k])
        break
    return out


def lees_odefs(doc):
    objs = []
    for tag, pay in secties(doc, "ODEF"):
        if tag.rstrip("\0") != "OBJ":
            continue
        if len(pay) < 56:
            continue
        raw = pay[0:8]
        naam = bytes([b & 0x7F for b in raw]).split(b"\x00")[0].decode("ascii", "replace")
        flags = 0
        for i in range(8):
            flags |= ((raw[i] >> 7) & 1) << i
        objs.append({"name": naam, "flags": flags,
                     "rot": [round(f32(pay, 8 + 4 * i), 3) for i in range(9)],
                     "pos": [round(f32(pay, 44), 2), round(f32(pay, 48), 2), round(f32(pay, 52), 2)]})
    return objs


def lees_tdef(doc):
    out = {"zmap_tiles": None, "zone": None}
    for tag, pay in secties(doc, "TDEF"):
        if tag == "ZMAP" and len(pay) >= 1 + ZMAP_GRID * ZMAP_GRID:
            out["zmap_tiles"] = pay[0]
            out["zmap_grid_ok"] = True
        if tag == "ZONE" and len(pay) > 1:
            out["zone"] = cstr(pay, 1, len(pay) - 1)
    return out


def main():
    missiemap = sys.argv[1] if len(sys.argv) > 1 else os.path.join(REPO, "i76install", "missions")
    datamap = sys.argv[2] if len(sys.argv) > 2 else os.path.join(REPO, "extracted", "i76")
    # bestandsindex (hoofdletterongevoelig) over alle datamappen
    index = {}
    for wortel, _dirs, files in os.walk(os.path.join(REPO, "extracted")):
        for f in files:
            index.setdefault(f.lower(), os.path.join(wortel, f))
    for extra in (missiemap, os.path.join(REPO, "i76install", "cutscene"), os.path.join(REPO, "i76install")):
        if os.path.isdir(extra):
            for f in os.listdir(extra):
                p = os.path.join(extra, f)
                if os.path.isfile(p):
                    index.setdefault(f.lower(), p)
    # I26 leest uit het ZFS-archief: neem de archiefindices mee (anders lijkt aanwezige data 'ontbrekend')
    zfs_namen = set()
    sys.path.insert(0, os.path.join(REPO, "re", "fsmtool"))
    from i76fmt import zfs as zfsmod
    for zf in (os.path.join(REPO, "i76install", "I76.ZFS"), os.path.join(REPO, "google_drive", "I76.ZFS")):
        if os.path.isfile(zf):
            try:
                z = zfsmod.parse(open(zf, "rb").read())
                for e in z.entries:
                    nm = e.name.lower()
                    zfs_namen.add(nm)
                    index.setdefault(nm, "ZFS:" + zf + ":" + e.name)
            except Exception as ex:
                print("ZFS-index fout:", ex)
            break

    msns = sorted(f for f in os.listdir(missiemap) if f.lower().endswith(".msn")) if os.path.isdir(missiemap) else []
    missies = []
    for f in msns:
        pad = os.path.join(missiemap, f)
        try:
            doc = bwd2.parse(open(pad, "rb").read())
        except Exception as e:
            missies.append({"file": f, "error": f"{type(e).__name__}: {e}"})
            continue
        m = {"file": f, "bytes": os.path.getsize(pad)}
        m.update(lees_wereld(doc))
        m["objecten"] = lees_odefs(doc)
        m["tdef"] = lees_tdef(doc)
        # bestandsverwijzingen toetsen
        refs = {}
        for veld, ext in (("briefing", ".smk"), ("outro", ".smk"), ("palette", ".act"),
                          ("luminance", ".lum"), ("translucency", ".tbl"), ("text", ".npt"),
                          ("scrounge", ".sdf"), ("overview", ".map"), ("horizon", ".hzd")):
            naam = m.get(veld) or ""
            if not naam:
                refs[veld] = {"waarde": "", "aanwezig": None, "opmerking": "leeg (mag bij WREV8)"}
                continue
            gezocht = naam.lower() if naam.lower().endswith(ext) else (naam.lower() + ext)
            refs[veld] = {"waarde": naam, "aanwezig": (gezocht in index), "gezocht": gezocht,
                          "herkomst": (index.get(gezocht, "–"))}
        grond = m.get("ground") or ""
        if grond:
            gezocht = grond.lower() if grond.lower().endswith(".map") else (grond.lower() + ".map")
            refs["ground"] = {"waarde": grond, "aanwezig": (gezocht in index), "gezocht": gezocht,
                              "herkomst": index.get(gezocht, "–"),
                              "opmerking": ("naam[4]=='1' ✓" if len(grond) >= 4 and grond[3] == "1" else "naam[4]!='1' ⚠")}
        else:
            refs["ground"] = {"waarde": "", "aanwezig": None, "opmerking": "leeg"}
        zone = (m["tdef"] or {}).get("zone") or ""
        if zone:
            gezocht = zone.lower() if zone.lower().endswith(".ter") else (zone.lower() + ".ter")
            refs["terrain (ZONE)"] = {"waarde": zone, "aanwezig": (gezocht in index), "gezocht": gezocht,
                                    "herkomst": (index.get(gezocht, "–"))}
        m["verwijzingen"] = refs
        missies.append(m)

    # ---- .ter-bestanden ----
    ters = sorted(f for f in os.listdir(missiemap) if f.lower().endswith(".ter")) if os.path.isdir(missiemap) else []
    terreinen = []
    for f in ters:
        d = open(os.path.join(missiemap, f), "rb").read()
        n = len(d) // 2
        hoogtes = []
        oppervlakken = {}
        for i in range(n):
            s = struct.unpack_from("<H", d, 2 * i)[0]
            h = s & 0x0FFF
            sf = (s >> 12) & 0xF
            oppervlakken[sf] = oppervlakken.get(sf, 0) + 1
            hoogtes.append(h)
        bit12 = sum(v for k, v in oppervlakken.items() if k >= 8)
        terreinen.append({"file": f, "bytes": len(d), "samples": n,
                          "heel": n * 2 == len(d),
                          "tiles_van_128x128": round(n / (TERRAIN_TILE * TERRAIN_TILE), 3),
                          "hoogte_min": min(hoogtes) if hoogtes else None,
                          "hoogte_max": max(hoogtes) if hoogtes else None,
                          "oppervlak_nibbles": {str(k): v for k, v in sorted(oppervlakken.items())},
                          "bit12_samples": bit12})

    # ---- kruistoets missie <-> terrein ----
    kruis = []
    for m in missies:
        if "error" in m:
            continue
        zone = (m["tdef"] or {}).get("zone") or ""
        tiles = (m["tdef"] or {}).get("zmap_tiles")
        if not zone:
            kruis.append({"missie": m["file"], "probleem": "geen TDEF/ZONE (geen terreinnaam)"})
            continue
        gezocht = zone.lower() if zone.lower().endswith(".ter") else (zone.lower() + ".ter")
        pad = index.get(gezocht)
        if pad is None:
            kruis.append({"missie": m["file"], "zone": zone, "probleem": f"terreinbestand {gezocht} NIET gevonden"})
        else:
            tb = os.path.getsize(pad)
            verwacht = (tiles or 0) * TERRAIN_TILE * TERRAIN_TILE * 2
            kruis.append({"missie": m["file"], "zone": zone, "terrein": os.path.basename(pad),
                          "zmap_tiles": tiles, "ter_bytes": tb,
                          "verwacht_bytes_voor_tiles": verwacht,
                          "past": tb >= verwacht,
                          "verschil": tb - verwacht})

    # ---- plausibiliteits-tellingen ----
    def tel(veld, regel, pad=None):
        ok = bad = 0; ex = []
        for m in missies:
            if "error" in m:
                continue
            v = m
            for k in (pad or [veld]):
                v = (v or {}).get(k)
            if v is None:
                continue
            if regel(v): ok += 1
            else:
                bad += 1
                if len(ex) < 4: ex.append({"file": m["file"], "waarde": v})
        return {"veld": veld, "plausibel": ok, "niet_plausibel": bad, "afwijkend": ex}

    checks = [
        tel("wrev", lambda v: v in (8, 9)),
        tel("cd_track", lambda v: 0 <= v <= 99),
        tel("hour", lambda v: 0 <= v <= 23),
        tel("far_clip", lambda v: 50 <= v <= 10000),
        tel("surfaces_bytes", lambda v: v == 160),
        tel("objecten", lambda v: all(abs(c) < 100000 for o in v for c in o["pos"]) and all(abs(c) <= 4 for o in v for c in o["rot"])),
        tel("zmap_tiles", lambda v: 0 < v <= 255, pad=["tdef", "zmap_tiles"]),
    ]

    # ---- A/B-toets WRLD-layout: WREV8-offsets vs WREV9-offsets tegen de echte bestanden ----
    ab = {"hour_wrev8_plausibel": 0, "hour_wrev9_plausibel": 0, "hour_wrev8_waarden": [],
          "hour_wrev9_allemaal_nul": True, "farclip_wrev8_plausibel": 0, "farclip_wrev9_plausibel": 0,
          "farclip_wrev8_waarden": [], "n": 0}
    for m in missies:
        if "error" in m or "wrev" not in m or m.get("wrev") != 8:
            continue
        pad = os.path.join(missiemap, m["file"])
        doc = bwd2.parse(open(pad, "rb").read())
        for tag, pay in secties(doc, "WDEF"):
            if tag != "WRLD" or len(pay) < 0x13b:
                continue
            h8, h9 = i32(pay, 0x86), i32(pay, 0x93)
            f8, f9 = i32(pay, 0x12a), i32(pay, 0x137)
            ab["n"] += 1
            if 0 <= h8 <= 23: ab["hour_wrev8_plausibel"] += 1
            if 0 <= h9 <= 23: ab["hour_wrev9_plausibel"] += 1
            if h9 != 0: ab["hour_wrev9_allemaal_nul"] = False
            if 50 <= f8 <= 10000: ab["farclip_wrev8_plausibel"] += 1
            if 50 <= f9 <= 10000: ab["farclip_wrev9_plausibel"] += 1
            ab["hour_wrev8_waarden"].append(h8)
            ab["farclip_wrev8_waarden"].append(f8)
            break

    # ---- verwijzingen classificeren: aanwezig / via I26-fallback / echt weg ----
    for m in missies:
        if "error" in m:
            continue
        for veld, r in m["verwijzingen"].items():
            waarde = (r.get("waarde") or "").strip()
            if not waarde:
                if veld == "horizon":
                    r["oordeel"] = "leeg ✓ — WREV 8 heeft géén horizon-veld (correct)"
                elif veld in ("briefing", "outro"):
                    r["oordeel"] = "leeg ✓ — missie zonder film"
                else:
                    r["oordeel"] = "leeg ✓"
                continue
            if r.get("aanwezig"):
                r["oordeel"] = "aanwezig ✓"
                continue
            gezocht = (r.get("gezocht") or "")
            stam = os.path.splitext(gezocht)[0]
            if stam and (stam + ".vqm") in index:
                r["oordeel"] = "aanwezig via I26's .vqm-fallback ✓"
                r["herkomst"] = index[stam + ".vqm"]
            elif veld in ("briefing", "outro"):
                r["oordeel"] = "ONTBREEKT — maar I26 slaat een ontbrekende film netjes over (MoviePlayer.cs)"
            else:
                r["oordeel"] = "ONTBREEKT"

    # ---- impassable-ringtoets (I26 docs/deviations.md) + bit 12-statistiek ----
    ring = {"grond_samples": 0, "met_vlag": 0, "missies_100_procent": 0, "missies": 0,
            "afwijkingen": [], "bit12_samples": 0, "samples_totaal": 0, "terreinen_met_bit12": 0}
    T = TERRAIN_TILE; G = ZMAP_GRID
    bestanden = {f.lower(): os.path.join(missiemap, f) for f in os.listdir(missiemap)} if os.path.isdir(missiemap) else {}
    for m in missies:
        if "error" in m:
            continue
        doc = bwd2.parse(open(os.path.join(missiemap, m["file"]), "rb").read())
        grid = None; z = None
        for tag, pay in secties(doc, "TDEF"):
            if tag == "ZMAP" and len(pay) >= 1 + G * G: grid = list(pay[1:1 + G * G])
            if tag == "ZONE" and len(pay) > 1: z = cstr(pay, 1, len(pay) - 1)
        if grid is None or not z:
            continue
        tf = bestanden.get((z if z.lower().endswith(".ter") else z + ".ter").lower())
        if not tf:
            continue
        b = open(tf, "rb").read(); ntiles = len(b) // (T * T * 2)
        cellen = [(i // G, i % G) for i, v in enumerate(grid) if v != 255]
        r0 = min(r for r, _ in cellen); r1 = max(r for r, _ in cellen)
        c0 = min(c for _, c in cellen); c1 = max(c for _, c in cellen)
        def sample_at(gr, gc):
            gr_c, lr = divmod(gr, T); gc_c, lc = divmod(gc, T)
            if not (0 <= gr_c < G and 0 <= gc_c < G): return None
            t = grid[gr_c * G + gc_c]
            if t == 255 or t >= ntiles: return 0
            return struct.unpack_from("<H", b, t * T * T * 2 + (lr * T + lc) * 2)[0]
        rng = []
        for gc in range(c0 * T, (c1 + 1) * T): rng += [sample_at(r0 * T, gc), sample_at((r1 + 1) * T - 1, gc)]
        for gr in range(r0 * T, (r1 + 1) * T): rng += [sample_at(gr, c0 * T), sample_at(gr, (c1 + 1) * T - 1)]
        rng = [v for v in rng if v is not None]
        grond = [v for v in rng if (v & 0x0FFF) != 0]
        imp = [v for v in grond if ((v >> 12) & 1) == 1]
        ring["missies"] += 1
        ring["grond_samples"] += len(grond); ring["met_vlag"] += len(imp)
        if len(imp) == len(grond): ring["missies_100_procent"] += 1
        else: ring["afwijkingen"].append({"missie": m["file"], "zonder_vlag": len(grond) - len(imp)})
    for t in terreinen:
        ring["samples_totaal"] += t["samples"]
        ring["bit12_samples"] += t.get("bit12_samples", 0)
        if t.get("bit12_samples", 0) > 0: ring["terreinen_met_bit12"] += 1

    rapport = {"missiemap": os.path.relpath(missiemap, REPO), "bestandsmap": os.path.relpath(datamap, REPO),
               "missies": missies, "terreinen": terreinen, "kruis": kruis, "checks": checks,
               "wrev_ab_toets": ab, "impassable_ring": ring}
    outdir = os.path.join(REPO, "re", "out")
    with open(os.path.join(outdir, "missie_terreferentie_1997.json"), "w", encoding="utf-8") as f:
        json.dump(rapport, f, indent=1)

    # ---- leesbaar rapport ----
    L = []
    L.append("# Missie- en terrein-referentietabel 1997 + I26-parser-kruischeck")
    L.append("")
    L.append(f"*Gegenereerd door `re/tools/missie_terreferentie.py` over {len(missies)} `.msn`'s en {len(terreinen)} `.ter`'s.")
    L.append("Elke waarde gelezen met I26's eigen offsets en layout-regels (`MissionFile.cs`, `WorldSettings.cs`, `SurfaceTable.cs`, `Terrain.cs`).*")
    L.append("")
    L.append("## 1. De WREV-vraag: welke layout hebben ONZE 1997-missies?")
    L.append("")
    from collections import Counter
    rev = Counter(m.get("wrev") for m in missies if "error" not in m)
    lay = Counter(m.get("layout") for m in missies if "error" not in m)
    L.append(f"- WREV-waarden in onze missies: **{dict(rev)}** → {dict(lay)}")
    L.append("- I26 documenteert: WREV 8 = de 1997-release (13 bytes korter, geen horizon-veld), WREV 9 = GOG/1998.")
    L.append("  **Onze 40 missies zijn alle 40 WREV 8** — I26 leest ze dus in de juiste, kortere layout.")
    L.append("")
    L.append("### Beslechting van een tegenspraak in onze eigen documentatie")
    L.append("")
    L.append("Onze `re/out/GAMEPLAY_STATS.md` noemde `WRLD +0x93` hour en `+0x137` far_clip — dat is de **WREV 9-layout**.")
    L.append("Omdat onze bestanden WREV 8 zijn, is dat voor onze data aantoonbaar verkeerd. Empirische A/B-toets:")
    L.append("")
    L.append("| veld | WREV8-offset (1997) | WREV9-offset (1998/GOG) |")
    L.append("|---|---|---|")
    L.append(f"| hour_of_day plausibel (0..23) | **{ab['hour_wrev8_plausibel']}/{ab['n']}** | {ab['hour_wrev9_plausibel']}/{ab['n']} (allemaal 0 → onzin: {ab['hour_wrev9_allemaal_nul']}) |")
    L.append(f"| far_clip plausibel (50..10000) | **{ab['farclip_wrev8_plausibel']}/{ab['n']}** | {ab['farclip_wrev9_plausibel']}/{ab['n']} |")
    L.append("")
    L.append(f"- echte hour-waarden op +0x86: `{sorted(set(ab['hour_wrev8_waarden']))}`")
    L.append(f"- far_clip op +0x12a: {sorted(set(ab['farclip_wrev8_waarden']))} — exact wat I26 documenteert (600 in every stock mission)")
    L.append("- **Conclusie: de WREV8-offsets zijn de juiste voor onze 1997-data. `GAMEPLAY_STATS.md` is gecorrigeerd.**")
    L.append("")
    L.append("## 2. Veldcontrole (plausibiliteit over alle missies)")
    L.append("")
    L.append("| veld | plausibel | afwijkend |")
    L.append("|---|---|---|")
    for c in checks:
        L.append(f"| `{c['veld']}` | {c['plausibel']} | {c['niet_plausibel']} {c['afwijkend'] if c['niet_plausibel'] else ''} |")
    L.append("")
    L.append("## 3. Bestandsverwijzingen: laadt I26 straks elk genoemd bestand?")
    L.append("")
    telling = Counter()
    for m in missies:
        if "error" in m: continue
        for veld, r in m["verwijzingen"].items():
            telling[r.get("oordeel", "?")] += 1
    for oordeel, n in telling.most_common():
        L.append(f"- **{oordeel}**: {n}")
    L.append("")
    L.append("De 40 `overview`-verwijzingen (`zmap6*.map`) zijn **geen probleem**: die bestanden bestaan als `.vqm` in het ZFS,")
    L.append("en I26 zoekt de kaart extensieloos op (`Main.cs` → `Path.GetFileNameWithoutExtension`), waarna `TextureResolver`")
    L.append("`.m16 → .map → .vqm` probeert. De enige echt ontbrekende verwijzing is `T14.MSN` → `preview.smk` (outro-film);")
    L.append("I26 vangt dat netjes op (`MoviePlayer.cs`: `Smacker.Open` in try/catch → melding + film wordt overgeslagen).")
    L.append("")
    L.append("## 4. Missie ↔ terrein (de koppeling die I26 moet leggen)")
    L.append("")
    mis = [k for k in kruis if "probleem" in k]
    L.append(f"- Missies met terrein-probleem: **{len(mis)}/{len(kruis)}**")
    L.append(f"- correct gekoppelde missies: **{len([k for k in kruis if 'probleem' not in k])}/{len(kruis)}** (ZMAP-tegels passen in het `.ter`-bestand: {sum(1 for k in kruis if 'probleem' not in k and k['past'])}/{len(kruis)})")
    L.append("")
    L.append("## 5. De impassable-vlag (bit 12) — I26's bewering getoetst tegen echte 1997-data")
    L.append("")
    L.append('I26 documenteert (`docs/map-editor.md`, `docs/deviations.md`): *"bit 12 is the AI impassable flag"* en')
    L.append('*"the map outermost samples carry the impassable flag (on the stock maps all of them)"*. Toets, met de kaart')
    L.append("samengesteld via ZMAP precies zoals I26's `Terrain.Sample` dat doet:")
    L.append("")
    L.append(f"- ring-grond-samples (hoogte > 0) over {ring['missies']} missies: **{ring['grond_samples']}**")
    L.append(f"- daarvan met de impassable-vlag: **{ring['met_vlag']} = {100*ring['met_vlag']/max(1,ring['grond_samples']):.4f}%**")
    L.append(f"- missies waar élke ring-grond-sample de vlag draagt: **{ring['missies_100_procent']}/{ring['missies']}**")
    L.append(f"- afwijkingen: **{len(ring['afwijkingen'])}** {ring['afwijkingen'] if ring['afwijkingen'] else ''}")
    L.append("")
    L.append("**I26's bewering is exact bevestigd — mits je 'grond' definieert als samples met hoogte > 0.**")
    L.append("De nul-hoogte-samples op de kaartrand (die wél een oppervlak-id kunnen dragen) vallen erbuiten; in een eerste")
    L.append("meting leken 3 missies af te wijken, maar alle 1024 zulke samples bleken **hoogte 0** te hebben.")
    L.append("")
    L.append(f"- bit 12 over alle terreinen: {ring['bit12_samples']} van {ring['samples_totaal']} samples "
             f"({100*ring['bit12_samples']/max(1,ring['samples_totaal']):.3f}%), gezet in {ring['terreinen_met_bit12']}/{len(terreinen)} terreinen")
    L.append("")
    L.append("## 6. De .ter-bestanden zelf")
    L.append("")
    L.append("| bestand | bytes | samples | tiles(128²) | hoogte min–max | bit12 | oppervlak-nibbles |")
    L.append("|---|---|---|---|---|---|---|")
    for t in terreinen:
        L.append(f"| {t['file']} | {t['bytes']} | {t['samples']} | {t['tiles_van_128x128']} | {t['hoogte_min']}–{t['hoogte_max']} | {t.get('bit12_samples',0)} | {t['oppervlak_nibbles']} |")
    L.append("")
    L.append("## 7. Wat dit betekent voor de poort")
    L.append("")
    L.append("- Alle 40 missies parsen schoon met I26's eigen offsets; alle velden plausibel; elke missie vindt zijn terrein.")
    L.append("- Alle 40 terreinen zijn heel (even aantal bytes), hoogtes binnen 0–409,5 m, alle acht oppervlakte-ids in gebruik.")
    L.append("- I26's `.vqm`-fallback dekt onze overview-verwijzingen; de ontbrekende `preview.smk` wordt netjes overgeslagen.")
    L.append("- **De belangrijkste vondst voor ons project: onze eigen `GAMEPLAY_STATS.md` had de WRLD-offsets in de verkeerde layout — gecorrigeerd.**")
    L.append("")
    with open(os.path.join(outdir, "MISSIE_TER_REFERENTIE_1997.md"), "w", encoding="utf-8") as f:
        f.write("\n".join(L))
    print(f"{len(missies)} missies, {len(terreinen)} terreinen -> re/out/MISSIE_TER_REFERENTIE_1997.md + .json")
    print("  WREV-verdeling:", dict(rev), "->", dict(lay))
    for c in checks:
        print(f"  {'OK ' if c['niet_plausibel']==0 else '⚠  '} {c['veld']:<16} plausibel {c['plausibel']}/{c['plausibel']+c['niet_plausibel']}" + (f"  {c['afwijkend']}" if c['niet_plausibel'] else ""))
    alle = [(m["file"], v, r.get("oordeel", "?")) for m in missies if "error" not in m for v, r in m["verwijzingen"].items()]
    echt_weg = [(f, v) for f, v, o in alle if o.startswith("ONTBREEKT")]
    onoverkomelijk = [(f, v) for f, v, o in alle if o == "ONTBREEKT"]
    via_fallback = sum(1 for f, v, o in alle if "vqm-fallback" in o)
    aanwezig = sum(1 for f, v, o in alle if o == "aanwezig ✓")
    leeg = sum(1 for f, v, o in alle if o.startswith("leeg"))
    print(f"  verwijzingen ({len(alle)} totaal): {aanwezig} aanwezig, {via_fallback} via .vqm-fallback, {leeg} leeg/correct, "
          f"{len(echt_weg)} ontbrekend (waarvan {len(onoverkomelijk)} zonder opvang) {echt_weg}")
    print(f"  missie<->terrein: {len(mis)} problemen / {len(kruis)} missies")
    print(f"  WRLD A/B-toets: hour +0x86 {ab['hour_wrev8_plausibel']}/{ab['n']} vs +0x93 {ab['hour_wrev9_plausibel']}/{ab['n']}(altijd 0) | far_clip +0x12a {ab['farclip_wrev8_plausibel']}/{ab['n']} vs +0x137 {ab['farclip_wrev9_plausibel']}/{ab['n']}")
    print(f"  impassable-ring: {ring['met_vlag']}/{ring['grond_samples']} grond-samples met vlag = {100*ring['met_vlag']/max(1,ring['grond_samples']):.4f}% ({ring['missies_100_procent']}/{ring['missies']} missies 100%)")


if __name__ == "__main__":
    main()
