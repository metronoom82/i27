// Missie (.msn) — WRLD/ZMAP/ZONE/OBJ, met de WREV-afhankelijke layout.
// Offsets bewezen tegen alle 40 onze 1997-missies (re/out/MISSIE_TER_REFERENTIE_1997.md)
// en tegen I26's WorldSettings.cs: WREV 8 = 1997-release (13 bytes korter, geen horizon-veld).
#pragma once
#include "bwd2.hpp"

namespace i76 {

constexpr int  ZMAP_GRID     = 80;
constexpr int  TERRAIN_TILE  = 128;
constexpr int  OLD_SHIFT     = 13;   // WREV 8: alles vanaf +0x86 schuift 13 bytes naar voren

struct OppervlakRij { float grip, rolling, bump, pad; int32_t damage; };

struct Wereld {
    uint32_t wrev = 0;               // 8 = 1997-release, 9 = GOG/1998
    int      layout_shift = 0;       // 13 bij WREV 8, 0 bij WREV 9
    uint32_t cd_track = 0;
    std::string briefing, outro, palette, luminance, translucency, text, sky, scrounge, ground, overview, horizon;
    int32_t  hour = -1;
    int32_t  far_clip = -1;
    OppervlakRij surfaces[8] = {};
    bool     surfaces_ok = false;
    size_t   payload_len = 0;
};

struct Object {
    std::string name;
    uint32_t flags = 0;
    float rot[9] = {};
    float pos[3] = {};
};

struct Missie {
    Wereld wereld;
    uint32_t zmap_tile_count = 0;
    std::vector<uint8_t> zmap_grid;   // 80x80, 0xFF = leeg
    std::string zone_ter;             // terreinnaam uit TDEF/ZONE
    std::vector<Object> objecten;
    bool heeft_wrlrd = false, heeft_zmap = false;
};

inline Wereld lees_wereld(const Bwd2& doc) {
    Wereld w;
    for (const auto& c : doc.subchunks("WDEF"))
        if (c.tag == "WREV" && c.body.size() >= 4) w.wrev = rd32(c.body.data());
    w.layout_shift = (w.wrev == 8) ? OLD_SHIFT : 0;

    for (const auto& c : doc.subchunks("WDEF")) {
        if (c.tag != "WRLD") continue;
        const uint8_t* p = c.body.data();
        if (c.body.size() < size_t(0x13b - w.layout_shift)) continue;
        auto S = [&](size_t o) { return cstr(p + o, 13); };
        w.cd_track     = rd32(p + 0x00);
        w.briefing     = S(0x04);  w.outro        = S(0x11);  w.palette     = S(0x1e);
        w.luminance    = S(0x2b);  w.translucency = S(0x38);  w.text        = S(0x45);
        w.sky          = S(0x52);  w.scrounge     = S(0x5f);  w.ground      = S(0x6c);
        w.overview     = S(0x79);
        w.horizon      = (w.wrev == 8) ? std::string() : S(0x86);
        w.hour         = rds32(p + 0x93 - w.layout_shift);
        w.far_clip     = rds32(p + 0x137 - w.layout_shift);
        size_t surf_at = size_t(0x97 - w.layout_shift);
        if (c.body.size() >= surf_at + 160) {
            for (int i = 0; i < 8; ++i) {
                const uint8_t* q = p + surf_at + i * 20;
                w.surfaces[i] = OppervlakRij{rdf32(q), rdf32(q + 4), rdf32(q + 8), rdf32(q + 12), rds32(q + 16)};
            }
            w.surfaces_ok = true;
        }
        w.payload_len = c.body.size();
        break;
    }
    return w;
}

inline std::vector<Object> lees_objecten(const Bwd2& doc) {
    std::vector<Object> r;
    for (const auto& c : doc.subchunks("ODEF")) {
        if (c.tag != "OBJ" || c.body.size() < 56) continue;
        Object o;
        const uint8_t* p = c.body.data();
        char raw[8];
        for (int i = 0; i < 8; ++i) {
            raw[i] = char(p[i] & 0x7F);                       // bit7 van elk byte = vlagbit
            o.flags |= uint32_t((p[i] >> 7) & 1) << i;
        }
        o.name = cstr(reinterpret_cast<const uint8_t*>(raw), 8);
        for (int i = 0; i < 9; ++i) o.rot[i] = rdf32(p + 8 + 4 * i);
        for (int i = 0; i < 3; ++i) o.pos[i] = rdf32(p + 44 + 4 * i);
        r.push_back(std::move(o));
    }
    return r;
}

inline Missie lees_missie(const Bytes& data) {
    Missie m;
    Bwd2 doc = bwd2_parse(data);
    m.wereld = lees_wereld(doc);
    m.heeft_wrlrd = m.wereld.payload_len > 0;
    m.objecten = lees_objecten(doc);
    for (const auto& c : doc.subchunks("TDEF")) {
        if (c.tag == "ZMAP" && c.body.size() >= 1 + ZMAP_GRID * ZMAP_GRID) {
            m.zmap_tile_count = c.body[0];
            m.zmap_grid.assign(c.body.begin() + 1, c.body.begin() + 1 + ZMAP_GRID * ZMAP_GRID);
            m.heeft_zmap = true;
        } else if (c.tag == "ZONE" && c.body.size() > 1) {
            m.zone_ter = cstr(c.body.data() + 1, c.body.size() - 1);
        }
    }
    return m;
}

} // namespace i76
