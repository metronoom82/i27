// a01_export.cpp — zet een echte 1997-missie (A01) om naar een kant-en-klare Godot-wereld.
//
// Waarom dit bestaat (24-12-2026, fase P0.4-voorbereiding): zodra Godot hier kan renderen,
// willen we METEN missie A01 in beeld kunnen brengen in plaats van een testdoos. Dit programma
// doet het zware werk vooraf: het leest A01.MSN + A01.TER met onze eigen, op Windows bewezen
// data-laag, en schrijft de wereld weg in een vorm die GDScript rechtstreeks kan inlezen.
//
// Uitvoer (in de opgegeven map):
//   <naam>_wereld.json   metadata: naam, WREV, uur, far_clip, schaal, afmetingen, hoogtebereik
//   <naam>_hoogte.bin    nx*nz ruwe u16-samples (little-endian), precies zoals de engine ze leest
//   <naam>_oppervlak.bin nx*nz u8 oppervlakte-id (0..7)
//   <naam>_vlag.bin      nx*nz u8 impassable (0/1) — bit 12 uit het originele bestand
//
// Alle grenzen worden bewaakt: een ontbrekend ZMAP, een afgekapt terreinbestand of een rare
// afmeting levert een nette melding en afsluitcode op, nooit een crash (les uit de Windows-crash
// van 24-12-2026, zie tests/test_windows_gedrag.cpp).
#include "../data/missie.hpp"
#include "../data/terrein.hpp"

using namespace i76;

#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include <algorithm>
#include <filesystem>

namespace fs = std::filesystem;

static void schrijf_u16(const std::string& pad, const std::vector<uint16_t>& v) {
    FILE* f = std::fopen(pad.c_str(), "wb");
    if (!f) { std::printf("  FOUT: kan %s niet schrijven\n", pad.c_str()); std::exit(2); }
    std::vector<uint8_t> b(v.size() * 2);
    for (size_t i = 0; i < v.size(); ++i) { b[i * 2] = uint8_t(v[i] & 0xFF); b[i * 2 + 1] = uint8_t(v[i] >> 8); }
    std::fwrite(b.data(), 1, b.size(), f);
    std::fclose(f);
}

static void schrijf_u8(const std::string& pad, const std::vector<uint8_t>& v) {
    FILE* f = std::fopen(pad.c_str(), "wb");
    if (!f) { std::printf("  FOUT: kan %s niet schrijven\n", pad.c_str()); std::exit(2); }
    std::fwrite(v.data(), 1, v.size(), f);
    std::fclose(f);
}

int main(int argc, char** argv) {
    std::printf("== A01-EXPORT — echte 1997-missie -> kant-en-klare Godot-wereld ==\n\n");
    if (argc < 4) {
        std::printf("gebruik: a01_export <missie.msn> <terrein.ter> <uitvoermap>\n");
        return 1;
    }
    const std::string msn = argv[1], ter = argv[2], uit = argv[3];
    std::printf("  missie   : %s\n", msn.c_str());
    std::printf("  terrein  : %s\n", ter.c_str());
    std::printf("  uitvoer  : %s\n\n", uit.c_str());

    fs::create_directories(uit);

    // ---- 1. missie inlezen ----
    Bytes mb;
    if (!mb.load(msn) || mb.size() == 0) {
        std::printf("  FOUT: missiebestand kon niet gelezen worden (leeg of geen rechten)\n");
        return 1;
    }
    Missie m;
    try { m = lees_missie(mb); }
    catch (const std::exception& e) { std::printf("  FOUT: missie parsen: %s\n", e.what()); return 1; }
    if (!m.heeft_wrlrd) { std::printf("  FOUT: geen geldige WRLD-chunk — geen 1997-missie\n"); return 1; }
    std::printf("  OK  missie gelezen: WREV %u, uur %d, far_clip %d, %zu objecten\n",
                m.wereld.wrev, m.wereld.hour, m.wereld.far_clip, m.objecten.size());
    std::printf("      zone/terrein uit TDEF: %s\n", m.zone_ter.c_str());

    // ---- 2. grenzen van het ZMAP-raster bepalen ----
    if (!m.heeft_zmap || m.zmap_grid.size() < size_t(ZMAP_GRID) * ZMAP_GRID) {
        std::printf("  FOUT: geen bruikbaar ZMAP-raster (%zu bytes, nodig %d) — netjes gestopt\n",
                    m.zmap_grid.size(), ZMAP_GRID * ZMAP_GRID);
        return 1;
    }
    int r0 = ZMAP_GRID, r1 = -1, c0 = ZMAP_GRID, c1 = -1, gevuld = 0;
    for (int i = 0; i < ZMAP_GRID * ZMAP_GRID; ++i) if (m.zmap_grid[i] != 255) {
        int r = i / ZMAP_GRID, c = i % ZMAP_GRID;
        r0 = std::min(r0, r); r1 = std::max(r1, r); c0 = std::min(c0, c); c1 = std::max(c1, c); ++gevuld;
    }
    if (r1 < 0) { std::printf("  FOUT: ZMAP-raster is helemaal leeg — netjes gestopt\n"); return 1; }
    int nx = (c1 - c0 + 1) * TERRAIN_TILE;
    int nz = (r1 - r0 + 1) * TERRAIN_TILE;
    std::printf("  OK  ZMAP gevuld: %d cellen, kolommen %d..%d, rijen %d..%d\n", gevuld, c0, c1, r0, r1);
    std::printf("      wereld: %d x %d samples = %.1f x %.1f meter (5 m per sample)\n\n", nx, nz, nx * 5.0, nz * 5.0);

    // ---- 3. terrein inlezen ----
    Terrein t;
    if (!t.load(ter) || !t.ok()) {
        std::printf("  FOUT: terreinbestand kon niet gelezen worden (leeg of geen rechten)\n");
        return 1;
    }
    std::printf("  OK  terrein: %d tiles, %zu samples\n", t.tiles, t.samples.size());
    if (t.samples.size() < size_t(t.tiles) * TERRAIN_TILE * TERRAIN_TILE) {
        std::printf("  FOUT: terreinbestand is afgekapt (%zu samples, nodig %zu) — netjes gestopt\n",
                    t.samples.size(), size_t(t.tiles) * TERRAIN_TILE * TERRAIN_TILE);
        return 1;
    }

    // ---- 4. grids opbouwen, precies zoals de engine ze leest ----
    std::vector<uint16_t> hoogte(size_t(nx) * nz, 0);
    std::vector<uint8_t>  oppervlak(size_t(nx) * nz, 0);
    std::vector<uint8_t>  vlag(size_t(nx) * nz, 0);
    int hmin = 0xFFFF, hmax = -1, grond = 0, onbegaan = 0;
    for (int z = 0; z < nz; ++z) {
        for (int x = 0; x < nx; ++x) {
            int s = t.sample_at(m.zmap_grid, c0 * TERRAIN_TILE + x, r0 * TERRAIN_TILE + z);
            uint16_t u = uint16_t(s);
            hoogte[size_t(z) * nx + x] = u;
            int h = Terrein::height(u);
            oppervlak[size_t(z) * nx + x] = uint8_t(Terrein::surface(u));
            int imp = Terrein::impassable(u) ? 1 : 0;
            vlag[size_t(z) * nx + x] = uint8_t(imp);
            if (h < hmin) hmin = h;
            if (h > hmax) hmax = h;
            if (h == 0 && !imp) continue;        // buiten de kaart, zoals de renderer het doet
            ++grond;
            if (imp) ++onbegaan;
        }
    }
    std::printf("  OK  hoogtebereik: %d..%d tienden van een meter (%.1f..%.2f m)\n", hmin, hmax, hmin / 10.0, hmax / 10.0);
    std::printf("      binnen de kaart: %d grondsamples, waarvan %d onbegaan (%.2f%%)\n\n",
                grond, onbegaan, grond ? 100.0 * onbegaan / grond : 0.0);

    // ---- 5. wegschrijven ----
    std::string basis = uit + "/a01";
    schrijf_u16(basis + "_hoogte.bin", hoogte);
    schrijf_u8(basis + "_oppervlak.bin", oppervlak);
    schrijf_u8(basis + "_vlag.bin", vlag);

    // objecten uit de missie (bomen, gebouwen, ...) meenemen — die hebben we al ontleed
    std::string objjson = "[";
    for (size_t i = 0; i < m.objecten.size(); ++i) {
        const Object& o = m.objecten[i];
        char buf[512];
        std::snprintf(buf, sizeof(buf),
                      "%s{\"naam\":\"%s\",\"flags\":%u,\"pos\":[%.3f,%.3f,%.3f]}",
                      i ? "," : "", o.name.c_str(), o.flags, o.pos[0], o.pos[1], o.pos[2]);
        objjson += buf;
    }
    objjson += "]";

    // JSON opbouwen in een echte std::string. (Eerder stond hier een vaste buffer van 4096 bytes;
    // met 107 objecten erin werd de JSON afgekapt -> 'Unterminated string' bij het inlezen in Godot.)
    std::string meta = "{\n";
    auto voeg = [&meta](const char* naam, const std::string& waarde) {
        meta += "  \""; meta += naam; meta += "\": "; meta += waarde; meta += ",\n";
    };
    char getal[64];
    voeg("missie", "\"" + m.zone_ter + "\"");
    voeg("wrev", std::to_string(m.wereld.wrev));
    voeg("layout_shift", std::to_string(m.wereld.layout_shift));
    voeg("uur", std::to_string(m.wereld.hour));
    voeg("far_clip", std::to_string(m.wereld.far_clip));
    voeg("zone", "\"" + m.zone_ter + "\"");
    std::snprintf(getal, sizeof(getal), "%.1f", 5.0); voeg("schaal_meter_per_sample", getal);
    voeg("nx", std::to_string(nx));
    voeg("nz", std::to_string(nz));
    std::snprintf(getal, sizeof(getal), "%.1f", nx * 5.0); voeg("breedte_meter", getal);
    std::snprintf(getal, sizeof(getal), "%.1f", nz * 5.0); voeg("diepte_meter", getal);
    voeg("zmap_kolom_van", std::to_string(c0));
    voeg("zmap_rij_van", std::to_string(r0));
    voeg("zmap_cellen_gevuld", std::to_string(gevuld));
    voeg("hoogte_min_tienden", std::to_string(hmin));
    voeg("hoogte_max_tienden", std::to_string(hmax));
    std::snprintf(getal, sizeof(getal), "%.3f", hmin / 10.0); voeg("hoogte_min_meter", getal);
    std::snprintf(getal, sizeof(getal), "%.3f", hmax / 10.0); voeg("hoogte_max_meter", getal);
    voeg("grond_samples", std::to_string(grond));
    voeg("onbegaan_samples", std::to_string(onbegaan));
    std::snprintf(getal, sizeof(getal), "%.4f", grond ? 100.0 * onbegaan / grond : 0.0);
    voeg("onbegaan_percentage", getal);
    voeg("tiles", std::to_string(t.tiles));
    voeg("objecten_aantal", std::to_string(m.objecten.size()));
    meta += "  \"objecten\": " + objjson + "\n}\n";
    FILE* jf = std::fopen((basis + "_wereld.json").c_str(), "wb");
    if (!jf) { std::printf("  FOUT: kan JSON niet schrijven\n"); return 2; }
    std::fwrite(meta.data(), 1, meta.size(), jf);
    std::fclose(jf);

    std::printf("  OK  weggeschreven:\n");
    std::printf("        %s_wereld.json\n", basis.c_str());
    std::printf("        %s_hoogte.bin    (%zu bytes)\n", basis.c_str(), hoogte.size() * 2);
    std::printf("        %s_oppervlak.bin (%zu bytes)\n", basis.c_str(), oppervlak.size());
    std::printf("        %s_vlag.bin      (%zu bytes)\n\n", basis.c_str(), vlag.size());

    std::printf("== UITKOMST: A01 klaar om in Godot getoond te worden ==\n");
    std::printf("   %d x %d samples, %.0f x %.0f meter, hoogte %.1f..%.1f m, %d objecten\n",
                nx, nz, nx * 5.0, nz * 5.0, hmin / 10.0, hmax / 10.0, int(m.objecten.size()));
    return 0;
}
