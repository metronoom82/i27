// BWD2 tagged-chunk container — specificatie: re/fsmtool/i76fmt/bwd2.py (onze eigen, tegen alle
// BWD2-bestanden in de corpus bewezen).
//
//   header : 'BWD2' + u32 header_size (8)
//   chunk  : char tag[4] + u32 size (inclusief 8-byte chunkheader) + body[size-8]
//   groep  : tag eindigt op 'DEF' (WDEF TDEF RDEF ODEF LDEF ADEF), body loopt exact tot het eind
//            en begint met een *REV-chunk -> genest
//   'EXIT' sluit groepen en kan vaker voorkomen; het is nooit het einde van het bestand.
#pragma once
#include "bytes.hpp"
#include <optional>
#include <stdexcept>

namespace i76 {

struct Chunk {
    std::string tag;                 // 4 bytes, NUL's gestript
    std::vector<uint8_t> body;       // voor een groep: de rauwe body (alleen ter referentie)
    std::vector<Chunk> children;     // leeg = leaf
    size_t offset = 0;               // file-offset van de chunkheader

    bool is_group() const { return !children.empty(); }
};

struct Bwd2 {
    uint32_t header_size = 8;
    std::vector<Chunk> chunks;
    std::vector<uint8_t> trailing;

    std::optional<uint32_t> revision() const {
        for (const auto& c : chunks)
            if (c.tag == "REV" && c.body.size() >= 4) return rd32(c.body.data());
        return std::nullopt;
    }
    std::vector<const Chunk*> find(const std::string& tag) const {
        std::vector<const Chunk*> r;
        for (const auto& c : chunks) if (c.tag == tag) r.push_back(&c);
        return r;
    }
    // Alle sub-chunks van alle groepen met deze tag (zoals onze Python 'secties()').
    std::vector<Chunk> subchunks(const std::string& group_tag) const {
        std::vector<Chunk> r;
        for (const auto& c : chunks) {
            if (c.tag != group_tag) continue;
            if (c.is_group()) for (const auto& k : c.children) r.push_back(k);
        }
        return r;
    }
    // Depth-first over alle chunks (inclusief geneste)
    template <typename F> void walk(F&& f) const {
        for (const auto& c : chunks) {
            f(c);
            if (c.is_group()) for (const auto& k : c.children) f(k);
        }
    }
};

namespace detail {

inline bool walk_flat(const std::vector<uint8_t>& d, size_t base, std::vector<Chunk>& out,
                      size_t& consumed) {
    size_t p = 0, n = d.size();
    while (p + 8 <= n) {
        const uint8_t* q = d.data() + p;
        std::string tag(reinterpret_cast<const char*>(q), 4);
        while (!tag.empty() && tag.back() == '\0') tag.pop_back();
        uint32_t size = rd32(q + 4);
        if (size < 8 || p + size > n) break;
        Chunk c;
        c.tag = tag;
        c.body.assign(d.begin() + p + 8, d.begin() + p + size);
        c.offset = base + p;
        out.push_back(std::move(c));
        p += size;
    }
    consumed = p;
    return true;
}

inline bool nest(const Chunk& c, std::vector<Chunk>& kids) {
    if (c.tag.size() < 3 || c.tag.compare(c.tag.size() - 3, 3, "DEF") != 0) return false;
    if (c.body.size() < 8) return false;
    std::vector<Chunk> items;
    size_t consumed = 0;
    walk_flat(c.body, c.offset + 8, items, consumed);
    if (consumed != c.body.size() || items.empty()) return false;
    const std::string& t0 = items[0].tag;
    if (t0.size() < 3 || t0.compare(t0.size() - 3, 3, "REV") != 0) return false;
    kids = std::move(items);
    return true;
}

} // namespace detail

inline Bwd2 bwd2_parse(const Bytes& data) {
    if (data.size() < 8 || std::memcmp(data.data(), "BWD2", 4) != 0)
        throw std::runtime_error("geen BWD2-bestand");
    Bwd2 doc;
    doc.header_size = rd32(data.data() + 4);
    if (doc.header_size < 8 || doc.header_size > data.size())
        throw std::runtime_error("ongeldige BWD2-header_size");
    std::vector<uint8_t> rest(data.v.begin() + doc.header_size, data.v.end());
    size_t consumed = 0;
    detail::walk_flat(rest, doc.header_size, doc.chunks, consumed);
    for (auto& c : doc.chunks) {
        std::vector<Chunk> kids;
        if (detail::nest(c, kids)) c.children = std::move(kids);
    }
    doc.trailing.assign(rest.begin() + consumed, rest.end());
    return doc;
}

} // namespace i76
