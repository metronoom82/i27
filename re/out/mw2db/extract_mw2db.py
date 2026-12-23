#!/usr/bin/env python3
"""DATABASE.MW2 volledige extractor (shell-resource-database).

Formaat = i76-everywhere FORMATS.md §11 (exe-cites: TMPackDataBaseObj 0x10007fd0 e.v.);
LZSS-decompressor overgenomen uit hun re/shell/tools/mw2db.py (unlzss).
  item 1-32   achtergronden: u32 uitgepakt + LZSS + ZSoft PCX v5 (8bpp, RLE, palet achteraan)
  item 33-64  shape-tabellen: magic '1.10', u32 count, {u32 offset,u32 0}* , frames met run-lijnen
  item 65-71  fonts: magic '1.' 00 00, u32 glyphs/height/flag, u32 offsets[], glyphs {u32 w, pixels}
  item 72-82  RIFF-WAV (8-bit mono 11025 Hz; 0x48 = 22050)
  item 83     credits-tekst (CR LF)

Gebruik: python3 extract_mw2db.py <DATABASE.MW2> <uitvoermap>
"""
import sys, os, struct, json, hashlib

def unlzss(b):
    n = struct.unpack_from('<I', b, 0)[0]; i = 4
    ring = bytearray(0x1000); w = 0; out = bytearray(); flags = 0
    while len(out) < n and i < len(b):
        flags >>= 1
        if not (flags & 0x100):
            flags = b[i] | 0xff00; i += 1
        if flags & 1:
            c = b[i]; i += 1; out.append(c); ring[w] = c; w = (w + 1) & 0xfff
        else:
            v = b[i] | (b[i + 1] << 8); i += 2
            p = v & 0xfff; L = ((v >> 12) & 0xf) + 3
            for _ in range(L):
                c = ring[p]; out.append(c); ring[w] = c; w = (w + 1) & 0xfff; p = (p + 1) & 0xfff
    return bytes(out[:n])

def pcx_decode(d):
    """ZSoft PCX v5: header 128B, RLE, 8bpp 1 plane, 256*RGB palet na 0x0C aan het eind."""
    assert d[0] == 0x0A and d[2] == 1, "geen PCX/RLE"
    x0, y0, x1, y1 = struct.unpack_from('<HHHH', d, 4)
    w, h = x1 - x0 + 1, y1 - y0 + 1
    bpl = struct.unpack_from('<H', d, 66)[0]
    pal = d[-768:]
    img = bytearray(); i = 128; y = 0
    while len(img) < w * h and i < len(d) - 769:
        c = d[i]; i += 1
        if (c & 0xC0) == 0xC0:
            n = c & 0x3F; v = d[i]; i += 1
            img += bytes([v]) * n
        else:
            img.append(c)
    img = img[:w * h]
    return w, h, bytes(img), pal

def shp_decode(body):
    """magic '1.10' + u32 count + {u32 off, u32 0}* + frames (run-per-line)."""
    assert body[:4] == b'1.10'
    n = struct.unpack_from('<I', body, 4)[0]
    offs = [struct.unpack_from('<I', body, 8 + 8 * i)[0] for i in range(n)]
    frames = []
    for fo in offs:
        hh, ww = struct.unpack_from('<HH', body, fo)          # canvas h-1, w-1
        x0, y0, x1, y1 = struct.unpack_from('<iiii', body, fo + 8)
        w = x1 - x0 + 1; h = y1 - y0 + 1
        px = bytearray(w * h); p = fo + 24
        for y in range(h):
            x = 0
            while p < len(body):
                b = body[p]; p += 1
                if b == 0: break
                if b == 1:
                    x += body[p]; p += 1
                elif b & 1:
                    for _ in range(b >> 1):
                        if x < w: px[y * w + x] = body[p]
                        x += 1; p += 1
                else:
                    v = body[p]; p += 1
                    for _ in range(b >> 1):
                        if x < w: px[y * w + x] = v
                        x += 1
        frames.append(dict(ch=hh + 1, cw=ww + 1, box=[x0, y0, x1, y1], w=w, h=h, px=bytes(px)))
    return frames

def fnt_decode(body):
    assert body[:2] == b'1.'
    ng, height, flag = struct.unpack_from('<III', body, 4)
    offs = list(struct.unpack_from('<%dI' % ng, body, 16))
    glyphs = []
    bpp = 1 if flag == 0 else 8
    for o in offs:
        if o == 0 or o >= len(body):
            glyphs.append(None); continue
        wgt = struct.unpack_from('<I', body, o)[0]
        if bpp == 8:
            pix = body[o + 4:o + 4 + wgt * height]
        else:
            rowb = max(1, (wgt + 7) // 8)
            pix = body[o + 4:o + 4 + rowb * height]
        glyphs.append((wgt, pix))
    return ng, height, bpp, glyphs

def main(path, outdir):
    from PIL import Image
    d = open(path, 'rb').read()
    n = struct.unpack_from('<I', d, 0)[0]
    offs = list(struct.unpack_from('<%dI' % n, d, 4)); ends = offs[1:] + [len(d)]
    items = [(offs[i], ends[i] - offs[i]) for i in range(n)]
    os.makedirs(outdir, exist_ok=True)
    man = []
    for i, (o, s) in enumerate(items, 1):
        body = d[o:o + s]
        rec = dict(id=i, off=o, size=s, md5=hashlib.md5(body).hexdigest())
        if i <= 32:
            raw = unlzss(body)
            w, h, px, pal = pcx_decode(raw)
            img = Image.frombytes('P', (w, h), px)
            img.putpalette(pal)
            fn = f"bg_{i:02d}.png"; img.save(os.path.join(outdir, fn))
            open(os.path.join(outdir, f"pal_{i:02d}.act"), 'wb').write(pal)
            rec.update(type='background', file=fn, w=w, h=h, unpacked=len(raw))
        elif i <= 64:
            frames = shp_decode(body)
            fn = f"shp_{i:02d}.png"
            if frames:
                maxw = sum(f['w'] for f in frames) + len(frames)
                maxh = max(f['h'] for f in frames)
                sheet = Image.new('P', (maxw, maxh), 255)
                sheet.putpalette(bytes(3 * 256))
                x = 0
                for f in frames:
                    if f['w'] and f['h']:
                        im = Image.frombytes('P', (f['w'], f['h']), f['px'])
                        sheet.paste(im, (x, 0))
                    x += f['w'] + 1
                sheet.save(os.path.join(outdir, fn))
            rec.update(type='shapes', file=fn, frames=len(frames),
                       boxes=[f['box'] for f in frames])
        elif i <= 71:
            ng, height, bpp, glyphs = fnt_decode(body)
            cols = 32; rows = (ng + cols - 1) // cols
            cellw = max((g[0] for g in glyphs if g), default=1) + 1
            sheet = Image.new('P', (cols * cellw, rows * height), 255)
            sheet.putpalette(bytes(3 * 256))
            for gi, g in enumerate(glyphs):
                if not g: continue
                wgt, pix = g
                if bpp == 8 and wgt:
                    im = Image.frombytes('P', (wgt, height), pix)
                else:
                    im = Image.new('P', (wgt or 1, height), 0)
                sheet.paste(im, ((gi % cols) * cellw, (gi // cols) * height))
            fn = f"fnt_{i:02d}.png"; sheet.save(os.path.join(outdir, fn))
            rec.update(type='font', file=fn, glyphs=ng, height=height, bpp=bpp)
        elif i <= 82:
            fn = f"item_{i:02d}.wav"
            open(os.path.join(outdir, fn), 'wb').write(body)
            rec.update(type='sound', file=fn, magic=body[:4].decode('latin1'))
        elif i == 83:
            fn = 'credits.txt'
            open(os.path.join(outdir, fn), 'wb').write(body)
            rec.update(type='credits', file=fn)
        man.append(rec)
    json.dump(man, open(os.path.join(outdir, 'manifest.json'), 'w'), indent=1)
    print(f"{n} items -> {outdir}")
    from collections import Counter
    print(Counter(r['type'] for r in man))

if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2])
