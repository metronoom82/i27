#!/usr/bin/env python3
"""Dry-run van I26's GameInstall-detectie + verificatie van een I76-installatiemap.

Doet drie dingen (zonder .NET — I26's C#-logica is hier 1-op-1 in Python nagebouwd,
bron: refs/i26/src/I76.Formats/Vfs/GameInstall.cs + game/Scripts/Assets/CdMusic.cs):

1. Discovery: vindt I26 deze map als install? (profiel I76, ZFS, missiondir, films, muziek)
2. Structureel: parst elk bestand in de map met ONAFHANKELIJKE eigen parsers
   (re/fsmtool/i76fmt: zfs, bwd2) + magics.
3. Compatibiliteit: kloppen I26's Bwd2-constanten (chunk-groottes) met onze bestanden?

Gebruik: python3 re/tools/verify_i26_install.py [map]   (default: i76install)
"""
import os, sys, struct, glob, re

ROOT = sys.argv[1] if len(sys.argv) > 1 else 'i76install'
ok = fail = 0
def check(name, cond, detail=""):
    global ok, fail
    print(f"  [{'OK' if cond else 'FAIL'}] {name}" + (f" — {detail}" if detail else ""))
    ok, fail = ok + (1 if cond else 0), fail + (0 if cond else 1)

# ---------- 1. I26 GameInstall-discovery (1-op-1 poort) ----------
print(f"== 1. I26 GameInstall-discovery op {ROOT}/ ==")
def find_file(name):  # FindFile: case-insensitief in root
    for f in os.listdir(ROOT):
        if f.lower() == name.lower() and os.path.isfile(os.path.join(ROOT, f)): return os.path.join(ROOT, f)
    return None
def find_dir(name):   # FindDir: case-insensitief in root
    for f in os.listdir(ROOT):
        if f.lower() == name.lower() and os.path.isdir(os.path.join(ROOT, f)): return os.path.join(ROOT, f)
    return None

zfs = find_file("I76.ZFS"); nitro_zfs = find_file("nitro.zfs")
nitshell = find_file("nitshell.dll"); dbtvf = find_file("database.tvf")
profile = "Nitro" if (zfs is None and (nitro_zfs or nitshell)) or (dbtvf and find_file("DATABASE.MW2") is None) else "I76"
check("profiel = GameProfile.I76", profile == "I76", f"profiel={profile}")
check("ZfsPath = I76.ZFS", zfs is not None, f"{zfs} ({os.path.getsize(zfs)} B)" if zfs else "niet gevonden")
mission_dir = find_dir("miss16") or find_dir("missions")
check("MissionDir (miss16 of missions)", mission_dir is not None, mission_dir or "niet gevonden")
movie_dir = find_dir("smk") or find_dir("cutscene")
check("MovieDir (smk of cutscene)", movie_dir is not None, movie_dir or "niet gevonden")
music_dir = find_dir("music")
check("music-map", music_dir is not None, music_dir or "niet gevonden")

MISSION_EXT = [".msn", ".cbt", ".cf2", ".cf3", ".cf4", ".rac", ".lvl"]
def is_mission(p): return any(p.lower().endswith(e) for e in MISSION_EXT)
if mission_dir:
    msns = sorted(f for f in os.listdir(mission_dir) if is_mission(f))
    check("missionbestanden gevonden", len(msns) >= 40, f"{len(msns)} stuks")
    stems = {os.path.splitext(f)[0].lower() for f in msns}
    for want in ("a01", "t01", "t17", "m01", "m15", "s01", "s07"):
        check(f"missie {want.upper()} vindbaar", want in stems)
if movie_dir:
    smks = [f for f in os.listdir(movie_dir) if f.lower().endswith(".smk")]
    check("films gevonden", len(smks) == 29, f"{len(smks)} .smk")
# CdMusic.Path: FileFor-remap
FileFor = lambda n: {3: 16, 15: 17, 16: 15, 17: 3}.get(n, n)
def music_path(disc_track):
    if disc_track < 2 or not music_dir: return None
    want = f"{FileFor(disc_track)}.mp3".lower()
    for f in os.listdir(music_dir):
        if f.lower() == want: return f
    return None
for t, wat in [(2, "missie-muziek (WRLD cd_track)"), (7, "A01 vraagt track 7"), (13, "GOG/DLL-menu 13"), (15, "1997-shellmenu 15"), (16, "1997-credits 16")]:
    p = music_path(t)
    check(f"muziek voor disc-track {t} ({wat})", p is not None, f"music/{p}" if p else "geen bestand")

# ---------- 2. Structureel: eigen parsers ----------
print("== 2. Structurele verificatie met eigen parsers (re/fsmtool/i76fmt) ==")
sys.path.insert(0, 're/fsmtool')
from i76fmt import zfs as zfsmod, bwd2 as bwd2mod
if zfs:
    d = open(zfs, 'rb').read()
    try:
        z = zfsmod.parse(d); entries = list(z.entries)
        check("I76.ZFS parseerbaar met onze zfs.py", len(entries) > 3000, f"{len(entries)} entries")
    except Exception as e:
        check("I76.ZFS parseerbaar met onze zfs.py", False, str(e)[:80])
if mission_dir:
    n_ok = 0; bad = []
    for f in sorted(os.listdir(mission_dir)):
        if not is_mission(f): continue
        d = open(os.path.join(mission_dir, f), 'rb').read()
        if d[:4] == b'BWD2' or d[8:12] == b'BWD2' or b'BWD2' in d[:16]: n_ok += 1
        else: bad.append(f)
    check("alle missiebestanden hebben BWD2-magic", not bad, f"{n_ok} OK" + (f", fout: {bad[:3]}" if bad else ""))
if movie_dir:
    bad = [f for f in os.listdir(movie_dir) if f.lower().endswith('.smk') and open(os.path.join(movie_dir, f), 'rb').read(3) not in (b'SMK',)]
    # Smacker: magic 'SMK2' of 'SMK4'
    bad = [f for f in os.listdir(movie_dir) if f.lower().endswith('.smk') and open(os.path.join(movie_dir, f), 'rb').read(4)[:3] != b'SMK']
    check("alle .smk hebben Smacker-magic (SMK2/SMK4)", not bad, f"fout: {bad[:3]}" if bad else "29/29")

# ---------- 3. I26 Bwd2-constanten vs onze bestanden ----------
print("== 3. I26's Bwd2-constanten tegen onze bestanden ==")
# I26 Bwd2.cs: TypeChunkSize {SDFC:70, VCFC:129, VTFC:1212, WDFC:66, VDFC:77, GDFC:164, XDFC:40}
#               TypeChunkSize1997 {VDFC:64, GDFC:128}
#   geo-strides {SGEO:120, WGEO:100, VGEO:100, GGEO:100, OGEO:100, XGEO:100}
# Meet de werkelijke payload-groottes in onze uitgepakte bestanden (extracted/i76) + missies.
from collections import Counter
sizes = {}
def note(tag, n): sizes.setdefault(tag, Counter())[n] += 1
for f in glob.glob('extracted/i76/*'):
    if not os.path.isfile(f): continue
    d = open(f, 'rb').read()
    if d[:4] != b'BWD2': continue
    # chunk-walk: 8-byte header {magic, size}, dan payload; BWD2 begint met 'BWD2'+rev
    try:
        pos = 8
        while pos + 8 <= len(d):
            tag = d[pos:pos+4].decode('latin1'); sz = struct.unpack_from('<I', d, pos+4)[0]
            if sz < 8 or pos + sz > len(d): break
            note(tag, sz - 8)
            pos += sz
    except Exception: pass
for tag in ('VCFC','VDFC','WDFC','GDFC','XDFC','SDFC','VTFC'):
    if tag in sizes: print(f"    {tag}: payload-groottes in ons corpus: {dict(sizes[tag])}")
i26 = {'SDFC':70,'VCFC':129,'VTFC':1212,'WDFC':66,'VDFC':77,'GDFC':164,'XDFC':40}
i26_1997 = {'VDFC':64,'GDFC':128}
for tag, exp in i26.items():
    got = dict(sizes.get(tag, {}))
    if not got: continue
    m = "1997-layout " if tag in i26_1997 and i26_1997[tag] in got else ""
    check(f"{tag}-payload = I26's constante ({exp} of 1997:{i26_1997.get(tag,'-')})", (exp in got) or (i26_1997.get(tag) in got), f"gevonden {got} → {m}compatibel")

# ---------- 4. Originele savegames: bootst I26's OriginalSaveFolders na ----------
# Bron: refs/i26/src/I76.Formats/Save/OriginalSaveFolders.cs + OriginalSave.cs
# (Find: savegame.dir in de installatiemap, hoofdletterongevoelig; ReadDir: u32 count +
# count x 60B, bytes na het laatste record worden genegeerd zoals de originele lezer;
# Read: rij waarvan "file.cmp" bestaat wordt met OriginalSave.Read geparsed).
print("== 4. Originele savegames (I26's OriginalSaveFolders) ==")
sys.path.insert(0, 're/fsmtool')
from i76fmt import sav as savmod
if os.path.isdir(ROOT):
    dirfile = None
    for f in os.listdir(ROOT):
        if f.lower() == "savegame.dir": dirfile = os.path.join(ROOT, f); break
    if dirfile is None:
        check("savegame.dir aanwezig (I26 toont dan geen bookmarks)", False, "niet gevonden in " + ROOT)
    else:
        raw = open(dirfile, 'rb').read()
        try:
            recs = savmod.parse_dir(raw)   # onze parser: slack-tolerant, zoals het spel + I26
            n = len(recs)
            exact = (len(raw) == 4 + 60 * n)
            check("savegame.dir parseerbaar (4+60n, slack genegeerd)", True,
                  f"{n} records, {len(raw)} bytes ({'exact' if exact else str(len(raw) - 4 - 60 * n) + ' B slack, genegeerd zoals het spel en I26'})")
        except Exception as e:
            recs = []
            check("savegame.dir parseerbaar", False, f"{type(e).__name__}: {e}")
        aanwezig = 0; parsed = 0; namen = []
        for r in recs:
            cmpf = None
            for f in os.listdir(ROOT):
                if f.lower() == (r['file'] + '.cmp').lower(): cmpf = os.path.join(ROOT, f); break
            if cmpf is None: continue
            aanwezig += 1
            try:
                savmod.parse_cmp(open(cmpf, 'rb').read())
                parsed += 1
                auto = "?"
                d = savmod.parse_cmp(open(cmpf, 'rb').read())['garage']
                auto = d[0:20].split(b"\x00")[0].decode("ascii", "replace")
                namen.append((r['file'], r['scene'], r['state'], r['name'], auto))
            except Exception as e:
                check(f"save {r['file']}.cmp parseerbaar", False, f"{type(e).__name__}: {e}")
        check("bookmark-bestanden aanwezig (I26 toont deze op het LOAD-bord)", aanwezig == len(recs) and len(recs) > 0,
              f"{aanwezig}/{len(recs)} .cmp gevonden")
        check("bookmark-bestanden parseerbaar met eigen parser", parsed == aanwezig and aanwezig > 0,
              f"{parsed}/{aanwezig} geparsed (GarageRec + secties A/C)")
        for f, sc, st, nm, auto in namen[:14]:
            plays = sc + (1 if st == 1 else 0)   # I26: Plays => Scene + (State == 1 ? 1 : 0)
            print(f"    {f}: scene {sc} (speelt scene {plays}), state {st}, naam {nm!r}, auto {auto!r}")
print(f"\n== UITKOMST: {ok} OK, {fail} FAIL ==")
sys.exit(1 if fail else 0)
