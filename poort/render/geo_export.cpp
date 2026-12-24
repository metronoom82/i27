// geo_export.cpp — leest een 1997 .geo-model uit I76.ZFS en schrijft het weg als JSON,
// zodat Godot het kan inladen. Gebruikt alleen wat we BEWEZEN hebben in onze RE:
//   header : magic "OEG." @0, vlag @4, naam @8 (16 bytes), hoekpunten @24, vlakken @28
//   @36    : de hoekpunten, 3 floats per stuk (x,y,z)
//   daarna : de normalen, 3 floats per stuk (bewezen eenheidsvectoren, lengte 1,000)
//   daarna : de vlakken, elk met een materiaalnaam (leesbare tekst) en punten die
//            opgeslagen zijn als (index, index, float, float) — beide indexen gelijk.
//
// Gebruik: geo_export <archief.ZFS> <objectnaam> <uitvoer.json> [modelnaam]
#include "../data/zfs.hpp"
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include <cmath>
#include <cctype>
#include <algorithm>

using namespace i76;

struct Punt { uint32_t idx; float f1, f2; };
struct Vlak { std::string materiaal; std::vector<Punt> punten; };

// Zoek de materiaalnaam in een stuk vlak-data (leesbare tekst met een liggend streepje).
static std::string zoekMateriaal(const unsigned char* d, size_t van, size_t tot) {
    for (size_t i = van; i < tot; i++) {
        if (!isupper(d[i])) continue;
        size_t j = i; std::string s;
        while (j < tot && (isalnum(d[j]) || d[j] == '_') && s.size() < 12) { s += (char)d[j]; j++; }
        if (s.size() >= 4 && s.find('_') != std::string::npos) return s;
        i = j;
    }
    return "";
}

int main(int argc, char** argv) {
    if (argc < 4) {
        std::printf("gebruik: geo_export <archief.ZFS> <objectnaam> <uitvoer.json> [modelnaam]\n");
        return 2;
    }
    std::string archief = argv[1], object = argv[2], uit = argv[3];
    std::string wilModel = (argc > 4) ? argv[4] : "";

    Zfs z;
    if (!z.load(archief)) { std::printf("FOUT: archief niet geladen\n"); return 1; }

    // UITGEBREID 24-12-2026: bij MISSIEOBJECTEN heet het geometriepakket
    //   <object>g.pix + <object>g.pak
    // maar bij WAGENS (coupe1, cameo1, clydsd1, ...) bestaat dat NIET. Daar heten de
    // pakketten <object>m.* (materiaal) en <object>t.* (de vorm). We proberen ze allemaal.
    std::string pixNaam = object + "g.pix", pakNaam = object + "g.pak";
    const ZfsEntry* pix = z.find(pixNaam);
    const ZfsEntry* pak = z.find(pakNaam);
    if (!pix || !pak) {
        const char* achtervoegsels[] = {"t", "m", "c", ""};
        for (const char* av : achtervoegsels) {
            std::string p1 = object + std::string(av) + ".pix";
            std::string p2 = object + std::string(av) + ".pak";
            const ZfsEntry* a = z.find(p1);
            const ZfsEntry* b = z.find(p2);
            if (a && b) { pixNaam = p1; pakNaam = p2; pix = a; pak = b; break; }
        }
    }
    if (!pix || !pak) {
        std::printf("FOUT: geen geometriepakket gevonden voor '%s' in %s (geprobeerd: g, t, m, c)\n",
                    object.c_str(), archief.c_str());
        return 1;
    }
    Bytes pi = z.read(*pix), pa = z.read(*pak);
    std::string idx((const char*)pi.data(), pi.size());

    // loop de indexregels af: "NAAM.geo OFFSET GROOTTE"
    size_t pos = idx.find('\n'); pos = (pos == std::string::npos) ? 0 : pos + 1;
    std::string json;
    json += "{\n  \"object\": \"" + object + "\",\n  \"modellen\": [\n";
    int aantalModellen = 0, aantalHoek = 0, aantalVlakken = 0, aantalPunten = 0;

    while (pos < idx.size()) {
        size_t en = idx.find('\n', pos); if (en == std::string::npos) en = idx.size();
        std::string regel = idx.substr(pos, en - pos); pos = en + 1;
        char nm[64]; long off = 0, gr = 0;
        if (std::sscanf(regel.c_str(), "%63s %ld %ld", nm, &off, &gr) < 3) continue;
        if (gr <= 0 || off < 0 || (size_t)(off + gr) > pa.size()) continue;
        if (!wilModel.empty() && wilModel != nm) continue;

        const unsigned char* d = pa.data() + off;
        if (memcmp(d, "OEG.", 4) != 0 || gr < 36) continue;
        char naam[17]; memset(naam, 0, 17); memcpy(naam, d + 8, 16);
        uint32_t hoek = 0, vlak = 0;
        memcpy(&hoek, d + 24, 4); memcpy(&vlak, d + 28, 4);
        if (hoek == 0 || hoek > 5000) continue;

        size_t hoekOff = 36;
        size_t normOff = 36 + (size_t)hoek * 12;
        size_t naNorm  = normOff + (size_t)hoek * 12;
        if (naNorm > (size_t)gr) continue;

        // bounding box
        float mn[3] = { 1e30f, 1e30f, 1e30f }, mx[3] = { -1e30f, -1e30f, -1e30f };
        for (uint32_t k = 0; k < hoek; k++) {
            float p[3]; memcpy(p, d + hoekOff + k * 12, 12);
            for (int j = 0; j < 3; j++) { mn[j] = std::min(mn[j], p[j]); mx[j] = std::max(mx[j], p[j]); }
        }

        // vlakken: zoek het (i, i, f, f)-patroon binnen het vlak-gebied
        std::vector<Vlak> vlakken;
        {
            Vlak huidig; bool bezig = false;
            for (size_t o = naNorm; o + 16 <= (size_t)gr; o++) {
                uint32_t a, b; float f1, f2;
                memcpy(&a, d + o, 4); memcpy(&b, d + o + 4, 4);
                memcpy(&f1, d + o + 8, 4); memcpy(&f2, d + o + 12, 4);
                bool geldig = (a == b && a < hoek && std::isfinite(f1) && std::isfinite(f2)
                               && std::fabs(f1) < 1e4f && std::fabs(f2) < 1e4f && (f1 != 0 || f2 != 0));
                if (geldig) {
                    if (!bezig) { huidig = Vlak(); bezig = true; }
                    Punt p; p.idx = a; p.f1 = f1; p.f2 = f2;
                    huidig.punten.push_back(p);
                    aantalPunten++;
                    o += 15;   // dit hele punt is verwerkt
                    // een vlak is klaar zodra we 3 of 4 punten hebben
                    if (huidig.punten.size() >= 4) {
                        vlakken.push_back(huidig); bezig = false;
                    }
                } else if (bezig) {
                    if (huidig.punten.size() >= 3) vlakken.push_back(huidig);
                    bezig = false;
                }
            }
            if (bezig && huidig.punten.size() >= 3) vlakken.push_back(huidig);
            // materiaalnaam toekennen: zoek de naam die het dichtst vooraan in het vlak-gebied staat
            std::vector<std::string> namen;
            for (size_t o = naNorm; o < (size_t)gr; o++) {
                if (!isupper(d[o])) continue;
                size_t j = o; std::string s;
                while (j < (size_t)gr && (isalnum(d[j]) || d[j] == '_') && s.size() < 12) { s += (char)d[j]; j++; }
                if (s.size() >= 4 && s.find('_') != std::string::npos) { namen.push_back(s); o = j; }
            }
            for (size_t i = 0; i < vlakken.size(); i++)
                vlakken[i].materiaal = (i < namen.size()) ? namen[i] : (namen.empty() ? "" : namen.back());
        }

        if (aantalModellen) json += ",\n";
        json += "    {\n";
        json += std::string("      \"bestand\": \"") + nm + "\",\n";
        json += std::string("      \"naam\": \"") + naam + "\",\n";
        json += "      \"bytes\": " + std::to_string(gr) + ",\n";
        json += "      \"hoekpunten_aantal\": " + std::to_string(hoek) + ",\n";
        json += "      \"vlakken_verwacht\": " + std::to_string(vlak) + ",\n";
        json += "      \"vlakken_gevonden\": " + std::to_string(vlakken.size()) + ",\n";
        char bb[160];
        std::snprintf(bb, sizeof bb,
            "      \"min\": [%.4f, %.4f, %.4f],\n      \"max\": [%.4f, %.4f, %.4f],\n",
            mn[0], mn[1], mn[2], mx[0], mx[1], mx[2]);
        json += bb;
        json += "      \"hoekpunten\": [";
        for (uint32_t k = 0; k < hoek; k++) {
            float p[3]; memcpy(p, d + hoekOff + k * 12, 12);
            char b[96]; std::snprintf(b, sizeof b, "%s[%.5f, %.5f, %.5f]", k ? ", " : "", p[0], p[1], p[2]);
            json += b;
        }
        json += "],\n      \"vlakken\": [";
        for (size_t i = 0; i < vlakken.size(); i++) {
            json += std::string(i ? ", " : "") + "{\"materiaal\": \"" + vlakken[i].materiaal + "\", \"punten\": [";
            for (size_t k = 0; k < vlakken[i].punten.size(); k++) {
                char b[96]; std::snprintf(b, sizeof b, "%s{\"idx\": %u, \"u\": %.4f, \"v\": %.4f}",
                                          k ? ", " : "", vlakken[i].punten[k].idx,
                                          vlakken[i].punten[k].f1, vlakken[i].punten[k].f2);
                json += b;
            }
            json += "]}";
        }
        json += "]\n    }";
        aantalModellen++; aantalHoek += hoek; aantalVlakken += (int)vlakken.size();
    }
    json += "\n  ],\n";

    // ---- ORIGINELE 1997-KLEUREN erbij zoeken (RE 24-12-2026) ----
    // Een materiaal heet in het model bv "AA_1RMF3"; dat bestaat als .vqm-bestand in
    // <object>m.pak, met een index in <object>m.pix. Zo'n .vqm begint met de paletnaam
    // (hier AMBIENT.CBK) gevolgd door 16-bits waarden die INDEXEN in dat palet zijn.
    {
        std::string mpixNaam = object + "m.pix", mpakNaam = object + "m.pak";
        const ZfsEntry* mpix = z.find(mpixNaam);
        const ZfsEntry* mpak = z.find(mpakNaam);
        const ZfsEntry* pal  = z.find("AMBIENT.CBK");
        json += "  \"kleuren\": {\n";
        bool eersteKleur = true;
        if (mpix && mpak && pal) {
            Bytes mi = z.read(*mpix), ma = z.read(*mpak), pb = z.read(*pal);
            std::string mt((const char*)mi.data(), mi.size());
            size_t pos2 = mt.find('\n'); pos2 = (pos2 == std::string::npos) ? 0 : pos2 + 1;
            while (pos2 < mt.size()) {
                size_t en = mt.find('\n', pos2); if (en == std::string::npos) en = mt.size();
                std::string regel = mt.substr(pos2, en - pos2); pos2 = en + 1;
                char nm[64]; long off = 0, gr = 0;
                if (std::sscanf(regel.c_str(), "%63s %ld %ld", nm, &off, &gr) < 3) continue;
                if (gr < 24 || off < 0 || (size_t)(off + gr) > ma.size()) continue;
                std::string materiaal = nm;
                { auto dp = materiaal.rfind('.'); if (dp != std::string::npos) materiaal = materiaal.substr(0, dp); }
                size_t o = (size_t)off + 24;          // na: 4 + 4 + 12 (paletnaam) + 4
                double sr = 0, sg = 0, sb = 0; int geteld = 0;
                while (o + 2 <= (size_t)(off + gr)) {
                    uint16_t w; memcpy(&w, ma.data() + o, 2); o += 2;
                    uint32_t idx = w & 0xFFF;          // 12-bits index
                    size_t po = 4 + (size_t)idx * 16;  // palet = 4096 kleuren van 16 bytes
                    if (po + 3 <= pb.size()) { sr += pb.data()[po]; sg += pb.data()[po+1]; sb += pb.data()[po+2]; geteld++; }
                }
                if (geteld) {
                    int r = (int)(sr / geteld), g = (int)(sg / geteld), b = (int)(sb / geteld);
                    char hb[16]; std::snprintf(hb, sizeof hb, "#%02X%02X%02X", r, g, b);
                    if (!eersteKleur) json += ",\n";
                    json += "    \"" + materiaal + "\": { \"hex\": \"" + hb +
                            "\", \"rgb\": [" + std::to_string(r) + ", " + std::to_string(g) + ", " + std::to_string(b) +
                            "], \"waarden\": " + std::to_string(geteld) + ", \"bron\": \"AMBIENT.CBK (1997)\" }";
                    eersteKleur = false;
                }
            }
        }
        json += "\n  },\n";
    }

    json += "  \"totalen\": { \"modellen\": " + std::to_string(aantalModellen) +
            ", \"hoekpunten\": " + std::to_string(aantalHoek) +
            ", \"vlakken\": " + std::to_string(aantalVlakken) +
            ", \"vlakpunten\": " + std::to_string(aantalPunten) + " }\n}\n";

    FILE* f = std::fopen(uit.c_str(), "wb");
    if (!f) { std::printf("FOUT: kan %s niet schrijven\n", uit.c_str()); return 1; }
    std::fwrite(json.data(), 1, json.size(), f); std::fclose(f);

    std::printf("== geo_export klaar ==\n");
    std::printf("  object        : %s\n", object.c_str());
    std::printf("  modellen      : %d\n", aantalModellen);
    std::printf("  hoekpunten    : %d\n", aantalHoek);
    std::printf("  vlakken       : %d\n", aantalVlakken);
    std::printf("  vlakpunten    : %d\n", aantalPunten);
    std::printf("  geschreven    : %s (%zu bytes)\n", uit.c_str(), json.size());
    return 0;
}
