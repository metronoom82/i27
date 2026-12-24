// gegevens.hpp — zoek zelf de Interstate '76-missiebestanden, in plaats van erop te vertrouwen
// dat de gebruiker het goede pad als argument meegeeft.
//
// Aanleiding: de gebruiker dubbelklikte de .exe's op Windows. Het programma zocht toen naar
// het vaste pad "i76install/missions" — dat bestaat daar niet — en crashte. Nu zoeken we in
// een hele reeks logische plekken (naast de .exe, in MISSIONS/, in i76install/missions, in de
// map erboven, ...) en loggen we élke poging in het rapport.
#pragma once
#include "rapport.hpp"
#include <algorithm>
#include <cctype>
#include <dirent.h>
#include <string>
#include <vector>

namespace gegevens {

inline std::string klein(const std::string& s) {
    std::string r = s;
    for (auto& c : r) c = char(std::tolower(static_cast<unsigned char>(c)));
    return r;
}

// hoofdletterongevoelig zoeken in een map (Linux is case-sensitive; de zone heet 'A01.ter'
// terwijl het bestand 'A01.TER' heet)
inline std::string zoek_in_map(const std::string& map, const std::string& naam) {
    DIR* d = opendir(map.c_str());
    if (!d) return "";
    std::string laag = klein(naam), gevonden;
    while (dirent* e = readdir(d)) {
        std::string n = e->d_name;
        if (klein(n) == laag) { gevonden = map + rapport::scheider() + n; break; }
    }
    closedir(d);
    return gevonden;
}

inline bool map_bestaat(const std::string& m) {
    DIR* d = opendir(m.c_str());
    if (!d) return false;
    closedir(d);
    return true;
}

// De lijst plekken waar de missiegegevens kunnen staan, in volgorde van waarschijnlijkheid.
// "exe" = de map waar dit programma zelf staat; "werk" = de huidige werkmap.
inline std::vector<std::string> kandidaten(const std::string& expliciet) {
    std::vector<std::string> r;
    auto voeg = [&r](const std::string& s) {
        if (s.empty()) return;
        for (const auto& x : r) if (x == s) return;      // geen dubbelen
        r.push_back(s);
    };
    auto j = [](const std::string& a, const std::string& b) {
        return a + rapport::scheider() + b;
    };

    if (!expliciet.empty()) voeg(expliciet);              // 1. wat de gebruiker zelf opgaf

    std::string exe  = rapport::map_van(rapport::exe_pad());
    std::string werk = rapport::werk_map();
    std::string boven = rapport::map_van(exe);

    for (const std::string& basis : {exe, boven, werk}) {
        if (basis.empty()) continue;
        voeg(j(basis, "MISSIONS"));                        // 2. de echte 1997-installatiemap
        voeg(j(basis, "missions"));
        voeg(j(basis, "i76install" + rapport::scheider() + "missions"));
        voeg(j(basis, "i76install" + rapport::scheider() + "MISSIONS"));
        voeg(basis);                                       // 3. de bestanden staan er direct in
    }
    voeg("i76install/missions");                          // 4. onze eigen werkindeling
    voeg("i76install\\missions");
    return r;
}

// Zoek de map waarin a01.msn staat. Logt elke poging in het rapport.
// expliciet: wat de gebruiker opgaf (mag leeg zijn).
// gevonden: de gevonden map (leeg = niets gevonden).
inline std::string zoek_missiemap(const std::string& expliciet, std::string& gevonden) {
    rapport::kop("ZOEKEN NAAR DE MISSIEBESTANDEN");
    if (!expliciet.empty())
        rapport::beide("opgegeven pad : " + expliciet);
    else
        rapport::beide("geen pad opgegeven — ik zoek zelf in de logische plekken");

    std::vector<std::string> lijst = kandidaten(expliciet);
    rapport::beide("aantal te proberen plekken: " + std::to_string(lijst.size()));

    for (const auto& m : lijst) {
        if (!map_bestaat(m)) {
            rapport::beide("  " + m + "  -> bestaat niet");
            continue;
        }
        std::string treffer = zoek_in_map(m, "a01.msn");
        if (!treffer.empty()) {
            rapport::beide("  " + m + "  -> GEVONDEN: " + treffer);
            gevonden = m;
            return m;
        }
        rapport::beide("  " + m + "  -> bestaat wel, maar geen a01.msn erin");
    }

    gevonden.clear();
    rapport::beide("  -> NIETS GEVONDEN");
    return "";
}

// Duidelijke Nederlandse uitleg voor als we de gegevens niet kunnen vinden.
inline void meld_geen_gegevens(const std::string& programma, const std::string& wat_nodig) {
    rapport::kop("WAT ER AAN DE HAND IS");
    rapport::beide(programma + " heeft de originele Interstate '76-bestanden nodig.");
    rapport::beide("Ik heb op alle logische plekken gekeken en a01.msn nergens gevonden.");
    rapport::beide("");
    rapport::beide("Dit is GEEN crash — het programma kon zijn invoer niet vinden en is netjes");
    rapport::beide("gestopt. Vroeger crashte het hier; dat is precies wat ik heb gerepareerd.");
    rapport::beide("");
    rapport::beide("WAT JE KUNT DOEN (kies er een):");
    rapport::beide("  1. Zet " + programma + ".exe in de map waar je Interstate '76 staat —");
    rapport::beide("     dus naast I76.EXE en de map MISSIONS — en dubbelklik hem dan.");
    rapport::beide("     Hij zoekt dan zelf in MISSIONS en het werkt meteen.");
    rapport::beide("  2. Of open een opdrachtprompt in deze map en typ:");
    rapport::beide("       " + programma + ".exe \"C:\\pad\\naar\\MISSIONS\"");
    rapport::beide("  3. Of zet de map MISSIONS (met A01.MSN, A01.TER enzovoort) naast deze .exe.");
    rapport::beide("");
    rapport::beide("Wat ik zocht: " + wat_nodig);
}

} // namespace gegevens
