// P0: het terrein van een echte 1997-missie renderen — software-renderer, pure C++.
// Leest A01.MSN + A01.TER met onze eigen data-laag, stelt de kaart samen via ZMAP precies zoals
// de engine dat doet, en rendert er een isometrisch beeld + een plat kaartbeeld van naar PNG.
//
// Doel: bewijzen dat de hele pijplijn (bestand -> data -> beeld) hier in de sandbox werkt en dat
// ik het resultaat zelf kan beoordelen. Dit is de kiem van de 1997-look-renderer.
//
// VERSIE 1.1 (2026-12-24) — naar aanleiding van een echte test op Windows:
//   de gebruiker dubbelklikte dit programma en het "opende maar crashte". Oorzaken gevonden:
//     (1) de uitvoermap stond vast op "/tmp" — dat bestaat op Windows niet, dus schrijven faalde;
//     (2) als de missiegegevens ontbraken, las de code uit een leeg ZMAP-raster -> buiten de
//         grenzen van een lege vector -> op Windows meteen ACCESS VIOLATION (op Linux vaak niet,
//         omdat het geheugen daar toevallig leesbaar is — vandaar dat het hier wél leek te werken);
//     (3) bij ontbrekende invoer verdween het console-venster meteen, wat als crashen voelde.
//   Nu: alles hierboven gerepareerd, en er komt ALTIJD een rapportbestand + de PNG's naast de .exe.
#include "../data/missie.hpp"
#include "../data/terrein.hpp"
#include "../rapport.hpp"
#include "../gegevens.hpp"
#include <cstdio>
#include <cstring>
#include <cmath>
#include <algorithm>
#include <string>
#include <vector>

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
    bool schrijf(const std::string& pad) const {
        return stbi_write_png(pad.c_str(), w, h, 3, px.data(), w * 3) != 0;
    }
    // controlesom over de ruwe pixels — FNV-1a 64-bit. Hiermee kunnen we bewijzen dat het beeld
    // op Windows pixel voor pixel hetzelfde is als hier op Linux, zonder dat iemand een PNG hoeft
    // op te sturen: de gebruiker stuurt alleen het rapport, en de getallen moeten kloppen.
    unsigned long long som() const {
        unsigned long long hsh = 1469598103934665603ULL;
        for (unsigned char c : px) { hsh ^= c; hsh *= 1099511628211ULL; }
        return hsh;
    }
    std::string controlesom() const {
        char buf[220];
        unsigned long long s = som();
        std::snprintf(buf, sizeof(buf),
                      "%dx%d pixels, %zu bytes ruwe RGB, FNV-1a = %016llX", w, h, px.size(), s);
        return std::string(buf);
    }
};

// Schrijf een beeld, en lukt dat niet in de map van het programma (bijv. een alleen-lezen map
// zoals C:\Program Files op Windows), probeer dan de werkmap en daarna de temp-map.
// Eerlijke aanleiding: onze eigen testbank vond op 24-12-2026 dat het programma in een
// alleen-lezen map "Beide beelden en dit verslag staan in: ..." meldde terwijl BEIDE beelden
// mislukt waren, en ook nog afsluitcode 0 gaf. Dat is opgelost.
template <typename B>
static bool schrijf_met_terugval(const B& b, const std::string& voorkeur, const std::string& naam,
                                 std::string& gebruikt) {
    std::vector<std::string> mappen;
    mappen.push_back(voorkeur);
    std::string w = rapport::werk_map();
    if (w != voorkeur) mappen.push_back(w);
    std::string t = rapport::temp_map();
    if (t != voorkeur && t != w) mappen.push_back(t);
    for (const auto& m : mappen) {
        if (m.empty()) continue;
        std::string pad = m + rapport::scheider() + naam;
        if (b.schrijf(pad)) {
            gebruikt = pad;
            if (m != voorkeur) rapport::beide("  (let op: " + voorkeur + " is niet beschrijfbaar, ik heb het beeld hier gezet)");
            return true;
        }
    }
    gebruikt = voorkeur + rapport::scheider() + naam;
    return false;
}

int main(int argc, char** argv) {
    // ---- ALLEREERSTE: rapport openen ----
    rapport::open(argc > 0 && argv[0] ? argv[0] : "i76_terrain", argc, argv);
    bool dubbelklik = (argc <= 1);

    try {
        rapport::beide("== Interstate '76 — terrein-renderer ==");
        rapport::beide("");
        rapport::beide("Dit programma leest de originele 1997-bestanden (A01.MSN + A01.TER) en maakt");
        rapport::beide("er twee PNG-beelden van. Het rapport en de beelden komen in de map waar dit");
        rapport::beide("programma zelf staat.");

        std::string opgegeven = (argc > 1 && argv[1]) ? argv[1] : "";
        std::string missie    = (argc > 2 && argv[2]) ? argv[2] : "a01";

        std::string missiemap;
        gegevens::zoek_missiemap(opgegeven, missiemap);
        if (missiemap.empty()) {
            gegevens::meld_geen_gegevens("i76_terrain", "A01.MSN en A01.TER (uit de map MISSIONS)");
            rapport::sluit(1, dubbelklik);
            return 1;
        }

        // ---- uitvoermap: de map waar dit programma zelf staat (NIET /tmp — dat bestaat niet op Windows) ----
        std::string uitmap = rapport::map_van(rapport::exe_pad());
        if (uitmap.empty() || !gegevens::map_bestaat(uitmap)) uitmap = rapport::werk_map();
        rapport::beide("");
        rapport::beide("missiemap : " + missiemap);
        rapport::beide("missie    : " + missie);
        rapport::beide("uitvoer   : " + uitmap + "   (naast dit programma)");

        // ---- missie inlezen ----
        rapport::kop("STAP 1 — missie inlezen");
        std::string msnpad = gegevens::zoek_in_map(missiemap, missie + ".msn");
        if (msnpad.empty()) {
            rapport::beide("missie " + missie + ".msn niet gevonden in " + missiemap);
            rapport::beide("(geen crash — netjes gestopt, rapport is weggeschreven)");
            rapport::sluit(1, dubbelklik);
            return 1;
        }
        rapport::beide("gevonden: " + msnpad);
        Bytes mb;
        if (!mb.load(msnpad)) {
            rapport::beide("kon " + msnpad + " niet lezen (bestand leeg of geen rechten)");
            rapport::sluit(1, dubbelklik);
            return 1;
        }
        rapport::beide("ingelezen: " + std::to_string(mb.size()) + " bytes");
        Missie m = lees_missie(mb);       // kan gooien — try/catch vangt het op
        if (!m.heeft_wrlrd) {
            rapport::beide("GEEN geldige WRLD-chunk gevonden — dit lijkt geen 1997-missiebestand.");
            rapport::beide("(geen crash — netjes gestopt)");
            rapport::sluit(1, dubbelklik);
            return 1;
        }
        rapport::beide("WREV " + std::to_string(m.wereld.wrev) +
                       ", uur " + std::to_string(m.wereld.hour) +
                       ", far_clip " + std::to_string(m.wereld.far_clip) +
                       ", " + std::to_string(m.objecten.size()) + " objecten");

        // ---- terrein inlezen ----
        rapport::kop("STAP 2 — terrein inlezen");
        if (m.zone_ter.empty()) {
            rapport::beide("de missie noemt geen terreinbestand (ZONE-chunk ontbreekt)");
            rapport::beide("(geen crash — netjes gestopt)");
            rapport::sluit(1, dubbelklik);
            return 1;
        }
        std::string terpad = gegevens::zoek_in_map(missiemap, m.zone_ter);
        if (terpad.empty()) {
            rapport::beide("terreinbestand " + m.zone_ter + " niet gevonden in " + missiemap);
            rapport::sluit(1, dubbelklik);
            return 1;
        }
        rapport::beide("gevonden: " + terpad);
        Terrein ter;
        ter.load(terpad);
        rapport::beide("terrein: " + std::to_string(ter.tiles) + " tiles, " +
                       std::to_string(ter.samples.size()) + " samples");
        if (!ter.ok()) {
            rapport::beide("terreinbestand kon niet gelezen worden (leeg of geen rechten)");
            rapport::sluit(1, dubbelklik);
            return 1;
        }

        // ---- grenzen bewaken: dit was de crash op Windows ----
        rapport::kop("STAP 3 — kaart samenstellen via het ZMAP-raster");
        if (!m.heeft_zmap || m.zmap_grid.size() < size_t(ZMAP_GRID) * ZMAP_GRID) {
            rapport::beide("GEEN bruikbaar ZMAP-raster in deze missie (" +
                           std::to_string(m.zmap_grid.size()) + " bytes, nodig " +
                           std::to_string(ZMAP_GRID * ZMAP_GRID) + ").");
            rapport::beide("Vroeger las ik hier buiten de grenzen van een lege vector -> crash op Windows.");
            rapport::beide("(geen crash — netjes gestopt)");
            rapport::sluit(1, dubbelklik);
            return 1;
        }

        int r0 = ZMAP_GRID, r1 = -1, c0 = ZMAP_GRID, c1 = -1;
        for (int i = 0; i < ZMAP_GRID * ZMAP_GRID; ++i) if (m.zmap_grid[i] != 255) {
            int r = i / ZMAP_GRID, c = i % ZMAP_GRID;
            r0 = std::min(r0, r); r1 = std::max(r1, r); c0 = std::min(c0, c); c1 = std::max(c1, c);
        }
        if (r1 < r0 || c1 < c0) {
            rapport::beide("het ZMAP-raster bevat geen enkele gebruikte cel — niets om te tekenen.");
            rapport::sluit(1, dubbelklik);
            return 1;
        }
        int nx = (c1 - c0 + 1) * TERRAIN_TILE, nz = (r1 - r0 + 1) * TERRAIN_TILE;
        rapport::beide("bbox r" + std::to_string(r0) + "-" + std::to_string(r1) +
                       " c" + std::to_string(c0) + "-" + std::to_string(c1) +
                       " -> " + std::to_string(nx) + "x" + std::to_string(nz) + " samples (" +
                       std::to_string(nx * 5.0).substr(0, 8) + " x " + std::to_string(nz * 5.0).substr(0, 8) +
                       " meter bij 5 m/sample)");
        if (nx <= 0 || nz <= 0 || nx > 20000 || nz > 20000) {
            rapport::beide("ongeldige of veel te grote afmeting — ik stop om geen geheugen op te vreten.");
            rapport::sluit(1, dubbelklik);
            return 1;
        }

        // hoogte- en oppervlakgrid opbouwen (globale samples, precies zoals de engine ze leest)
        std::vector<uint16_t> grid(size_t(nx) * nz);
        int hmin = 1 << 30, hmax = -1;
        for (int z = 0; z < nz; ++z) for (int x = 0; x < nx; ++x) {
            int s = ter.sample_at(m.zmap_grid, c0 * TERRAIN_TILE + x, r0 * TERRAIN_TILE + z);
            grid[size_t(z) * nx + x] = uint16_t(s);
            int h = Terrein::height(uint16_t(s));
            if (h < hmin) hmin = h; if (h > hmax) hmax = h;
        }
        rapport::beide("hoogtebereik: " + std::to_string(hmin) + ".." + std::to_string(hmax) +
                       " tienden van een meter (" + std::to_string(hmin / 10.0).substr(0, 6) + ".." +
                       std::to_string(hmax / 10.0).substr(0, 6) + " m)");

        bool beeld1_ok = false, beeld2_ok = false;
        std::string beeld1_pad, beeld2_pad;

        // ---------- beeld 1: plat kaartbeeld (1 sample = 1 pixel) ----------
        rapport::kop("STAP 4 — beeld 1: platte kaart");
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
            std::string naam = "kaart_" + missie + ".png";
            std::string gebruikt;
            bool ok = schrijf_met_terugval(b, uitmap, naam, gebruikt);
            if (ok) { beeld1_ok = true; beeld1_pad = gebruikt; }
            rapport::beide(std::string(ok ? "geschreven: " : "MISLUKT: ") + gebruikt);
            rapport::beide("  controlesom beeld 1 (kaart): " + b.controlesom());
        }

        // ---------- beeld 2: isometrisch hoogteveld (1997-achtig) ----------
        rapport::kop("STAP 5 — beeld 2: isometrisch hoogteveld");
        {
            const int SCHAAL = 2;                       // elke sample -> SCHAAL pixels
            int W = 1400, H = 900;
            Beeld b(W, H);
            for (int y = 0; y < H; ++y) for (int x = 0; x < W; ++x) {
                double t = y / double(H);
                b.zet(x, y, (unsigned char)(30 + 60 * t), (unsigned char)(50 + 70 * t), (unsigned char)(90 + 60 * t));
            }
            auto proj = [&](int x, int z, int h, int& px, int& py) {
                double iso_x = (x - z) * 0.866 * SCHAAL;
                double iso_y = (x + z) * 0.5 * SCHAAL - h * 0.35;
                px = int(W * 0.5 + iso_x);
                py = int(H * 0.22 + iso_y);
            };
            for (int som = nx + nz - 2; som >= 0; --som) {
                for (int x = 0; x < nx; ++x) {
                    int z = som - x;
                    if (z < 0 || z >= nz) continue;
                    uint16_t s = grid[size_t(z) * nx + x];
                    int h = Terrein::height(s), sf = Terrein::surface(s);
                    if (h == 0 && !Terrein::impassable(s)) continue;                 // buiten de kaart
                    int px, py; proj(x, z, h, px, py);
                    if (px < 0 || py < 0 || px >= W || py >= H) continue;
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
            for (const auto& o : m.objecten) {
                int px = int(W * 0.5 + (o.pos[0] - 1600) * 0.25), py = int(H * 0.22 + 380 + (o.pos[2] - 1600) * 0.25);
                for (int dy = -2; dy <= 2; ++dy) for (int dx = -2; dx <= 2; ++dx) b.zet(px + dx, py + dy, 220, 120, 220);
            }
            std::string naam = "iso_" + missie + ".png";
            std::string gebruikt;
            bool ok = schrijf_met_terugval(b, uitmap, naam, gebruikt);
            if (ok) { beeld2_ok = true; beeld2_pad = gebruikt; }
            rapport::beide(std::string(ok ? "geschreven: " : "MISLUKT: ") + gebruikt);
            rapport::beide("  controlesom beeld 2 (iso):   " + b.controlesom());
        }

        rapport::kop("KLAAR");
        rapport::beide("Beeld 1 (platte kaart) : " + std::string(beeld1_ok ? "GELukt -> " + beeld1_pad : "MISLUKT"));
        rapport::beide("Beeld 2 (isometrisch)  : " + std::string(beeld2_ok ? "GELukt -> " + beeld2_pad : "MISLUKT"));
        rapport::beide("Dit verslag            : " + (rapport::pad.empty() ? std::string("(kon niet geschreven worden)") : rapport::pad));
        if (!beeld1_ok || !beeld2_ok) {
            rapport::beide("");
            rapport::beide("LET OP: niet alle beelden konden geschreven worden. Dit is GEEN crash.");
            rapport::beide("Waarschijnlijk is de map waarin dit programma staat niet beschrijfbaar.");
            rapport::beide("Zet dit programma in een gewone map (bijv. Downloads of Documenten) en");
            rapport::beide("probeer het opnieuw — dan komen de beelden er gewoon naast te staan.");
            rapport::sluit(3, dubbelklik);
            return 3;
        }
        rapport::sluit(0, dubbelklik);
        return 0;

    } catch (const std::exception& e) {
        rapport::kop("ONVERWACHTE FOUT");
        rapport::beide(std::string("Er ging iets mis: ") + e.what());
        rapport::beide("Dit programma is NIET gecrasht — deze fout is opgevangen en hier opgeschreven.");
        rapport::sluit(2, dubbelklik);
        return 2;
    } catch (...) {
        rapport::kop("ONVERWACHTE FOUT (onbekend type)");
        rapport::beide("Dit programma is NIET gecrasht — deze fout is opgevangen en hier opgeschreven.");
        rapport::sluit(2, dubbelklik);
        return 2;
    }
}
