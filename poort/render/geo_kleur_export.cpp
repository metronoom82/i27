// Correcte .geo-export volgens het BEWEZEN formaat uit GEO_FORMAAT_1997.md
// (instructie voor instructie uit I76.EXE, loader op 0x47c6d0).
// Het verschil met geo_export.cpp: de ECHTE RGB-kleur per vlak wordt nu uitgelezen
// (face +0x08/0x09/0x0A, elk 0..255, door de engine maal 1/255) en de echte textuurnaam
// (face +0x22, 16 bytes). De oude versie zocht naar leesbare tekst en miste de kleur.
// Gebruik: geo_kleur_export <archief.ZFS> <objectnaam> <uitvoer.json>
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include "data/zfs.hpp"

struct Punt { unsigned idx; float u, v; };
struct Vlak { unsigned char r, g, b; std::string tex; std::vector<Punt> punten; };

static bool lees_geo(const unsigned char* d, size_t n, std::vector<std::vector<float>>& hv,
                     std::vector<Vlak>& vlakken){
    if(n < 0x24 || std::memcmp(d, "OEG.", 4) != 0) return false;   // magic in het bestand is "OEG." (0x2E47454F)
    unsigned nv, nf;
    std::memcpy(&nv, d + 0x18, 4);
    std::memcpy(&nf, d + 0x1C, 4);
    size_t off = 0x24;
    if(n < off + (size_t)nv * 12 * 2) return false;
    hv.clear();
    for(unsigned i = 0; i < nv; i++){
        float x, y, z;
        std::memcpy(&x, d + off + i*12 + 0, 4);
        std::memcpy(&y, d + off + i*12 + 4, 4);
        std::memcpy(&z, d + off + i*12 + 8, 4);
        hv.push_back({x, y, z});
    }
    off += (size_t)nv * 12;   // hoekpunten
    off += (size_t)nv * 12;   // normalen
    vlakken.clear();
    for(unsigned f = 0; f < nf; f++){
        if(off + 0x37 > n) break;
        unsigned vc;
        std::memcpy(&vc, d + off + 0x04, 4);
        Vlak v;
        v.r = d[off + 0x08]; v.g = d[off + 0x09]; v.b = d[off + 0x0A];
        char t[17]; std::memcpy(t, d + off + 0x22, 16); t[16] = 0;
        v.tex = t;
        if(off + 0x37 + (size_t)vc * 16 > n) break;
        for(unsigned k = 0; k < vc; k++){
            const unsigned char* p = d + off + 0x37 + (size_t)k * 16;
            unsigned idx; float u, vv;
            std::memcpy(&idx, p + 0, 4);
            std::memcpy(&u,  p + 8, 4);
            std::memcpy(&vv, p + 12, 4);
            v.punten.push_back({idx, u, vv});
        }
        vlakken.push_back(v);
        off += 0x37 + (size_t)vc * 16;
    }
    return true;
}

int main(int argc, char** argv){
    if(argc < 4){ std::printf("gebruik: geo_kleur_export <archief.ZFS> <objectnaam> <uit.json>\n"); return 1; }
    i76::Zfs z;
    if(!z.load(argv[1])){ std::printf("archief niet geladen\n"); return 1; }
    std::string object = argv[2], uit = argv[3];

    // BEWEZEN WEG (uit geo_export.cpp): .pix bevat een TEKSTINDEX met regels
    // "NAAM.geo OFFSET GROOTTE"; .pak bevat de data; de magic in het bestand is "OEG."
    // (0x2E47454F little-endian). Ik zocht eerst ".GEO" en vond daardoor niets.
    std::vector<std::pair<std::string, std::vector<unsigned char>>> blokken;
    const char* achter[] = {"g", "m", "t", "c", ""};
    for(const char* av : achter){
        std::string p1 = object + av + ".pix";
        std::string p2 = object + av + ".pak";
        const i76::ZfsEntry* e1 = z.find(p1);
        const i76::ZfsEntry* e2 = z.find(p2);
        if(!e1 || !e2) continue;
        i76::Bytes pix = z.read(*e1);
        i76::Bytes pak = z.read(*e2);
        std::string idx((const char*)pix.data(), pix.size());
        std::printf("  pakket %s (%zu bytes) + %s (%zu bytes)\n", p1.c_str(), pix.size(), p2.c_str(), pak.size());
        size_t pos = idx.find('\n'); pos = (pos == std::string::npos) ? 0 : pos + 1;
        int gevonden = 0;
        while(pos < idx.size()){
            size_t en = idx.find('\n', pos); if(en == std::string::npos) en = idx.size();
            std::string regel = idx.substr(pos, en - pos); pos = en + 1;
            char nm[64]; long off = 0, gr = 0;
            if(std::sscanf(regel.c_str(), "%63s %ld %ld", nm, &off, &gr) < 3) continue;
            if(gr <= 0 || off < 0 || (size_t)(off + gr) > pak.size()) continue;
            const unsigned char* d = pak.data() + off;
            if(std::memcmp(d, "OEG.", 4) != 0 || gr < 36) continue;
            std::vector<unsigned char> geo(d, d + gr);
            std::vector<std::vector<float>> hv; std::vector<Vlak> vk;
            if(lees_geo(geo.data(), geo.size(), hv, vk) && !vk.empty()){
                blokken.push_back({nm, geo});
                gevonden++;
            }
        }
        std::printf("    -> %d .geo-blokken met echte kleur uit dit pakket\n", gevonden);
    }
    std::printf("  totaal %zu .geo-blokken gevonden\n", blokken.size());

    std::string json = "{\n  \"object\": \"" + object + "\",\n  \"bron\": \"geo_kleur_export — ECHTE RGB per vlak uit face +0x08/0x09/0x0A\",\n  \"onderdelen\": [\n";
    bool eerste = true;
    size_t totaal_vlakken = 0, met_kleur = 0;
    for(auto& b : blokken){
        std::vector<std::vector<float>> hv; std::vector<Vlak> vk;
        if(!lees_geo(b.second.data(), b.second.size(), hv, vk)) continue;
        if(vk.empty()) continue;
        if(!eerste) json += ",\n";
        eerste = false;
        json += "    {\n      \"naam\": \"" + b.first + "\",\n      \"hoekpunten\": [";
        for(size_t i = 0; i < hv.size(); i++){
            char buf[96];
            std::snprintf(buf, sizeof buf, "%s[%.5f,%.5f,%.5f]", i ? "," : "", hv[i][0], hv[i][1], hv[i][2]);
            json += buf;
        }
        json += "],\n      \"vlakken\": [";
        for(size_t i = 0; i < vk.size(); i++){
            const Vlak& v = vk[i];
            totaal_vlakken++;
            if(v.r || v.g || v.b) met_kleur++;
            if(i) json += ",";
            char buf[160];
            std::snprintf(buf, sizeof buf, "\n        {\"rgb\":[%u,%u,%u],\"tex\":\"%s\",\"punten\":[",
                          v.r, v.g, v.b, v.tex.c_str());
            json += buf;
            for(size_t k = 0; k < v.punten.size(); k++){
                char pb[96];
                std::snprintf(pb, sizeof pb, "%s{\"idx\":%u,\"u\":%.4f,\"v\":%.4f}",
                              k ? "," : "", v.punten[k].idx, v.punten[k].u, v.punten[k].v);
                json += pb;
            }
            json += "]}";
        }
        json += "\n      ]\n    }";
    }
    json += "\n  ]\n}\n";
    FILE* fh = std::fopen(uit.c_str(), "wb");
    std::fwrite(json.data(), 1, json.size(), fh);
    std::fclose(fh);
    std::printf("  ★ geschreven: %s (%zu bytes)\n", uit.c_str(), json.size());
    std::printf("  ★ %zu vlakken totaal, waarvan %zu met een EIGEN RGB-kleur (%.1f%%)\n",
                totaal_vlakken, met_kleur, totaal_vlakken ? 100.0 * met_kleur / totaal_vlakken : 0.0);
    return 0;
}
