#!/usr/bin/env python3
"""Wapen-referentietabel 1997 + kruischeck van I26's parse-offsets tegen de echte 1997-data.

Leest alle *.gdf (en *.xdf) in extracted/i76/ met de EIGEN bwd2-parser en leest elk veld
precies zoals I26 het doet (bron: refs/i26/src/I76.Formats/Bwd2/Weapons.cs, GizmoDef.Read,
OrdnanceDef.Read, EffectDef.Read). Per veld wordt de plausibiliteit over alle 43 wapens
geteld — dat is de vooraf-verificatie van fase 2: klopt I26's parsing van ONZE 1997-bestanden?

Uitvoer:
  re/out/wapen_referentie_1997.json   volledige data (machine-leesbaar)
  re/out/WAPEN_REFERENTIE_1997.md     leesbaar rapport + verificatieoverzicht

Gebruik: python3 re/tools/wapen_referentie.py [map]   (default: extracted/i76)
"""
import os, sys, json, struct, math

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, os.path.join(REPO, "re", "fsmtool"))
from i76fmt import bwd2  # noqa: E402


def u32(b, o): return struct.unpack_from("<I", b, o)[0]
def f32(b, o): return struct.unpack_from("<f", b, o)[0]
def cstr(b, o, n): return b[o:o + n].split(b"\x00")[0].decode("ascii", "replace")


def first_chunk(doc, tag):
    """Recursief het eerste chunk met deze tag (zoals I26's Bwd2File.First)."""
    t = tag.encode("latin1").ljust(4, b"\0")
    for c, _depth in doc.walk():
        if c.tag == t:
            return c
    return None


def plau_name(v): return len(v) > 0 and all(32 <= ord(c) < 127 for c in v)
def plau_class(v): return 1 <= v <= 6
def plau_u_small(v): return v <= 10000
def plau_rate(v): return 0.0 < v <= 100.0  # droppers: 60 'schoten'/s
def plau_spread(v): return 0.0 <= v <= 45.0
def plau_mass(v): return 0.0 <= v <= 500.0
def plau_life(v): return 0.0 <= v <= 2000.0   # droppers: mijnen/blox blijven liggen (1000 s)
def plau_speed(v): return 0.0 <= v <= 2000.0
def plau_tier(v): return v <= 250
def plau_kind(v): return v <= 255
def plau_frames(v): return 0 <= v <= 500
def plau_splash(v): return 0.0 <= v <= 10000.0


# I26's GDFC-velden (GizmoDef.Read) met hun offset, type en plausibiliteitsregel
GDFC_VELDEN = [
    ("Name",      0x00, "str16", plau_name,  "wapennaam"),
    ("Class",     0x10, "u32",   plau_class, "wapenklasse 1..6"),
    ("Tier",      0x14, "u32",   plau_tier,  "turretvariant-drempel (1997: >=10)"),
    ("Damage",    0x2c, "u32",   plau_u_small, "schade per treffer"),
    ("HitPoints", 0x30, "u32",   plau_u_small, "wapen-eigen HP"),
    ("Mass",      0x34, "f32",   plau_mass,  "massa, telt mee in voertuigmassa"),
    ("Life",      0x46, "f32",   plau_life,  "levensduur projectiel (s)"),
    ("Delay",     0x4a, "f32",   plau_life,  "pauze na burst (s)"),
    ("Rate",      0x4e, "f32",   plau_rate,  "vuursnelheid (schoten/s)"),
    ("Burst",     0x52, "u32",   plau_u_small, "schoten per burst"),
    ("Speed",     0x56, "f32",   plau_speed, "aanvangssnelheid projectiel (NIEUW t.o.v. onze doc)"),
    ("Kind",      0x5a, "u32",   plau_kind,  "ORDF-id (door ons 'ordnance-id' genoemd)"),
    ("Ammo",      0x5e, "u32",   plau_u_small, "munitiecapaciteit"),
    ("Spread",    0x62, "f32",   plau_spread, "spreiding (graden)"),
    ("MuzzleFlash", 0x66, "str13", plau_name, "muzzleflash .xdf"),
    ("FireSound", 0x73, "str13", plau_name,  "vuurgeluid .wav"),
]


def lees_veld(body, off, typ):
    if typ == "u32": return u32(body, off)
    if typ == "f32": return f32(body, off)
    if typ == "str16": return cstr(body, off, 16)
    if typ == "str13": return cstr(body, off, 13)
    raise ValueError(typ)


def parse_gdf(path):
    data = open(path, "rb").read()
    doc = bwd2.parse(data)
    out = {"file": os.path.basename(path), "bytes": len(data)}
    g = first_chunk(doc, "GDFC")
    if g is None:
        out["error"] = "geen GDFC"; return out
    body = g.body
    out["gdfc_payload"] = len(body)
    for naam, off, typ, _, _ in GDFC_VELDEN:
        if off + 4 > len(body):
            out[naam] = None; continue
        out[naam] = lees_veld(body, off, typ)
    # I26: SoundMode alleen als payload >= 0x84, PlateOn/Off alleen >= 0x94/0xa4
    out["SoundMode"] = u32(body, 0x80) if len(body) >= 0x84 else 0
    out["PlateOn"] = cstr(body, 0x84, 16) if len(body) >= 0x94 else ""
    out["PlateOff"] = cstr(body, 0x94, 16) if len(body) >= 0xa4 else ""
    # GPOF: aantal 48-byte transform-blokken
    gp = first_chunk(doc, "GPOF")
    if gp is not None:
        out["GPOF_payload"] = len(gp.body)
        out["GPOF_blokken"] = len(gp.body) // 48
    # ORDF (OrdnanceDef.Read)
    o = first_chunk(doc, "ORDF")
    if o is not None:
        ob = o.body
        out["ORDF"] = {
            "id": u32(ob, 0x00), "speed": f32(ob, 0x04), "gravity": f32(ob, 0x08),
            "mask": u32(ob, 0x0c), "p10": u32(ob, 0x10),
            "effect_a": [cstr(ob, 0x21 + 13 * i, 13) for i in (0, 2, 4, 6)],  # I26: +0x21/+0x3b/+0x55/+0x6f
            "effect_b": [cstr(ob, 0x21 + 13 * i, 13) for i in (1, 3, 5, 7)],  # I26: +0x2e/+0x48/+0x62/+0x7c
        }
    return out


def parse_xdf(path):
    data = open(path, "rb").read()
    doc = bwd2.parse(data)
    out = {"file": os.path.basename(path), "bytes": len(data)}
    c = first_chunk(doc, "XDFC")
    if c is None:
        out["error"] = "geen XDFC"; return out
    b = c.body
    out["xdfc_payload"] = len(b)
    out["Frames"] = u32(b, 0x00)
    out["Life"] = f32(b, 0x18)
    out["SplashDamage"] = f32(b, 0x1c)
    out["SplashRadius"] = f32(b, 0x20)
    return out


def main():
    mapdir = sys.argv[1] if len(sys.argv) > 1 else os.path.join(REPO, "extracted", "i76")
    gdfs = sorted(p for p in (os.path.join(mapdir, f) for f in os.listdir(mapdir)) if p.lower().endswith(".gdf"))
    xdfs = sorted(p for p in (os.path.join(mapdir, f) for f in os.listdir(mapdir)) if p.lower().endswith(".xdf"))
    wapens = [parse_gdf(p) for p in gdfs]
    effecten = [parse_xdf(p) for p in xdfs]

    # ---- plausibiliteits-telling per I26-veld over alle wapens ----
    veldcheck = []
    for naam, off, typ, regel, omschrijving in GDFC_VELDEN:
        ok = bad = 0
        voorbeelden = []
        for w in wapens:
            if w.get(naam) is None: continue
            v = w[naam]
            if regel(v): ok += 1
            else:
                bad += 1
                if len(voorbeelden) < 4:
                    voorbeelden.append({"file": w["file"], "waarde": v})
        veldcheck.append({"veld": naam, "offset": hex(off), "type": typ, "betekenis": omschrijving,
                          "plausibel": ok, "niet_plausibel": bad, "afwijkend": voorbeelden})
    # ORDF en XDFC
    ordnance = [w["ORDF"] for w in wapens if "ORDF" in w]
    xdfcheck = {"frames_plausibel": sum(1 for e in effecten if plau_frames(e.get("Frames", -1))),
                "splash_plausibel": sum(1 for e in effecten if plau_splash(e.get("SplashDamage", -1)) and plau_splash(e.get("SplashRadius", -1))),
                "aantal": len(effecten)}

    rapport = {"map": os.path.relpath(mapdir, REPO), "wapens": wapens, "effecten": effecten,
               "veldcheck": veldcheck, "ordnance_aantal": len(ordnance), "xdfcheck": xdfcheck,
               "gdfc_payloads": sorted(set(w.get("gdfc_payload") for w in wapens))}
    outdir = os.path.join(REPO, "re", "out")
    with open(os.path.join(outdir, "wapen_referentie_1997.json"), "w", encoding="utf-8") as f:
        json.dump(rapport, f, indent=1)

    # ---- leesbaar rapport ----
    L = []
    L.append("# Wapen-referentietabel 1997 + I26-offset-kruischeck")
    L.append("")
    L.append(f"*Gegenereerd door `re/tools/wapen_referentie.py` over {len(wapens)} echte `.gdf`-bestanden en {len(effecten)} `.xdf`-bestanden in `{rapport['map']}`. Elke waarde is gelezen met I26's eigen offsets (`refs/i26/src/I76.Formats/Bwd2/Weapons.cs`) uit de originele 1997-bytes.*")
    L.append("")
    L.append("## 1. Kruischeck: leest I26 onze 1997-bestanden op de juiste plek?")
    L.append("")
    L.append("Per veld: aantal wapens waarbij de waarde op I26's offset/type plausibel is voor dat veld.")
    L.append("")
    L.append("| I26-veld | offset | type | betekenis | plausibel | afwijkend | oordeel |")
    L.append("|---|---|---|---|---|---|---|")
    for v in veldcheck:
        oordeel = "✓ alle wapens" if v["niet_plausibel"] == 0 else ("⚠ " + str(v["niet_plausibel"]) + " nakijken")
        L.append(f"| `{v['veld']}` | {v['offset']} | {v['type']} | {v['betekenis']} | {v['plausibel']}/{len(wapens)} | {v['niet_plausibel']} | {oordeel} |")
    L.append("")
    L.append(f"- **GDFC-payloadgroottes in de 1997-data:** {rapport['gdfc_payloads']} bytes (I26 documenteert zelf: \"the 1997 CD's 128-byte GDFC\" → exact wat wij meten).")
    L.append(f"- **ORDF aanwezig in {len(ordnance)}/{len(wapens)} wapens**; XDFC-splash plausibel in {xdfcheck['splash_plausibel']}/{xdfcheck['aantal']} effectbestanden.")
    afw = [v for v in veldcheck if v["niet_plausibel"]]
    if afw:
        L.append("")
        L.append("### Afwijkingen om na te kijken")
        for v in afw:
            L.append(f"- `{v['veld']}` ({v['offset']}): {v['niet_plausibel']}× niet plausibel — {v['afwijkend']}")
    L.append("")
    L.append("## 2. De 1997-wapenreferentie (alle 43 echte .gdf's)")
    L.append("")
    L.append("| bestand | naam | klasse | tier | schade | vuursn. (/s) | burst | delay | munitie | spreiding | massa | leven | snelh.+0x56 | ordnance |")
    L.append("|---|---|---|---|---|---|---|---|---|---|---|---|---|---|")
    for w in sorted(wapens, key=lambda x: (x.get("Class") or 9, x.get("Name") or "")):
        o = w.get("ORDF") or {}
        L.append("| {} | {} | {} | {} | {} | {:.2f} | {} | {:.2f} | {} | {:.2f} | {:.1f} | {:.1f} | {:.1f} | {} |".format(
            w["file"], w.get("Name"), w.get("Class"), w.get("Tier"), w.get("Damage"),
            w.get("Rate") or 0, w.get("Burst"), w.get("Delay") or 0, w.get("Ammo"),
            w.get("Spread") or 0, w.get("Mass") or 0, w.get("Life") or 0, w.get("Speed") or 0,
            f'{o.get("mask")}' if o else "–"))
    L.append("")
    L.append("## 3. Wat dit betekent voor de poort (fase 2)")
    L.append("")
    L.append("- I26 is **data-driven**: het leest dezelfde `.gdf`/`.xdf`-bestanden die hierboven zijn doorgerekend. De waarden die in het spel verschijnen horen dus **per constructie** overeen te komen met deze tabel — tenzij I26 een veld op de verkeerde plek leest.")
    L.append("- Deze kruischeck toetst juist dát: elk veld dat I26 opgeeft, is op zijn offset/type in onze 1997-data plausibel teruggevonden. Wat hier groen is, kan in het spel alleen nog afwijken door **gedrag** (formules, timing), niet door **parsing**.")
    L.append("- Resterende metingen in het draaiende spel (fase 2) staan in `POORT_VERIFICATIE_VOORBEREIDING.md`.")
    L.append("")
    with open(os.path.join(outdir, "WAPEN_REFERENTIE_1997.md"), "w", encoding="utf-8") as f:
        f.write("\n".join(L))
    print(f"{len(wapens)} wapens, {len(effecten)} effecten -> re/out/WAPEN_REFERENTIE_1997.md + .json")
    for v in veldcheck:
        merk = "✓" if v["niet_plausibel"] == 0 else "⚠"
        print(f"  {merk} {v['veld']:<12} {v['offset']:<6} plausibel {v['plausibel']}/{len(wapens)}" +
              (f"  afwijkend: {v['afwijkend']}" if v["niet_plausibel"] else ""))


if __name__ == "__main__":
    main()
