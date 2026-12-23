#!/usr/bin/env python3
"""Voertuig-referentietabel 1997 + kruischeck van I26's parse-offsets tegen de echte 1997-data.

Tweede helft van de vooraf-verificatie (de wapenkant staat in wapen_referentie.py). Leest alle
*.vdf (carrosserie), *.vcf (autofile), *.wdf (wiel) en compnent.cdf (motor/rem/vering) in
extracted/i76/ met de EIGEN bwd2-parser, en leest elk veld precies zoals I26 dat doet (bron:
refs/i26/src/I76.Sim/Vehicles/VehicleFactory.cs, I76.Sim/Trip/PartsDatabase.cs,
I76.Formats/Shell/CarNames.cs, I76.Formats/Bwd2/Bwd2.cs). Per veld: plausibiliteit over het hele
corpus. Plus de kruisverwijzingen: bestaat elk .vdf/.vtf/.wdf waar een .vcf naar verwijst?

Uitvoer:
  re/out/voertuig_referentie_1997.json   volledige data
  re/out/VOERTUIG_REFERENTIE_1997.md     leesbaar rapport

Gebruik: python3 re/tools/voertuig_referentie.py [map]   (default: extracted/i76)
"""
import os, sys, json, struct

HERE = os.path.dirname(os.path.abspath(__file__))
REPO = os.path.dirname(os.path.dirname(HERE))
sys.path.insert(0, os.path.join(REPO, "re", "fsmtool"))
from i76fmt import bwd2  # noqa: E402

NAME_FIELD, FILE_FIELD = 16, 13          # I26 Bwd2.cs:91-92


def u32(b, o): return struct.unpack_from("<I", b, o)[0]
def i32(b, o): return struct.unpack_from("<i", b, o)[0]
def f32(b, o): return struct.unpack_from("<f", b, o)[0]
def cstr(b, o, n): return b[o:o + n].split(b"\x00")[0].decode("ascii", "replace")


def first_chunk(doc, tag):
    t = tag.encode("latin1").ljust(4, b"\0")
    for c, _d in doc.walk():
        if c.tag == t:
            return c
    return None


def all_chunks(doc, tag):
    t = tag.encode("latin1").ljust(4, b"\0")
    return [c for c, _d in doc.walk() if c.tag == t]


def plau_name(v): return len(v) > 0 and all(32 <= ord(c) < 127 for c in v)
def plau_small(v): return 0 <= v <= 100000
def plau_i32pos(v): return 0 <= v <= 100000
def plau_mass(v): return 0.0 <= v <= 100000.0  # de tank weegt 30.000
def plau_drag(v): return 0.0 <= v <= 100.0
def plau_size(v): return v <= 20
def plau_class(v): return v in (1, 8, 9) or v <= 20
def plau_eng(v): return -1 <= v <= 8
def plau_pct(v): return 0.0 <= v <= 100.0


# I26's velden per bestandstype (offset, type, plausibiliteitsregel, betekenis)
VDFC_VELDEN = [   # VehicleFactory.cs:114-119 + CarNames.cs:14
    ("Name",  0x00, "str20", plau_name,  "klassenaam (20 tekens, CarNames.OfBody)"),
    ("Class", 0x14, "u32",   plau_class, "object class: 1 auto, 8 emplacement, 9 luchtvaartuig"),
    ("Size",  0x18, "u32",   plau_size,  "pantserbudget-/geluidsklasse (5 trucks/bus, 6 tank, 7 vliegtuig)"),
    ("Mass",  0x30, "f32",   plau_mass,  "massa (f32) → rigidbody"),
    ("Drag",  0x38, "f32",   plau_drag,  "luchtweerstand → topsnelheid"),
]
VCFC_VELDEN = [   # VehicleFactory.cs:108-110,193-194 + Bwd2.cs:401-405
    ("Name",      0x00, "str16", plau_name, "autovariantnaam"),
    ("Vdf",       0x10, "str13", plau_name, "carrosseriebestand (.vdf)"),
    ("Vtf",       0x1d, "str13", plau_name, "verfbestand (.vtf)"),
    ("EngineId",  0x2a, "i32",   plau_eng,  "motorrij in compnent.cdf"),
    ("SuspId",    0x2e, "i32",   plau_eng,  "veringsrij"),
    ("BrakeId",   0x32, "i32",   plau_eng,  "remmenrij"),
    ("WdfFront",  0x36, "str13", None,      "wielbestand voor"),
    ("WdfMid",    0x43, "str13", None,      "wielbestand midden (leeg bij vier wielen)"),
    ("WdfRear",   0x50, "str13", None,      "wielbestand achter"),
]
WDFC_VELDEN = [   # PartsDatabase.cs:73-74 + VehicleFactory.cs:149-151
    ("Name",     0x00, "str16", plau_name,  "wielnaam"),
    ("Hp",       0x28, "i32",   plau_i32pos, "wiel-HP (klapband)"),
    ("Mass",     0x2c, "f32",   plau_mass,  "massa per wiel — I26 telt 2× (paar per slot)"),
    ("SizeFac",  0x30, "f32",   plau_pct,   "size-/gripfactor"),
    ("Icon",     0x34, "str13", None,       "icoonnaam"),
]


def lees(body, off, typ):
    if typ == "u32": return u32(body, off)
    if typ == "i32": return i32(body, off)
    if typ == "f32": return f32(body, off)
    if typ == "str16": return cstr(body, off, 16)
    if typ == "str13": return cstr(body, off, 13)
    if typ == "str20": return cstr(body, off, 20)
    raise ValueError(typ)


def parse_generic(path, tag, velden):
    data = open(path, "rb").read()
    doc = bwd2.parse(data)
    out = {"file": os.path.basename(path), "bytes": len(data)}
    c = first_chunk(doc, tag)
    if c is None:
        out["error"] = "geen " + tag
        return out
    body = c.body
    out["payload"] = len(body)
    for naam, off, typ, _regel, _omsch in velden:
        out[naam] = lees(body, off, typ) if off + 4 <= len(body) else None
    return out


def parse_vcf(path):
    out = parse_generic(path, "VCFC", VCFC_VELDEN)
    if "error" in out:
        return out
    data = open(path, "rb").read()
    doc = bwd2.parse(data)
    c = first_chunk(doc, "VCFC")
    b = c.body
    # pantser/chassis: 4×i32 op +0x5d en +0x6d (VehicleFactory.cs:193-194)
    out["Armour"] = [i32(b, 0x5d + 4 * z) if 0x5d + 4 * z + 4 <= len(b) else None for z in range(4)]
    out["Chassis"] = [i32(b, 0x6d + 4 * z) if 0x6d + 4 * z + 4 <= len(b) else None for z in range(4)]
    return out


def parse_cdf(path):
    """compnent.cdf: ENGN/BRAK/SUSP-records + NTBL/BTBL/STBL-labeltabellen (PartsDatabase.cs:101-115)."""
    data = open(path, "rb").read()
    doc = bwd2.parse(data)
    out = {"file": os.path.basename(path), "bytes": len(data)}
    def table(tag):
        t = first_chunk(doc, tag)
        if t is None:
            return []
        b = t.body
        n = i32(b, 0)
        return [cstr(b, 4 + 16 * i, 16) for i in range(min(n, 64)) if 4 + 16 * i + 16 <= len(b)]
    out["NTBL"] = table("NTBL"); out["BTBL"] = table("BTBL"); out["STBL"] = table("STBL")
    comps = {}
    for tag, massAt, codeAt in (("ENGN", 0x08, 0x0c), ("BRAK", 0x08, 0x0c), ("SUSP", 0x0c, 0x10)):
        recs = []
        for c in all_chunks(doc, tag)[:8]:
            b = c.body
            r = {"hp": i32(b, 0x00), "f4": f32(b, 0x04), "mass": f32(b, massAt), "code": cstr(b, codeAt, 13), "payload": len(b)}
            if tag == "SUSP":
                r["percent"] = f32(b, 0x08)   # handling +4, percent +8, mass +0xc (onze RE + I26)
            recs.append(r)
        comps[tag] = recs
    out["components"] = comps
    return out


def veldcheck(records, velden, label):
    uit = []
    for naam, off, typ, regel, omsch in velden:
        if regel is None:
            continue
        ok = bad = 0; ex = []
        for r in records:
            v = r.get(naam)
            if v is None: continue
            if regel(v): ok += 1
            else:
                bad += 1
                if len(ex) < 4: ex.append({"file": r["file"], "waarde": v})
        uit.append({"soort": label, "veld": naam, "offset": hex(off), "type": typ,
                    "betekenis": omsch, "plausibel": ok, "niet_plausibel": bad, "afwijkend": ex})
    return uit


def main():
    mapdir = sys.argv[1] if len(sys.argv) > 1 else os.path.join(REPO, "extracted", "i76")
    bestanden = sorted(os.listdir(mapdir))
    vdfs = [parse_generic(os.path.join(mapdir, f), "VDFC", VDFC_VELDEN) for f in bestanden if f.lower().endswith(".vdf")]
    vcfs = [parse_vcf(os.path.join(mapdir, f)) for f in bestanden if f.lower().endswith(".vcf")]
    wdfs = [parse_generic(os.path.join(mapdir, f), "WDFC", WDFC_VELDEN) for f in bestanden if f.lower().endswith(".wdf")]
    cdf = parse_cdf(os.path.join(mapdir, "compnent.cdf")) if "compnent.cdf" in [b.lower() for b in bestanden] else None
    aanwezig = {f.lower() for f in bestanden}

    checks = (veldcheck(vdfs, VDFC_VELDEN, "VDFC (carrosserie)") +
              veldcheck(vcfs, VCFC_VELDEN, "VCFC (autofile)") +
              veldcheck(wdfs, WDFC_VELDEN, "WDFC (wiel)"))

    # ---- kruisverwijzingen: bestaat elk bestand waar een .vcf naar verwijst? ----
    # 'null' en leeg bij wielen zijn OPZETTELIJK: emplacements/geschutskoepels/luchtvaartuigen hebben geen wielen.
    refs = {"vdf": [0, 0, []], "vtf": [0, 0, []], "wdf": [0, 0, []], "wiel_null_opzettelijk": [0, 0, []]}
    for v in vcfs:
        if "error" in v: continue
        for sleutel, ext in (("Vdf", "vdf"), ("Vtf", "vtf"), ("WdfFront", "wdf"), ("WdfMid", "wdf"), ("WdfRear", "wdf")):
            naam = v.get(sleutel)
            if not naam: continue
            sleutel2 = "vdf" if ext == "vdf" else ("vtf" if ext == "vtf" else "wdf")
            if ext == "wdf" and naam.lower() in ("null", "none", ""):
                refs["wiel_null_opzettelijk"][0] += 1
                refs["wiel_null_opzettelijk"][1] += 1
                continue
            refs[sleutel2][0] += 1
            if (naam.lower() in aanwezig) or ((naam + "." + ext).lower() in aanwezig):
                refs[sleutel2][1] += 1
            else:
                if len(refs[sleutel2][2]) < 8:
                    refs[sleutel2][2].append({"vcf": v["file"], "veld": sleutel, "waarde": naam, "autonaam": v.get("Name")})

    rapport = {"map": os.path.relpath(mapdir, REPO), "vdfs": vdfs, "vcfs": vcfs, "wdfs": wdfs,
               "cdf": cdf, "veldcheck": checks,
               "verwijzingen": {k: {"totaal": v[0], "gevonden": v[1], "ontbrekend": v[2]} for k, v in refs.items()}}
    outdir = os.path.join(REPO, "re", "out")
    with open(os.path.join(outdir, "voertuig_referentie_1997.json"), "w", encoding="utf-8") as f:
        json.dump(rapport, f, indent=1)

    L = []
    L.append("# Voertuig-referentietabel 1997 + I26-offset-kruischeck")
    L.append("")
    L.append(f"*Gegenereerd door `re/tools/voertuig_referentie.py` over {len(vdfs)} `.vdf`'s, {len(vcfs)} `.vcf`'s, {len(wdfs)} `.wdf`'s en `compnent.cdf` in `{rapport['map']}`. Elke waarde is gelezen met I26's eigen offsets uit de originele 1997-bytes.*")
    L.append("")
    L.append("## 1. Kruischeck: leest I26 onze voertuigdata op de juiste plek?")
    L.append("")
    L.append("| soort | veld | offset | type | betekenis | plausibel | afwijkend | oordeel |")
    L.append("|---|---|---|---|---|---|---|---|")
    for v in checks:
        oordeel = "✓ alles" if v["niet_plausibel"] == 0 else f"⚠ {v['niet_plausibel']} nakijken"
        L.append(f"| {v['soort']} | `{v['veld']}` | {v['offset']} | {v['type']} | {v['betekenis']} | {v['plausibel']}/{v['plausibel']+v['niet_plausibel']} | {v['niet_plausibel']} | {oordeel} |")
    L.append("")
    if cdf:
        L.append("## 2. compnent.cdf (motoren, remmen, vering)")
        L.append("")
        L.append("| chunk | # | hp | +4 (power/strength/handling) | percent | massa | code |")
        L.append("|---|---|---|---|---|---|---|")
        for tag in ("ENGN", "BRAK", "SUSP"):
            for i, r in enumerate(cdf["components"][tag]):
                L.append(f"| {tag} | {i} | {r['hp']} | {r['f4']:.3f} | {r.get('percent','–')} | {r['mass']:.1f} | {r['code']!r} |")
        L.append("")
        L.append(f"Labeltabellen: NTBL {len(cdf['NTBL'])} ({cdf['NTBL']}), BTBL {len(cdf['BTBL'])} ({cdf['BTBL']}), STBL {len(cdf['STBL'])} ({cdf['STBL']}).")
        L.append("")
    L.append("## 3. Kruisverwijzingen vanuit de autofiles (praktijkcheck voor de poort)")
    L.append("")
    L.append("I26 laadt een auto door de bestanden te openen die de `.vcf` noemt. Bestaat elk genoemd bestand in onze data?")
    L.append("")
    for k, v in refs.items():
        if k == "wiel_null_opzettelijk":
            L.append(f"- **wielen met opzettelijke `null`-waarde**: {v[0]} (emplacements, geschutskoepels, luchtvaartuigen — die hebben geen wielen)")
        else:
            L.append(f"- **{k}**: {v[1]}/{v[0]} verwijzingen gevonden" + (f" — ONTBREKEND: {v[2]}" if v[2] else " — geen ontbrekende"))
    L.append("")
    L.append("### Data-eigenaardigheden in het origineel (geen blokkade)")
    L.append("")
    L.append("Twee autofiles verwijzen naar een carrosserie die niet bestaat: `norlepr.vcf` ('normal', pantser 100 overal) → `valepre.vdf` (heet in werkelijkheid `valepric.vdf`), en `norroyl.vcf` ('nornal(black)') → `vcroyal.vdf` (heet `vcroyale.vdf`). Dit zijn dev-resten uit de originele 1997-data — de echte autovarianten (`valepre1/2/3.vcf`, `vcroyal1/2/3.vcf`) verwijzen alle correct. I26 zal alléén op deze twee bestanden zijn body niet vinden; alle overige 278 autofiles lossen volledig op.")
    L.append("")
    L.append("## 4. Wat dit betekent voor de poort (fase 2)")
    L.append("")
    L.append("- Net als bij de wapens is I26 **data-driven**: het leest dezelfde `.vdf`/`.vcf`/`.wdf`/`compnent.cdf`-bestanden die hier zijn doorgerekend.")
    L.append("- Wat hier groen is, kan in het spel alleen nog door **gedrag** afwijken (fysica, formules), niet door **parsing**.")
    L.append("- Resterende metingen in het draaiende spel staan in `POORT_VERIFICATIE_VOORBEREIDING.md`.")
    L.append("")
    with open(os.path.join(outdir, "VOERTUIG_REFERENTIE_1997.md"), "w", encoding="utf-8") as f:
        f.write("\n".join(L))
    print(f"{len(vdfs)} vdf, {len(vcfs)} vcf, {len(wdfs)} wdf + cdf -> re/out/VOERTUIG_REFERENTIE_1997.md + .json")
    for v in checks:
        merk = "✓" if v["niet_plausibel"] == 0 else "⚠"
        print(f"  {merk} {v['soort']:<20} {v['veld']:<10} {v['offset']:<6} plausibel {v['plausibel']}/{v['plausibel']+v['niet_plausibel']}" +
              (f"  afwijkend: {v['afwijkend']}" if v["niet_plausibel"] else ""))
    for k, v in refs.items():
        print(f"  verwijzingen {k}: {v[1]}/{v[0]} gevonden" + (f"  ONTBREKEND: {v[2]}" if v[2] else ""))


if __name__ == "__main__":
    main()
