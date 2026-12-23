// Terrein (.ter) — ruwe u16-samples, 128x128 per tile.
// Indeling bewezen over 14.925.824 samples in onze 40 terreinen (GAMEPLAY_STATS.md §10):
//   bits 0-11 (0x0FFF) = hoogte in tienden van een meter (0..409,5 m)
//   bit  12            = impassable-vlag van de AI
//   bits 13-15         = oppervlakte-id (0..7, rij in de WRLD-oppervlaktetabel)
// ZMAP (TDEF) plaatst de tiles op een 80x80-raster; 255 = lege cel; buiten de tegels is de hoogte 0.
#pragma once
#include "bytes.hpp"
#include "missie.hpp"

namespace i76 {

constexpr uint16_t HEIGHT_MASK = 0x0FFF;
constexpr int      SURFACE_SHIFT = 12;

struct Terrein {
    std::vector<uint16_t> samples;   // alle tiles achter elkaar
    int tiles = 0;

    bool load(const std::string& pad);
    bool ok() const { return !samples.empty(); }

    // Globale sample op (kolom_sample, rij_sample) met het ZMAP-raster; buiten de tegels -> 0,
    // precies zoals de engine. LET OP — rij en kolom NIET verwisselen: het ZMAP-raster is
    // [rij*80 + kolom] en binnen een tile is de sample [lr*128 + lc]. (De eerste versie had dit
    // omgedraaid; de renderer kwam daardoor op 0..0 hoogte uit. De test bewaakt dit nu.)
    int sample_at(const std::vector<uint8_t>& grid, int kolom_sample, int rij_sample) const {
        int gc = kolom_sample / TERRAIN_TILE, lc = kolom_sample % TERRAIN_TILE;   // kolom
        int gr = rij_sample / TERRAIN_TILE,    lr = rij_sample % TERRAIN_TILE;      // rij
        if (gr < 0 || gr >= ZMAP_GRID || gc < 0 || gc >= ZMAP_GRID) return 0;
        int t = grid[size_t(gr) * ZMAP_GRID + gc];
        if (t == 255 || t >= tiles) return 0;
        return samples[size_t(t) * TERRAIN_TILE * TERRAIN_TILE + size_t(lr) * TERRAIN_TILE + lc];
    }
    static int height(uint16_t s)      { return s & HEIGHT_MASK; }
    static bool impassable(uint16_t s) { return ((s >> 12) & 1) != 0; }
    static int  surface(uint16_t s)    { return (s >> 13) & 7; }   // = (s>>12)&0xf & 7
};

} // namespace i76
