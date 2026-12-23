// ZFSF v1 archief (I76.ZFS) — specificatie: re/fsmtool/i76fmt/zfs.py (onze eigen, tegen het echte
// archief bewezen, 3847 entries).
//
//   header 28 B: 'ZFSF', u32 versie(1), u32 name_len(16), u32 per_block(100), u32 n_files,
//                u32 xor_key(0), u32 dir0(0x1C)
//   directory-blok: u32 volgend_offset, dan per_block entries van 36 B:
//                char naam[16], u32 offset, u32 id, u32 size, u32 timestamp, u32 flags
//                flags = (uncompressed_size << 8) | methode; methode 0=stored, 2=LZO1X, 4=LZO1Y
//
// GEMETEN op onze eigen 1997-archief (i76install/I76.ZFS, 63.800.101 B):
//   ALLE 3847 entries zijn stored (methode 0), xor_key = 0, geen enkele entry met flags&1.
//   -> voor het laden van de meegeleverde speldata is geen LZO-decoder nodig. Het LZO-pad is
//      hieronder wél aanwezig als herkenning (methode 2/4 wordt expliciet geweigerd met een
//      duidelijke melding) zodat een afwijkend archief nooit stilzwijgend verkeerd gelezen wordt.
#pragma once
#include "bytes.hpp"
#include <stdexcept>

namespace i76 {

struct ZfsEntry {
    std::string name;
    uint32_t offset = 0, id = 0, size = 0, timestamp = 0, flags = 0;
    uint32_t method() const { return flags & 0xFF; }
    uint32_t usize()  const { return flags >> 8; }
    bool     empty()  const { return name.empty(); }
    bool     skipped_by_loader() const { return (flags & 1) != 0; }   // loader slaat deze over (0x4b9800)
};

struct Zfs {
    uint32_t version = 1, name_len = 16, per_block = 100, n_files = 0, xor_key = 0, dir0 = 0x1C;
    std::vector<ZfsEntry> entries;       // alleen niet-lege slots, in directory-volgorde
    std::vector<uint8_t>  data;          // het hele archief

    bool load(const std::string& pad);
    bool ok() const { return !entries.empty(); }
    const ZfsEntry* find(const std::string& naam) const;   // hoofdletterongevoelig
    Bytes read(const ZfsEntry& e) const;                   // gedecodeerde bytes zoals de loader ze teruggeeft
    long long stored_bytes() const;
};

inline bool Zfs::load(const std::string& pad) {
    Bytes b;
    if (!b.load(pad) || b.size() < 28) return false;
    if (std::memcmp(b.data(), "ZFSF", 4) != 0) return false;
    data = b.v;
    version   = rd32(b.data() + 4);
    name_len  = rd32(b.data() + 8);
    per_block = rd32(b.data() + 12);
    n_files   = rd32(b.data() + 16);
    xor_key   = rd32(b.data() + 20);
    dir0      = rd32(b.data() + 24);
    if (name_len != 16 || per_block == 0) return false;

    size_t off = dir0;
    std::vector<size_t> gezien;
    while (true) {
        if (off + 4 + size_t(per_block) * 36 > b.size()) return false;
        for (size_t g : gezien) if (g == off) return false;      // kring in de keten
        gezien.push_back(off);
        uint32_t volgend = rd32(b.data() + off);
        size_t p = off + 4;
        for (uint32_t i = 0; i < per_block; ++i) {
            const uint8_t* q = b.data() + p;
            ZfsEntry e;
            e.offset    = rd32(q + 16);
            e.id        = rd32(q + 20);
            e.size      = rd32(q + 24);
            e.timestamp = rd32(q + 28);
            e.flags     = rd32(q + 32);
            e.name      = cstr(q, 16);
            if (!e.empty()) entries.push_back(std::move(e));
            p += 36;
        }
        if (volgend == 0) break;
        off = volgend;
    }
    return true;
}

inline const ZfsEntry* Zfs::find(const std::string& naam) const {
    std::string laag = naam;
    for (auto& c : laag) c = char(tolower(c));
    for (const auto& e : entries) {
        std::string n = e.name;
        for (auto& c : n) c = char(tolower(c));
        if (n == laag) return &e;
    }
    return nullptr;
}

inline Bytes Zfs::read(const ZfsEntry& e) const {
    Bytes uit;
    if (size_t(e.offset) + size_t(e.size) > data.size())
        throw std::runtime_error("ZFS: archief afgekapt bij " + e.name);
    uit.v.assign(data.begin() + e.offset, data.begin() + e.offset + e.size);
    uint32_t m = e.method();
    if ((m & 6) == 0) {
        // stored — dit is het geval voor alle 3847 entries in onze eigen I76.ZFS
    } else {
        throw std::runtime_error("ZFS: " + e.name + " is LZO-gecomprimeerd (methode " +
                                 std::to_string(m) + ") — niet ondersteund; ons eigen archief bevat "
                                 "geen gecomprimeerde entries");
    }
    if (xor_key) {                       // loader XOR't dword-wise met xor_key als die niet 0 is
        size_t n = uit.v.size() / 4;
        for (size_t i = 0; i < n; ++i) {
            uint32_t w = rd32(uit.v.data() + 4 * i) ^ xor_key;
            uit.v[4 * i]     = uint8_t(w & 0xFF);
            uit.v[4 * i + 1] = uint8_t((w >> 8) & 0xFF);
            uit.v[4 * i + 2] = uint8_t((w >> 16) & 0xFF);
            uit.v[4 * i + 3] = uint8_t((w >> 24) & 0xFF);
        }
    }
    return uit;
}

inline long long Zfs::stored_bytes() const {
    long long t = 0;
    for (const auto& e : entries) t += e.size;
    return t;
}

} // namespace i76
