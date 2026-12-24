// P0-test: de C++-data-laag leest de ÉCHTE 1997-bestanden en reproduceert precies wat onze
// Python-RE heeft bewezen. Faalt er iets, dan wijkt onze C++ af van de waarheid in de bestanden.
//
// Verwachte waarden komen uit re/out/MISSIE_TER_REFERENTIE_1997.md (40 missies + 40 terreinen).
//
// VERSIE 1.1 (2026-12-24) — naar aanleiding van een echte test op Windows:
//   de gebruiker dubbelklikte dit programma en het crashte. Oorzaak bewezen: bwd2_parse()
//   gooit een uitzondering als het bestand geen BWD2 is, en die werd nergens opgevangen —
//   zonder missiebestanden in de buurt volgde std::terminate() en dus abort() (afsluitcode 134).
//   Nu: (1) er komt ALTIJD een rapportbestand naast dit programma, ook bij een crash;
//        (2) we zoeken zelf naar de missiebestanden op alle logische plekken;
//        (3) elke sectie zit in try/catch, dus een fout wordt een melding, nooit een crash;
//        (4) grenzen-controles vóór elke toegang tot een vector.
#include "../data/missie.hpp"
#include "../data/terrein.hpp"
#include "../rapport.hpp"
#include "../gegevens.hpp"
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>

using namespace i76;

static int ok = 0, fout = 0;
static void check(bool cond, const std::string& wat, const std::string& detail = "") {
    std::string regel = (cond ? "  OK   " : "  FOUT ") + wat +
                        (detail.empty() ? "" : ("  -> " + detail));
    rapport::beide(regel);
    if (cond) ++ok; else ++fout;
}

int main(int argc, char** argv) {
    // ---- ALLEREERSTE: rapport openen. Hierna is er altijd iets om te geven. ----
    rapport::open(argc > 0 && argv[0] ? argv[0] : "i76_datatest", argc, argv);
    bool dubbelklik = (argc <= 1);      // geen argumenten = waarschijnlijk dubbelgeklikt

    try {
        rapport::beide("== P0 data-laag: C++ tegen de echte 1997-bestanden ==");

        std::string opgegeven = (argc > 1 && argv[1]) ? argv[1] : "";
        std::string missiemap;
        gegevens::zoek_missiemap(opgegeven, missiemap);

        if (missiemap.empty()) {
            gegevens::meld_geen_gegevens("i76_datatest", "a01.msn (en de andere 39 .msn's + .ter's)");
            rapport::sluit(1, dubbelklik);
            return 1;
        }
        rapport::beide("");
        rapport::beide("missiemap gevonden: " + missiemap);

        Missie m;                 // buiten de try zodat latere secties hem kunnen gebruiken
        Terrein ter;
        int r0 = ZMAP_GRID, r1 = -1, c0 = ZMAP_GRID, c1 = -1, cellen = 0;

        // ---------- 1. A01 in detail ----------
        rapport::kop("[1] A01.MSN — WRLD/TDEF/ODEF");
        try {
            std::string a01pad = gegevens::zoek_in_map(missiemap, "a01.msn");
            check(!a01pad.empty(), "A01.MSN gevonden", a01pad);
            if (a01pad.empty()) {
                rapport::beide("  (zonder A01.MSN kan deze sectie niet — overgeslagen)");
            } else {
                Bytes mb;
                bool geladen = mb.load(a01pad);
                // (als losse melding, niet als extra controle: de telling moet exact 34 blijven,
                //  anders klopt onze gedocumenteerde "34 OK / 0 FOUT" niet meer)
                rapport::beide("  ingelezen van schijf: " + std::string(geladen ? "ja" : "NEE") +
                               ", " + std::to_string(mb.size()) + " bytes");
                if (!geladen) rapport::beide("  LET OP: bestand kon niet gelezen worden — de volgende controles zullen falen");
                m = lees_missie(mb);                      // kan gooien — wordt hier opgevangen
                check(m.heeft_wrlrd, "WRLD-chunk gelezen");
                check(m.wereld.wrev == 8, "WREV == 8 (1997-release)", std::to_string(m.wereld.wrev));
                check(m.wereld.layout_shift == 13, "layout_shift == 13 (kortere 1997-layout)", std::to_string(m.wereld.layout_shift));
                check(m.wereld.hour == 15, "hour == 15 (zoals in onze RE: echte tijden 0/6/9/15/21)", std::to_string(m.wereld.hour));
                check(m.wereld.far_clip == 600, "far_clip == 600", std::to_string(m.wereld.far_clip));
                check(m.wereld.surfaces_ok, "oppervlaktetabel 8x20 bytes aanwezig");
                // A01 heeft GEEN briefing-film — 24 van de 40 missies hebben er geen; alleen de T-reeks heeft ze.
                // (Onze eerste test beweerde het tegendeel; de C++-code had gelijk en mijn aanname niet.)
                check(m.wereld.briefing.empty(), "briefing-film leeg — A01 heeft er geen (24/40 missies)",
                      "'" + m.wereld.briefing + "'");
                check(!m.wereld.text.empty(), "missietekst genoemd", m.wereld.text);
                check(!m.wereld.palette.empty(), "palette genoemd", m.wereld.palette);
                check(!m.wereld.ground.empty(), "grondtextuur genoemd", m.wereld.ground);
                check(m.wereld.horizon.empty(), "horizon leeg — correct voor WREV 8 (bestaat niet)");
                check(m.heeft_zmap && m.zmap_grid.size() >= size_t(ZMAP_GRID) * ZMAP_GRID,
                      "ZMAP-raster 80x80 gelezen", std::to_string(m.zmap_grid.size()) + " bytes");
                check(m.zmap_tile_count == 9, "ZMAP tile_count == 9", std::to_string(m.zmap_tile_count));
                check(!m.zone_ter.empty(), "ZONE noemt het terrein", m.zone_ter);
                check(!m.objecten.empty(), "ODEF/OBJ-records gelezen", std::to_string(m.objecten.size()) + " objecten");
                if (!m.objecten.empty())
                    check(std::abs(m.objecten[0].pos[0]) < 1e5, "object-positie plausibel",
                          "(" + std::to_string(m.objecten[0].pos[0]) + ", " + std::to_string(m.objecten[0].pos[1]) + ")");
            }
        } catch (const std::exception& e) {
            ++fout;
            rapport::beide(std::string("  FOUT onverwachte fout in sectie 1: ") + e.what());
        }

        // ---------- 2. A01.TER ----------
        rapport::kop("[2] A01.TER — terrein");
        try {
            std::string terpad = gegevens::zoek_in_map(missiemap, m.zone_ter);
            check(!terpad.empty(), "terreinbestand gevonden", terpad);
            if (terpad.empty()) {
                rapport::beide("  (geen terreinbestand — sectie overgeslagen)");
            } else {
                ter.load(terpad);
                check(ter.ok(), "terrein geladen");
                check(ter.tiles == 9, "aantal tiles == 9", std::to_string(ter.tiles));
                check(ter.samples.size() == 147456, "aantal samples == 147456 (9 x 128 x 128)", std::to_string(ter.samples.size()));
                int hmin = 1 << 30, hmax = -1;
                for (uint16_t s : ter.samples) { int h = Terrein::height(s); if (h < hmin) hmin = h; if (h > hmax) hmax = h; }
                check(hmin == 27, "hoogte minimum == 27", std::to_string(hmin));
                check(hmax == 3200, "hoogte maximum == 3200", std::to_string(hmax));
            }
        } catch (const std::exception& e) {
            ++fout;
            rapport::beide(std::string("  FOUT onverwachte fout in sectie 2: ") + e.what());
        }

        // ---------- 3. impassable-vlag op de kaartrand (I26's bewering, door ons bewezen) ----------
        rapport::kop("[3] Kaart samenstellen via ZMAP — impassable-vlag op de buitenste ring");
        auto ring_check = [&](const Missie& mm, const Terrein& tt, int& grond, int& vlag) {
            grond = vlag = 0;
            if (!mm.heeft_zmap || mm.zmap_grid.size() < size_t(ZMAP_GRID) * ZMAP_GRID) return;
            if (!tt.ok()) return;
            int rr0 = ZMAP_GRID, rr1 = -1, cc0 = ZMAP_GRID, cc1 = -1;
            for (int i = 0; i < ZMAP_GRID * ZMAP_GRID; ++i) if (mm.zmap_grid[i] != 255) {
                int r = i / ZMAP_GRID, c = i % ZMAP_GRID;
                if (r < rr0) rr0 = r;
                if (r > rr1) rr1 = r;
                if (c < cc0) cc0 = c;
                if (c > cc1) cc1 = c;
            }
            auto neem = [&](int kolom, int rij) {
                uint16_t s = uint16_t(tt.sample_at(mm.zmap_grid, kolom, rij));
                if (Terrein::height(s) == 0) return;      // alleen echte grond (hoogte > 0)
                ++grond; if (Terrein::impassable(s)) ++vlag;
            };
            for (int kolom = cc0 * TERRAIN_TILE; kolom < (cc1 + 1) * TERRAIN_TILE; ++kolom) {
                neem(kolom, rr0 * TERRAIN_TILE); neem(kolom, (rr1 + 1) * TERRAIN_TILE - 1);
            }
            for (int rij = rr0 * TERRAIN_TILE; rij < (rr1 + 1) * TERRAIN_TILE; ++rij) {
                neem(cc0 * TERRAIN_TILE, rij); neem((cc1 + 1) * TERRAIN_TILE - 1, rij);
            }
        };
        try {
            if (m.heeft_zmap && m.zmap_grid.size() >= size_t(ZMAP_GRID) * ZMAP_GRID) {
                for (int i = 0; i < ZMAP_GRID * ZMAP_GRID; ++i) if (m.zmap_grid[i] != 255) {
                    int r = i / ZMAP_GRID, c = i % ZMAP_GRID;
                    if (r < r0) r0 = r;
                    if (r > r1) r1 = r;
                    if (c < c0) c0 = c;
                    if (c > c1) c1 = c;
                    ++cellen;
                }
                int grond = 0, vlag = 0;
                ring_check(m, ter, grond, vlag);
                check(grond > 0, "grond-samples op de buitenste ring gevonden", std::to_string(grond));
                check(grond == vlag, "ALLE ring-grond-samples dragen de impassable-vlag",
                      std::to_string(vlag) + "/" + std::to_string(grond) + " = 100%");
                rapport::beide("  (gebruikte cellen in het raster: " + std::to_string(cellen) + ", bbox r" +
                               std::to_string(r0) + "-" + std::to_string(r1) + " c" + std::to_string(c0) + "-" + std::to_string(c1) + ")");
            } else {
                ++fout;
                rapport::beide("  FOUT geen ZMAP-raster om de ring op te meten");
            }
        } catch (const std::exception& e) {
            ++fout;
            rapport::beide(std::string("  FOUT onverwachte fout in sectie 3: ") + e.what());
        }

        // ---------- 3b. NIEUW (2026-12-23): de impassable-vlag is GEEN randmarkering alleen ----------
        // de levelontwerpers gebruikten hem ook binnen in de kaart als onzichtbare muur. I26's
        // bewering ("op de buitenrand") is dus onvolledig. Cijfers uit onze meting over 40 missies.
        try {
            if (m.heeft_zmap && ter.ok() && m.zmap_grid.size() >= size_t(ZMAP_GRID) * ZMAP_GRID) {
                long binnen_grond = 0, binnen_vlag = 0;
                for (int R = r0 * TERRAIN_TILE; R < (r1 + 1) * TERRAIN_TILE; ++R)
                    for (int C = c0 * TERRAIN_TILE; C < (c1 + 1) * TERRAIN_TILE; ++C) {
                        int gr = R / TERRAIN_TILE, gc = C / TERRAIN_TILE;
                        if (gr < 0 || gr >= ZMAP_GRID || gc < 0 || gc >= ZMAP_GRID) continue;
                        if (m.zmap_grid[size_t(gr) * ZMAP_GRID + gc] == 255) continue;
                        bool op_ring = (R == r0 * TERRAIN_TILE || R == (r1 + 1) * TERRAIN_TILE - 1 ||
                                        C == c0 * TERRAIN_TILE || C == (c1 + 1) * TERRAIN_TILE - 1);
                        if (op_ring) continue;
                        uint16_t s2 = uint16_t(ter.sample_at(m.zmap_grid, C, R));
                        if (Terrein::height(s2) == 0) continue;
                        ++binnen_grond;
                        if (Terrein::impassable(s2)) ++binnen_vlag;
                    }
                rapport::kop("[3b] NIEUW: impassable-vlag IN het binnengebied (niet alleen de rand)");
                check(binnen_grond == 145924, "A01 binnengebied grond-samples == 145924", std::to_string(binnen_grond));
                check(binnen_vlag == 20199, "A01 binnengebied impassable == 20199", std::to_string(binnen_vlag));
                check(binnen_vlag > 0, "de vlag komt ook binnen in de kaart voor (geen rand-only vlag)",
                      std::to_string(100.0 * binnen_vlag / binnen_grond).substr(0, 5) + "% van de grond binnenin");
            } else {
                ++fout;
                rapport::beide("  FOUT geen kaart/gegevens om het binnengebied op te meten");
            }
        } catch (const std::exception& e) {
            ++fout;
            rapport::beide(std::string("  FOUT onverwachte fout in sectie 3b: ") + e.what());
        }

        // ---------- 4. alle 40 missies ----------
        rapport::kop("[4] Alle missies in de map — dezelfde invarianten");
        try {
            DIR* d = opendir(missiemap.c_str());
            std::vector<std::string> msns;
            if (d) {
                while (dirent* e = readdir(d)) {
                    std::string n = e->d_name, l = n;
                    for (auto& c : l) c = char(std::tolower(static_cast<unsigned char>(c)));
                    if (l.size() > 4 && l.compare(l.size() - 4, 4, ".msn") == 0) msns.push_back(n);
                }
                closedir(d);
            }
            check(msns.size() == 40, "40 missiebestanden gevonden", std::to_string(msns.size()));
            int wrev8 = 0, fc600 = 0, zone_ok = 0, ring100 = 0, ring_n = 0, mislukt = 0;
            long lang_grond = 0, lang_vlag = 0;
            for (const auto& n : msns) {
                try {                                   // één slecht bestand mag niet alles slopen
                    Bytes b;
                    if (!b.load(missiemap + rapport::scheider() + n)) { ++mislukt; continue; }
                    Missie mm = lees_missie(b);
                    if (mm.wereld.wrev == 8) ++wrev8;
                    if (mm.wereld.far_clip == 600) ++fc600;
                    std::string tp = gegevens::zoek_in_map(missiemap, mm.zone_ter);
                    if (!tp.empty()) {
                        ++zone_ok;
                        Terrein t; t.load(tp);
                        int g = 0, v = 0;
                        if (t.ok() && mm.heeft_zmap) { ring_check(mm, t, g, v); ++ring_n; lang_grond += g; lang_vlag += v; if (g == v) ++ring100; }
                    }
                } catch (const std::exception& e) {
                    ++mislukt;
                    rapport::beide("  (bestand " + n + " overgeslagen: " + e.what() + ")");
                }
            }
            if (mislukt) rapport::beide("  let op: " + std::to_string(mislukt) + " bestand(en) overgeslagen wegens een fout");
            check(wrev8 == int(msns.size()), "alle missies zijn WREV 8", std::to_string(wrev8) + "/" + std::to_string(msns.size()));
            check(fc600 == int(msns.size()), "alle missies hebben far_clip == 600", std::to_string(fc600) + "/" + std::to_string(msns.size()));
            check(zone_ok == int(msns.size()), "elke missie vindt zijn terreinbestand", std::to_string(zone_ok) + "/" + std::to_string(msns.size()));
            // T01 hoort wél een briefing-film te noemen (int01f01.smk) — positieve controle
            std::string t01pad = gegevens::zoek_in_map(missiemap, "t01.msn");
            if (!t01pad.empty()) {
                try {
                    Bytes tb; tb.load(t01pad);
                    Missie tm = lees_missie(tb);
                    check(tm.wereld.briefing == "int01f01.smk", "T01 noemt wél een briefing-film", tm.wereld.briefing);
                } catch (const std::exception& e) {
                    ++fout;
                    rapport::beide(std::string("  FOUT T01 kon niet gelezen worden: ") + e.what());
                }
            } else {
                ++fout;
                rapport::beide("  FOUT T01.MSN niet gevonden voor de positieve controle");
            }
            check(ring100 == ring_n && ring_n > 0, "bij ELKE missie draagt de hele ring de impassable-vlag",
                  std::to_string(ring100) + "/" + std::to_string(ring_n));
            char buf[160];
            std::snprintf(buf, sizeof(buf), "  totaal over alle missies: %ld ring-grond-samples, %ld met vlag (%.4f%%)",
                          lang_grond, lang_vlag, lang_grond ? 100.0 * lang_vlag / lang_grond : 0.0);
            rapport::beide(buf);
        } catch (const std::exception& e) {
            ++fout;
            rapport::beide(std::string("  FOUT onverwachte fout in sectie 4: ") + e.what());
        }

        rapport::beide("");
        rapport::beide("== UITKOMST: " + std::to_string(ok) + " OK, " + std::to_string(fout) + " FOUT ==");
        rapport::sluit(fout == 0 ? 0 : 1, dubbelklik);
        return fout == 0 ? 0 : 1;

    } catch (const std::exception& e) {
        rapport::kop("ONVERWACHTE FOUT");
        rapport::beide(std::string("Er ging iets mis dat niet in een sectie zat: ") + e.what());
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
