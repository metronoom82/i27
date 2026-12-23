#!/usr/bin/env python3
"""BWD2 chunk walker for Interstate '76 definition files (.vcf .vdf .wdf .gdf .sdf .msn .xdf ...).

Format (re/data/FORMATS.md section 1):
  'BWD2' u32 8
  then chunks: { char tag[4], u32 size (incl. 8-byte header), body }
  A tag ending in DEF (WDEF TDEF RDEF ODEF LDEF ADEF) nests its own chunks, xREV .. EXIT.
  REV bodies are one u32 revision.

A file starts with the 8-byte BWD2 header, then chunks. A DEF chunk's body is itself a sequence of
chunks (no BWD2 header), so nested walks start at offset 0.

Usage:
  python3 bwd2_walker.py <file>                  # print chunk tree
  python3 bwd2_walker.py <file> --first FSM     # extract body of first chunk with tag FSM (stdout bytes)
"""
import struct, sys, os

DEF_TAGS = {b"WDEF", b"TDEF", b"RDEF", b"ODEF", b"LDEF", b"ADEF"}

def iter_chunks(d, pos):
    n = len(d)
    while pos + 8 <= n:
        tag = d[pos:pos + 4]
        size = struct.unpack("<I", d[pos + 4:pos + 8])[0]
        if size < 8 or pos + size > n + 8:
            yield tag, size, None, pos, True
            return
        yield tag, size, d[pos + 8:pos + size], pos, False
        pos += size

def _walk(d, pos, depth, stop, out):
    for tag, size, body, p, bad in iter_chunks(d, pos):
        t = tag.decode("latin1", "replace")
        out.append((depth, t, size, bad))
        if not bad and body is not None and depth < stop and tag in DEF_TAGS:
            _walk(body, 0, depth + 1, stop, out)
    return out

def walk(d, depth=0, stop=8, out=None):
    if out is None:
        out = []
    if d[:4] != b"BWD2":
        out.append((depth, "NOT A BWD2 FILE", 0, True))
        return out
    return _walk(d, 8, depth, stop, out)

def norm_tag(t):
    """Chunk tags are 4 bytes, NUL-padded (e.g. b'REV\\x00'). Normalise both sides."""
    return t.split(b"\x00")[0]

def _find_first(d, want, pos):
    for tag, size, body, p, bad in iter_chunks(d, pos):
        if norm_tag(tag) == norm_tag(want) and body is not None:
            return body
        if not bad and body is not None and tag in DEF_TAGS:
            r = _find_first(body, want, 0)
            if r is not None:
                return r
    return None

def find_first(d, want):
    return _find_first(d, want, 8)

if __name__ == "__main__":
    p = sys.argv[1]
    d = open(p, "rb").read()
    if "--first" in sys.argv:
        want = sys.argv[sys.argv.index("--first") + 1].encode()
        body = find_first(d, want)
        if body is None:
            print(f"no chunk {want!r} found", file=sys.stderr); sys.exit(1)
        sys.stdout.buffer.write(body)
        sys.exit(0)
    print(f"# {os.path.basename(p)}  ({len(d)} bytes)")
    for depth, t, size, bad in walk(d):
        mark = "  <BAD>" if bad else ""
        print(f"{'  ' * depth}{t} size={size}{mark}")
