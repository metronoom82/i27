"""I76 savegame-formaat: savegame.dir + saveNNN.cmp — parse + write.

Layout byte-voor-byte geverifieerd tegen de writers/readers in onze eigen
I76SHELL.DLL (zie re/out/SAVEGAME_FORMAT.md, sectie 'Verificatie tegen ONZE
eigen binaries'):

  savegame.dir : u32 count + count x 60B record
  saveNNN.cmp  : GarageRec 0x8C4 + u32 nA + nA x 0x74 + u32 nC + nC x 0x74
                 (0x74 = PartNode 0x20 + PartRec 0x54)

Gebruik:
    parse_dir(data) / write_dir(recs)
    parse_cmp(data) / write_cmp(garage, sec_a, sec_c)
    python3 sav.py   -> ingebouwde round-trip-test (byte-identiek)
"""
import struct

DIR_REC = 60          # 0x3c — geverifieerd: fwrite(rec,0x3c,1)
GARAGE  = 0x8C4       # geverifieerd: fwrite(...,0x8c4,1), array stride idx*0x8C4
NODE    = 0x20        # PartNode
PART    = 0x54        # PartRec
REC     = NODE + PART # 0x74

# ---------- savegame.dir ----------

def parse_dir(data: bytes):
    (n,) = struct.unpack_from('<I', data, 0)
    # Zoals het spel zelf (en I26's OriginalSaveEntry.ReadDir): lees `count` records en
    # negeer bytes erna. Echte game-geschreven/editor-geschreven savegame.dir-bestanden
    # bevatten slack (in het i76-everywhere-corpus 36–92 B); de originele lezer stopt bij de count.
    assert len(data) >= 4 + n * DIR_REC, f"dir size {len(data)} < 4+{n}*60 ({4 + n * DIR_REC})"
    recs = []
    for i in range(n):
        r = data[4 + i * DIR_REC: 4 + (i + 1) * DIR_REC]
        scene, = struct.unpack_from('<I', r, 0)
        name  = r[4:36].split(b'\0')[0].decode('latin1')
        fname = r[36:52].split(b'\0')[0].decode('latin1')
        state, pad = struct.unpack_from('<II', r, 52)
        recs.append(dict(scene=scene, name=name, file=fname, state=state, pad=pad))
    return recs

def write_dir(recs) -> bytes:
    out = bytearray(struct.pack('<I', len(recs)))
    for r in recs:
        b = bytearray(DIR_REC)
        struct.pack_into('<I', b, 0, r['scene'])
        b[4:4 + len(r['name'])] = r['name'].encode('latin1')[:31]
        b[36:36 + len(r['file'])] = r['file'].encode('latin1')[:15]
        struct.pack_into('<II', b, 52, r['state'], r.get('pad', 0))
        out += b
    return bytes(out)

# ---------- saveNNN.cmp ----------

def _parse_section(data, off):
    (n,) = struct.unpack_from('<I', data, off); off += 4
    recs = []
    for _ in range(n):
        rec = data[off:off + REC]; off += REC   # 0x74 = PartNode 0x20 + PartRec 0x54, aaneengesloten
        recs.append(dict(node=rec[:NODE], part=rec[NODE:]))
    return recs, off

def parse_cmp(data: bytes):
    garage = data[:GARAGE]
    sec_a, off = _parse_section(data, GARAGE)
    sec_c, off = _parse_section(data, off)
    assert off == len(data), f"cmp size {len(data)} != {off} (0x8C4+8+0x74*(nA+nC))"
    return dict(garage=garage, a=sec_a, c=sec_c)

def _write_section(recs) -> bytes:
    out = bytearray(struct.pack('<I', len(recs)))
    for r in recs:
        assert len(r['node']) == NODE and len(r['part']) == PART
        out += r['node'] + r['part']
    return bytes(out)

def write_cmp(garage: bytes, sec_a, sec_c) -> bytes:
    assert len(garage) == GARAGE
    return garage + _write_section(sec_a) + _write_section(sec_c)

# PartRec-velden (offsets binnen de 0x54 part) — zie SAVEGAME_FORMAT.md
def part_info(node: bytes, part: bytes):
    """Velden op record-offsets +0x0C..+0x70 (relatief aan het HELE 0x74-record)."""
    rec = node + part
    cond, state = struct.unpack_from('<II', rec, 0x0C)
    name = rec[0x20:0x3E].split(b'\0')[0].decode('latin1')
    ptype, = struct.unpack_from('<I', rec, 0x3E)
    cls   = rec[0x4E:0x5B].split(b'\0')[0].decode('latin1')
    df    = rec[0x5B:0x68].split(b'\0')[0].decode('latin1')
    full, = struct.unpack_from('<I', rec, 0x6C)
    weight, = struct.unpack_from('<f', rec, 0x70)
    return dict(condition=cond, state=state, name=name, type=ptype,
                cls=cls, dfile=df, full_condition=full, weight=weight)

# ---------- round-trip-test ----------
if __name__ == '__main__':
    # dir met 3 records
    d = write_dir([
        dict(scene=3, name="Jade's Run", file="save003", state=1),
        dict(scene=7, name="reconfig",  file="save007", state=8),
        dict(scene=12, name="slot2",    file="save012", state=1),
    ])
    assert parse_dir(d) == [
        dict(scene=3, name="Jade's Run", file="save003", state=1, pad=0),
        dict(scene=7, name="reconfig",  file="save007", state=8, pad=0),
        dict(scene=12, name="slot2",    file="save012", state=1, pad=0),
    ]
    assert len(d) == 4 + 3 * 60

    # cmp met 5 A-records + 2 C-records (C = kopieen van state-3 A-records)
    garage = bytearray(GARAGE)
    garage[0:9] = b'Banshee\0\0'
    def mkrec(cond, state, name, ptype, cls, df, full, weight):
        r = bytearray(REC)                     # 0x74 = node+part aaneengesloten
        struct.pack_into('<II', r, 0x0C, cond, state)
        r[0x20:0x20 + len(name)] = name.encode()
        struct.pack_into('<I', r, 0x3E, ptype)
        r[0x4E:0x4E + len(cls)] = cls.encode()
        r[0x5B:0x5B + len(df)] = df.encode()
        struct.pack_into('<I', r, 0x6C, full)
        struct.pack_into('<f', r, 0x70, weight)
        return dict(node=bytes(r[:NODE]), part=bytes(r[NODE:]))
    a = [mkrec(300, 1, 'Big Block V8', 2, 'eng03', 'gmmedium.gdf', 300, 210.5),
         mkrec(150, 1, '4-Wheel Disc', 4, 'brk02', 'gmmedium.gdf', 150, 18.0),
         mkrec(200, 3, 'Coilovers',    3, 'sus01', 'gmmedium.gdf', 200, 40.0),
         mkrec(300, 4, 'Field V8',     2, 'eng01', 'gmlight.gdf', 300, 200.0),
         mkrec(300, 1, '15in Rally',   5, 'whl02', 'w15ral.wdf', 300, 30.0)]
    c = [dict(node=bytes(a[2]['node']), part=bytes(a[2]['part'])),   # byte-kopie, state 3
         dict(node=bytes(a[3]['node']), part=bytes(a[3]['part']))]
    cmp = write_cmp(bytes(garage), a, c)
    back = parse_cmp(cmp)
    assert back['garage'] == bytes(garage)
    assert [x['part'] for x in back['a']] == [x['part'] for x in a]
    assert [x['part'] for x in back['c']] == [x['part'] for x in c]
    assert len(cmp) == 0x8C4 + 8 + 0x74 * 7
    info = part_info(a[0]['node'], a[0]['part'])
    assert info['name'] == 'Big Block V8' and info['type'] == 2 and info['weight'] == 210.5

    print(f"round-trip OK: dir {len(d)}B (4+3*60), cmp {len(cmp)}B (0x8C4+8+0x74*7)")
    print(f"part_info(A[0]): {info}")
