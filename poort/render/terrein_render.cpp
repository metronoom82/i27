// P0: het terrein van een echte 1997-missie renderen — software-renderer, pure C++.
// Leest A01.MSN + A01.TER met onze eigen data-laag, stelt de kaart samen via ZMAP precies zoals
// de engine dat doet, en rendert er een isometrisch beeld + een plat kaartbeeld van naar PNG.
//
// Doel: bewijzen dat de hele pijplijn (bestand -> data -> beeld) hier in de sandbox werkt en dat
// ik het resultaat zelf kan beoordelen. Dit is de kiem van de 1997-look-renderer.
#include "../data/missie.hpp"
#include "../data/terrein.hpp"
#include <cstdio>
#include <cstring>
#include <cmath>
#include <algorithm>
#include <string>
#include <vector>
#include <dirent.h>

#define STB_IMAGE_WRITE_IMPLEMENTATION
#include "stb_image_write.h"

using namespace i76;

// aardse kleuren per oppervlakte-id (0..7) — de betekenissen uit I26's SurfaceTable.Stock:
// 0 dirt, 1 sand(+schade), 2 asphalt, 3 dirt road, 4 planks, 5 rough ground(+schade), 6 parking lot, 7 dirt junction
static const unsigned char SURF_KLEUR[8][3] = {
    {128, 102,  64},  // 0 dirt
    {196, 170, 110},  // 1 sand
    { 70,  70,  76},  // 2 asphalt
    {150, 120,  78},  // 3 dirt road
    {140, 110,  70},  // 4 planks
    {110,  92,  60},  // 5 rough ground
    { 92,  92,  98},  // 6 parking lot
    {160, 130,  86},  // 7 dirt junction
};

struct Beeld {
    int w, h;
    std::vector<unsigned char> px;
    Beeld(int w_, int h_) : w(w_), h(h_), px(size_t(w_) * h_ * 3, 0) {}
    void zet(int x, int y, unsigned char r, unsigned char g, unsigned char b) {
        if (x < 0 || y < 0 || x >= w || y >= h) return;
        size_t i = (size_t(y) * w + x) * 3; px[i] = r; px[i + 1] = g; px[i + 2] = b;
    }
    void lijn(int x0, int y0, int x1, int y1, unsigned char r, unsigned char g, unsigned char b) {
        int dx = std::abs(x1 - x0), sx = x0 < x1 ? 1 : -1;
        int dy = -std::abs(y1 - y0), sy = y0 < y1 ? 1 : -1;
        int err = dx + dy;
        for (;;) {
            zet(x0, y0, r, g, b);
            if (x0 == x1 && y0 == y1) break;
            int e2 = 2 * err;
            if (e2 >= dy) { err += dy; x0 += sx; }
            if (e2 <= dx) { err += dx; y0 += sy; }
        }
    }
    bool schrijf(const std::string& pad) const {
        return stbi_write_png(pad.c_str(), w, h, 3, px.data(), w * 3) != 0;
    }
};

static std::string zoek(const std::string& map, const std::string& naam) {
    DIR* d = opendir(map.c_str());
    if (!d) return "";
    std::string laag = naam, gevonden;
    for (auto& c : laag) c = char(tolower(c));
    while (dirent* e = readdir(d)) {
        std::string n = e->d_name, nl = n;
        for (auto& c : nl) c = char(tolower(c));
        if (nl == laag) { gevonden = map + "/" + n; break; }
    }
    closedir(d);
    return gevonden;
}

int main(int argc, char** argv) {
    std::string missiemap = (argc > 1) ? argv[1] : "i76install/missions";
    std::string missie    = (argc > 2) ? argv[2] : "a01";
    std::string uitmap    = (argc > 3) ? argv[3] : "/tmp";

    std::string msnpad = zoek(missiemap, missie + ".msn");
    if (msnpad.empty()) { std::printf("missie %s niet gevonden\n", missie.c_str()); return 1; }
    Bytes mb; mb.load(msnpad);
    Missie m = lees_missie(mb);
    std::string terpad = zoek(missiemap, m.zone_ter);
    Terrein ter; ter.load(terpad);
    std::printf("missie %s: WREV %u, uur %d, far_clip %d, terrein %s (%d tiles, %zu samples), %zu objecten\n",
                missie.c_str(), m.wereld.wrev, m.wereld.hour, m.wereld.far_clip, m.zone_ter.c_str(),
                ter.tiles, ter.samples.size(), m.objecten.size());

    // gebruikte bbox van het ZMAP-raster
    int r0 = ZMAP_GRID, r1 = -1, c0 = ZMAP_GRID, c1 = -1;
    for (int i = 0; i < ZMAP_GRID * ZMAP_GRID; ++i) if (m.zmap_grid[i] != 255) {
        int r = i / ZMAP_GRID, c = i % ZMAP_GRID;
        r0 = std::min(r0, r); r1 = std::max(r1, r); c0 = std::min(c0, c); c1 = std::max(c1, c);
    }
    int nx = (c1 - c0 + 1) * TERRAIN_TILE, nz = (r1 - r0 + 1) * TERRAIN_TILE;
    std::printf("kaart: bbox r%d-%d c%d-%d -> %dx%d samples (%.1f x %.1f meter bij 5 m/sample)\n",
                r0, r1, c0, c1, nx, nz, nx * 5.0, nz * 5.0);

    // hoogte- en oppervlakgrid opbouwen (globale samples, precies zoals de engine ze leest)
    std::vector<uint16_t> grid(size_t(nx) * nz);
    int hmin = 1 << 30, hmax = -1;
    for (int z = 0; z < nz; ++z) for (int x = 0; x < nx; ++x) {
        int s = ter.sample_at(m.zmap_grid, c0 * TERRAIN_TILE + x, r0 * TERRAIN_TILE + z);
        grid[size_t(z) * nx + x] = uint16_t(s);
        int h = Terrein::height(uint16_t(s));
        if (h < hmin) hmin = h; if (h > hmax) hmax = h;
    }
    std::printf("hoogtebereik: %d..%d tienden van een meter (%.1f..%.1f m)\n", hmin, hmax, hmin / 10.0, hmax / 10.0);

    // ---------- beeld 1: plat kaartbeeld (1 sample = 1 pixel) ----------
    {
        Beeld b(nx, nz);
        for (int z = 0; z < nz; ++z) for (int x = 0; x < nx; ++x) {
            uint16_t s = grid[size_t(z) * nx + x];
            int h = Terrein::height(s), sf = Terrein::surface(s);
            if (h == 0 && !Terrein::impassable(s)) { b.zet(x, z, 18, 22, 34); continue; }   // buiten de kaart
            double f = 0.35 + 0.65 * (h - hmin) / double(std::max(1, hmax - hmin));
            const unsigned char* k = SURF_KLEUR[sf & 7];
            unsigned char r = (unsigned char)(k[0] * f), g = (unsigned char)(k[1] * f), bl = (unsigned char)(k[2] * f);
            if (Terrein::impassable(s)) { r = 220; g = 60; bl = 60; }                        // debug: impassable
            b.zet(x, z, r, g, bl);
        }
        std::string pad = uitmap + "/kaart_" + missie + ".png";
        std::printf("%s -> %s\n", b.schrijf(pad) ? "geschreven" : "MISLUKT", pad.c_str());
    }

    // ---------- beeld 2: isometrisch hoogteveld (1997-achtig) ----------
    {
        const int SCHAAL = 2;                       // elke sample -> SCHAAL pixels
        int W = 1400, H = 900;
        Beeld b(W, H);
        // lucht
        for (int y = 0; y < H; ++y) for (int x = 0; x < W; ++x) {
            double t = y / double(H);
            b.zet(x, y, (unsigned char)(30 + 60 * t), (unsigned char)(50 + 70 * t), (unsigned char)(90 + 60 * t));
        }
        // projectie: isometrisch, hoogte uitgerekt
        auto proj = [&](int x, int z, int h, int& px, int& py) {
            double iso_x = (x - z) * 0.866 * SCHAAL;
            double iso_y = (x + z) * 0.5 * SCHAAL - h * 0.35;
            px = int(W * 0.5 + iso_x);
            py = int(H * 0.22 + iso_y);
        };
        // schilder van achter naar voren (grootste x+z eerst)
        for (int som = nx + nz - 2; som >= 0; --som) {
            for (int x = 0; x < nx; ++x) {
                int z = som - x;
                if (z < 0 || z >= nz) continue;
                uint16_t s = grid[size_t(z) * nx + x];
                int h = Terrein::height(s), sf = Terrein::surface(s);
                if (h == 0 && !Terrein::impassable(s)) continue;                 // buiten de kaart
                int px, py; proj(x, z, h, px, py);
                if (px < 0 || py < 0 || px >= W || py >= H) continue;
                // helling uit de buurstalen -> lambert-achtige belichting
                int hl = (x > 0) ? Terrein::height(grid[size_t(z) * nx + x - 1]) : h;
                int hu = (z > 0) ? Terrein::height(grid[size_t(z - 1) * nx + x]) : h;
                int hr = (x + 1 < nx) ? Terrein::height(grid[size_t(z) * nx + x + 1]) : h;
                int hd = (z + 1 < nz) ? Terrein::height(grid[size_t(z + 1) * nx + x]) : h;
                double helling = ((hr - hl) + (hd - hu)) / 2.0;
                double licht = std::clamp(0.55 + helling / 120.0, 0.25, 1.35);
                const unsigned char* k = SURF_KLEUR[sf & 7];
                unsigned char r = (unsigned char)std::clamp(k[0] * licht, 0.0, 255.0);
                unsigned char g = (unsigned char)std::clamp(k[1] * licht, 0.0, 255.0);
                unsigned char bl = (unsigned char)std::clamp(k[2] * licht, 0.0, 255.0);
                if (Terrein::impassable(s)) { r = 230; g = 70; bl = 70; }
                for (int dy = 0; dy < SCHAAL; ++dy) for (int dx = 0; dx < SCHAAL; ++dx) b.zet(px + dx, py + dy, r, g, bl);
            }
        }
        // objecten als kleine paarse puntjes (positie staat in de missie-wereld; 1 eenheid = ? — we
        // tekenen ze relatief t.o.v. de bbox om te zien waar ze liggen)
        for (const auto& o : m.objecten) {
            int px = int(W * 0.5 + (o.pos[0] - 1600) * 0.25), py = int(H * 0.22 + 380 + (o.pos[2] - 1600) * 0.25);
            for (int dy = -2; dy <= 2; ++dy) for (int dx = -2; dx <= 2; ++dx) b.zet(px + dx, py + dy, 220, 120, 220);
        }
        std::string pad = uitmap + "/iso_" + missie + ".png";
        std::printf("%s -> %s\n", b.schrijf(pad) ? "geschreven" : "MISLUKT", pad.c_str());
    }
    return 0;
}
