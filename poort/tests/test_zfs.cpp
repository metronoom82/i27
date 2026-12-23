// P0-test: de C++-ZFS-lezer tegen het ECHTE 1997-archief (i76install/I76.ZFS).
// Verwachte waarden komen uit onze eigen Python-RE (re/fsmtool/i76fmt/zfs.py).
#include "../data/zfs.hpp"
#include "../data/missie.hpp"
#include "../data/bwd2.hpp"
#include <cstring>
#include <cstdio>
#include <string>

using namespace i76;

static int ok = 0, fout = 0;
static void check(bool cond, const std::string& wat, const std::string& detail = "") {
    if (cond) { ++ok;   std::printf("  OK   %s%s\n", wat.c_str(), detail.empty() ? "" : ("  -> " + detail).c_str()); }
    else      { ++fout; std::printf("  FOUT %s%s\n", wat.c_str(), detail.empty() ? "" : ("  -> " + detail).c_str()); }
}

int main(int argc, char** argv) {
    std::string pad = (argc > 1) ? argv[1] : "i76install/I76.ZFS";
    std::printf("== P0 ZFS-lezer tegen het echte 1997-archief ==\n%s\n\n", pad.c_str());

    Zfs z;
    check(z.load(pad), "archief geladen en directory-keten gevolgd");
    std::printf("\n[1] header\n");
    check(z.version == 1, "versie == 1", std::to_string(z.version));
    check(z.name_len == 16, "name_len == 16", std::to_string(z.name_len));
    check(z.per_block == 100, "per_block == 100", std::to_string(z.per_block));
    check(z.n_files == 3847, "n_files == 3847 (zoals in onze RE)", std::to_string(z.n_files));
    check(z.xor_key == 0, "xor_key == 0", std::to_string(z.xor_key));
    { char hb[16]; std::snprintf(hb, sizeof hb, "0x%X", z.dir0); check(z.dir0 == 0x1C, "dir0 == 0x1C", hb); }
    check(z.entries.size() == 3847, "3847 niet-lege entries geparseerd", std::to_string(z.entries.size()));
    check(z.data.size() == 63800101, "archiefomvang == 63.800.101 B", std::to_string(z.data.size()));
    check(z.stored_bytes() == 63659517, "som van alle payloads == 63.659.517 B", std::to_string(z.stored_bytes()));

    std::printf("\n[2] methoden — onze meting: alles stored\n");
    int stored = 0, lzo = 0, overgeslagen = 0;
    for (const auto& e : z.entries) {
        if (e.method() == 0) ++stored; else ++lzo;
        if (e.skipped_by_loader()) ++overgeslagen;
    }
    check(stored == 3847, "alle 3847 entries zijn stored (methode 0)", std::to_string(stored));
    check(lzo == 0, "geen enkele LZO-entry", std::to_string(lzo));
    check(overgeslagen == 0, "geen entry met flags&1 (door de loader overgeslagen)", std::to_string(overgeslagen));

    std::printf("\n[3] bestanden terugvinden en uitlezen\n");
    const char* namen[] = {"compnent.cdf", "vsvang.pak", "posta02.wav", "I76.ZFS", "a01.msn"};
    for (const char* n : namen) {
        const ZfsEntry* e = z.find(n);
        if (!e) { std::printf("  --   %-14s niet in het archief\n", n); continue; }
        Bytes b = z.read(*e);
        check(b.size() == e->size, std::string(n) + " uitgelezen", std::to_string(b.size()) + " B, methode " + std::to_string(e->method()));
    }
    // compnent.cdf moet een echt CDF-bestand zijn (onze RE: 3608 B)
    const ZfsEntry* cdf = z.find("compnent.cdf");
    if (cdf) {
        Bytes b = z.read(*cdf);
        check(b.size() == 3608, "compnent.cdf == 3608 B (zoals in onze RE)", std::to_string(b.size()));
        std::string kop = cstr(b.data(), 4);
        std::printf("       eerste 4 bytes: '%s'\n", kop.c_str());
    }

    std::printf("\n[4] zit de missie-data ook in het archief?\n");
    int msn = 0, ter = 0, vdf = 0, vcf = 0, wdf = 0, gdf = 0, xdf = 0, map = 0, geo = 0;
    for (const auto& e : z.entries) {
        std::string n = e.name, l = n;
        for (auto& c : l) c = char(tolower(c));
        auto eind = [&](const char* s) { size_t k = strlen(s); return l.size() > k && l.compare(l.size() - k, k, s) == 0; };
        if (eind(".msn")) ++msn; else if (eind(".ter")) ++ter; else if (eind(".vdf")) ++vdf;
        else if (eind(".vcf")) ++vcf; else if (eind(".wdf")) ++wdf; else if (eind(".gdf")) ++gdf;
        else if (eind(".xdf")) ++xdf; else if (eind(".map")) ++map; else if (eind(".geo")) ++geo;
    }
    std::printf("  .msn %d | .ter %d | .vdf %d | .vcf %d | .wdf %d | .gdf %d | .xdf %d | .map %d | .geo %d\n",
                msn, ter, vdf, vcf, wdf, gdf, xdf, map, geo);
    check(map > 0, "er zitten .map-bestanden (texturen/kaarten) in het archief", std::to_string(map));
    check(msn == 0 && ter == 0, "missies en terreinen zitten NIET in het archief maar als losse bestanden",
          std::to_string(msn) + " msn / " + std::to_string(ter) + " ter");

    std::printf("\n[5] de hele keten: ZFS -> BWD2 -> data\n");
    {
        const ZfsEntry* e2 = z.find("compnent.cdf");
        if (e2) {
            Bytes b = z.read(*e2);
            Bwd2 doc = bwd2_parse(b);
            check(doc.revision().has_value(), "compnent.cdf uit het archief is een geldig BWD2-document",
                  "REV " + std::to_string(doc.revision().value_or(0)));
            std::printf("       chunks op hoofdniveau:");
            for (const auto& c : doc.chunks) std::printf(" %s(%zu)", c.tag.c_str(), c.body.size());
            std::printf("\n");
            check(!doc.chunks.empty(), "BWD2-chunks gelezen uit een bestand dat uit het ZFS-archief kwam");
        }
    }

    std::printf("\n== UITKOMST: %d OK, %d FOUT ==\n", ok, fout);
    return fout == 0 ? 0 : 1;
}
