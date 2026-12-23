#!/usr/bin/env python3
"""WinHelp (.HLP) tekst-extractor voor I'76 HELP.HLP / README.HLP.

Algoritme = Wine programs/winhlp32/hlpfile.c (LGPL) nageimplementeerd:
  - interne bestanden: [u32 total][u32 datalen][u8 flag][data], dir = B+ tree op hdr+4
  - |Phrases: u16 count@+9, u16 offsets@+17 (raw-2*num-2), data = LZ77 (maskbytes)
  - |TOPIC: blokken van tbsize (0x1000), 12B header + LZ77 -> dsize 0x4000 chunks
  - records in topic-stream: [u32 blksize][u32 size][u32 ?][u32 datalen][u8 type@0x14]
    tekst = phrase-gedecomprimeerd (codes 0x01-0x0F xx) indien size > blksize-datalen
"""
import struct, sys, json, os

def u16(b, o): return struct.unpack_from('<H', b, o)[0]
def u32(b, o): return struct.unpack_from('<I', b, o)[0]

def lz77_size(ptr, end):
    newsize = 0
    while ptr < end:
        mask = ptr[0]; ptr += 1
        for i in range(8):
            if ptr >= end: break
            if mask & 1:
                code = u16(ptr, 0); newsize += 3 + (code >> 12); ptr += 2
            else:
                newsize += 1; ptr += 1
            mask >>= 1
    return newsize

def lz77(ptr, end):
    out = bytearray()
    while ptr < end:
        mask = ptr[0]; ptr += 1
        for i in range(8):
            if ptr >= end: break
            if mask & 1:
                code = u16(ptr, 0)
                ln = 3 + (code >> 12); off = (code & 0xFFF) + 1
                for _ in range(ln):
                    out.append(out[-off])
                ptr += 2
            else:
                out.append(ptr[0]); ptr += 1
            mask >>= 1
    return bytes(out)

class HLP:
    def __init__(self, path):
        self.d = open(path, 'rb').read()
        self.files = {}
        self._dir()
        self._system()
        self._phrases()
        self._topic()

    def _dir(self):
        # B+ tree op hdr+4; lineaire paar-scan werkt voor extractie
        d = self.d
        import re
        for m in re.finditer(rb'\|?[A-Za-z0-9_]{2,8}\x00', d[:0x1000]):
            name = m.group()[:-1].decode('latin1')
            off = u32(d, m.end())
            if 0 < off < len(d) - 9 and u32(d, off) + off <= len(d) + 9:
                self.files[name] = off

    def _sub(self, name):
        off = self.files[name]
        total, dlen = u32(self.d, off), u32(self.d, off + 4)
        return off + 9, off + 9 + (total - 9)   # data-start, end

    def _system(self):
        s, e = self._sub('|SYSTEM')
        magic, minor, major = u16(self.d, s), u16(self.d, s + 2), u16(self.d, s + 4)
        self.flags = u16(self.d, s + 10)
        self.version = minor
        if minor <= 16: self.tbsize, self.compressed = 0x800, False
        elif self.flags == 0: self.tbsize, self.compressed = 0x1000, False
        elif self.flags == 4: self.tbsize, self.compressed = 0x1000, True
        else: self.tbsize, self.compressed = 0x800, True
        self.dsize = 0x4000 if self.compressed else self.tbsize - 0x0C
        # systeemrecords: [u16 type][u16 len][data] na 6B header (magic/versie/date...)
        self.sysrecs = []
        p = s + 12
        while p + 4 <= e:
            t, ln = u16(self.d, p), u16(self.d, p + 2)
            if ln > e - p - 4 or t > 0x100: break
            self.sysrecs.append((t, self.d[p + 4:p + 4 + ln]))
            p += 4 + ln

    def _phrases(self):
        if '|Phrases' not in self.files:
            self.phrases = []; return
        b = self.files['|Phrases']          # interne-bestandsstart (incl. 9B header)
        end = b + u32(self.d, b)            # wine: subend = subbuf + total
        num = u16(self.d, b + 9)
        hs = 13 if self.version <= 16 else 17
        offs = [u16(self.d, b + hs + 2 * i) - 2 * num - 2 for i in range(num + 1)]
        if self.version <= 16:
            buf = self.d[b + 15 + 2 * num:end]
        else:
            buf = lz77_at(self.d, b + 0x13 + 2 * num, end)
        self.phrases = [buf[offs[i]:offs[i + 1]] for i in range(num)]

    def _topic(self):
        if '|TOPIC' not in self.files:
            self.stream = b''; return
        s, e = self._sub('|TOPIC')
        d = self.d
        if self.compressed:
            chunks = []
            n = (e - s - 1) // self.tbsize + 1
            for i in range(n):
                p = s + i * self.tbsize
                end = min(e, p + self.tbsize)
                if p + 0x44 > e: p = e - 0x44
                chunks.append(lz77_at(d, p + 0x0C, end))
            self.stream = b''.join(chunks)
        else:
            chunks = []
            n = (e - s - 1) // self.tbsize + 1
            for i in range(n):
                chunks.append(d[s + i * self.tbsize + 0x0C: s + i * self.tbsize + self.tbsize][:self.dsize])
            self.stream = b''.join(chunks)

    def uncompress2(self, ptr, end, size):
        out = bytearray()
        while ptr < end and len(out) < size:
            b = self.d[ptr]
            if b == 0 or b >= 0x10:
                out.append(b); ptr += 1
            else:
                code = (b << 8) | self.d[ptr + 1]
                idx = (code - 0x100) // 2
                if 0 <= idx < len(self.phrases):
                    out += self.phrases[idx]
                if code & 1: out.append(0x20)
                ptr += 2
        return bytes(out)

    def records(self):
        st = self.stream; pos = 0; n = len(st)
        while pos + 0x19 <= n:
            blk = u32(st, pos)
            if blk < 0x19 or blk > n - pos: break
            size = u32(st, pos + 4)
            datalen = u32(st, pos + 0x10)
            typ = st[pos + 0x14]
            src = pos + datalen
            avail = blk - datalen
            if avail < 0: break
            if size > avail:
                text = self._u2_at(st, src, pos + blk, size)
            else:
                text = st[src:src + size]
            yield typ, text, pos, blk
            pos += blk

    def _u2_at(self, st, ptr, end, size):
        out = bytearray()
        while ptr < end and len(out) < size:
            b = st[ptr]
            if b == 0 or b >= 0x10:
                out.append(b); ptr += 1
            else:
                code = (b << 8) | st[ptr + 1]
                idx = (code - 0x100) // 2
                if 0 <= idx < len(self.phrases):
                    out += self.phrases[idx]
                if code & 1: out.append(0x20)
                ptr += 2
        return bytes(out)


def lz77_at(d, ptr, end):
    out = bytearray()
    while ptr < end:
        mask = d[ptr]; ptr += 1
        for i in range(8):
            if ptr >= end: break
            if mask & 1:
                code = u16(d, ptr)
                ln = 3 + (code >> 12); off = (code & 0xFFF) + 1
                for _ in range(ln):
                    out.append(out[-off])
                ptr += 2
            else:
                out.append(d[ptr]); ptr += 1
            mask >>= 1
    return bytes(out)


def clean(b):
    s = b.decode('cp1252', 'replace')
    return ''.join(c if (c >= ' ' or c in '\r\n\t') else '' for c in s)

def main(path, outtxt, outjson):
    h = HLP(path)
    info = dict(file=os.path.basename(path), version=h.version, flags=h.flags,
                tbsize=h.tbsize, compressed=h.compressed, dsize=h.dsize,
                internals=sorted(h.files), n_phrases=len(h.phrases),
                phrases_sample=[clean(p) for p in h.phrases[:15]],
                sysrecs=[(t, v[:60].decode('cp1252', 'replace')) for t, v in h.sysrecs])
    topics = []; cur = None; t_hist = {}
    for typ, text, pos, blk in h.records():
        t_hist[typ] = t_hist.get(typ, 0) + 1
        t = clean(text)
        if typ == 2:  # HLP_TOPICHDR: titel + macro's
            cur = dict(title=t.split('\x00')[0].replace('\r', ' ').strip(), paras=[], pos=pos)
            topics.append(cur)
        elif typ in (0x01, 0x20, 0x23):  # HLP_DISPLAY30 / HLP_DISPLAY / HLP_TABLE
            if cur is None:
                cur = dict(title='', paras=[], pos=pos); topics.append(cur)
            t = t.replace('\r', '\n')
            if t.strip():
                cur['paras'].append(t)
    info['type_histogram'] = t_hist
    info['n_topics'] = len(topics)
    with open(outtxt, 'w') as f:
        for t in topics:
            f.write(f"\n=== {t['title']} ===\n")
            for p in t['paras']:
                f.write(p.rstrip() + '\n')
    info['topics'] = [dict(title=t['title'], n_paras=len(t['paras']),
                           chars=sum(len(p) for p in t['paras'])) for t in topics]
    json.dump(info, open(outjson, 'w'), indent=1)
    print(f"{path}: {len(topics)} topics, {info['type_histogram']}, {len(h.phrases)} phrases")
    for t in topics[:8]:
        print("  •", t['title'][:70])

if __name__ == '__main__':
    main(sys.argv[1], sys.argv[2], sys.argv[3])
