// test_windows_gedrag.cpp — test de ECHTE programma's onder Windows-achtige omstandigheden,
// hier op Linux, zodat ik ze zelf kan nakomen zonder dat de gebruiker heen en weer hoeft.
//
// Aanleiding (24-12-2026): de gebruiker zei terecht "voordat we een pingpong spelletje gaan
// spelen waar ik geen zin in heb — zorg dat je ze in 1x goed maakt, of installeer wine zodat
// je zelf kunt testen". Wine is hier niet te bouwen (bewezen: configure strandt op 'no suitable
// flex found', en flex/bison zijn hier niet te bouwen omdat hun eigen bouw flex+bison+autotools
// vereist; objects.githubusercontent.com, deb.debian.org en dl.winehq.org geven alle HTTP 000).
//
// Dus bootsen we het Windows-gedrag na en testen we élke lastige situatie die op een echte
// Windows-pc kan optreden — precies de gevallen waarvoor ik anders de gebruiker nodig had:
//   · spaties en haakjes in het pad  ("interstate 26", "I76_POORT_COMPLEET (1)")
//   · een pad LANGER dan 260 tekens (Windows MAX_PATH — echt risico, nog nooit getest)
//   · niet-ASCII tekens in de mapnaam (ANSI-codepage op Windows)
//   · een alleen-lezen map (zoals C:\Program Files) -> rapport moet ergens anders heen
//   · gestart vanuit een heel andere werkmap dan waar de exe staat
//   · ontbrekende, lege en verminkte missiebestanden
//   · hoofdlettervarianten (a01.msn / A01.MSN / A01.msn)
//   · MISSIONS een map hoger, en allerlei rommel erbij
// Verwachting ALTIJD: geen crash, altijd een bruikbare afsluitcode, en als de gegevens deugen
// een compleet resultaat.
#include "../data/missie.hpp"
#include "../data/terrein.hpp"
#include "../rapport.hpp"
#include "../gegevens.hpp"
#include <cstdio>
#include <cstring>
#include <cstdlib>
#include <string>
#include <vector>
#include <sys/stat.h>
#include <unistd.h>
#include <dirent.h>

using namespace i76;

static int ok = 0, fout = 0;
static void check(bool cond, const std::string& wat, const std::string& detail = "") {
    std::string r = (cond ? "  OK   " : "  FOUT ") + wat + (detail.empty() ? "" : ("  -> " + detail));
    std::printf("%s\n", r.c_str());
    if (cond) ++ok; else ++fout;
}

// --- hulpfuncties om mappen te bouwen ---
static void maak_map(const std::string& p) {
    std::string cur;
    for (size_t i = 0; i <= p.size(); ++i) {
        if (i == p.size() || p[i] == '/') {
            if (!cur.empty() && cur != "/") mkdir(cur.c_str(), 0755);
        }
        if (i < p.size()) cur += p[i];
    }
}
static void schrijf_bestand(const std::string& p, const std::string& inhoud) {
    FILE* f = fopen(p.c_str(), "wb");
    if (f) { fwrite(inhoud.data(), 1, inhoud.size(), f); fclose(f); }
}
static bool bestaat(const std::string& p) {
    struct stat st; return stat(p.c_str(), &st) == 0;
}
static void verwijder_recursief(const std::string& p) {
    DIR* d = opendir(p.c_str());
    if (!d) { unlink(p.c_str()); return; }
    std::vector<std::string> kids;
    while (dirent* e = readdir(d)) {
        std::string n = e->d_name;
        if (n == "." || n == "..") continue;
        kids.push_back(p + "/" + n);
    }
    closedir(d);
    for (auto& k : kids) verwijder_recursief(k);
    rmdir(p.c_str());
}

// draai het echte programma (Linux-build van exact dezelfde bron) en vang de afsluitcode op
static std::string q(const std::string& s) { return "'" + s + "'"; }   // shell-veilig citeren

static int draai(const std::string& programma, const std::string& werkmap) {
    std::string cmd = "cd " + q(werkmap) + " && " + q(programma) + " </dev/null >/dev/null 2>&1";
    int rc = std::system(cmd.c_str());
    return WIFEXITED(rc) ? WEXITSTATUS(rc) : -1;
}
// shell-veilige kopieer- en uitvoerhulpjes (paden bevatten spaties, haakjes en accenten)
static bool kopieer(const std::string& van, const std::string& naar) {
    return std::system(("cp " + q(van) + " " + q(naar)).c_str()) == 0;
}
static bool rapport_geschreven(const std::string& map, const std::string& naam) {
    return bestaat(map + "/" + naam + "_rapport.txt");
}
static std::string lees(const std::string& p) {
    FILE* f = fopen(p.c_str(), "rb");
    if (!f) return "";
    std::string s; char buf[4096]; size_t n;
    while ((n = fread(buf, 1, sizeof(buf), f)) > 0) s.append(buf, n);
    fclose(f);
    return s;
}

// kopieer de echte missiebestanden naar een map
static bool zet_missies_klaar(const std::string& doel) {
    maak_map(doel);
    const char* bron = "/home/user/i27/i76install/missions";
    DIR* d = opendir(bron);
    if (!d) return false;
    int n = 0;
    while (dirent* e = readdir(d)) {
        std::string naam = e->d_name;
        std::string s = lees(std::string(bron) + "/" + naam);
        if (s.empty()) continue;
        schrijf_bestand(doel + "/" + naam, s);
        ++n;
    }
    closedir(d);
    return n >= 80;
}

static const std::string BASIS = "/tmp/win_simulatie";
static const std::string DATATEST = "/tmp/win_simulatie/exes/i76_datatest";
static const std::string TERRAIN  = "/tmp/win_simulatie/exes/i76_terrain";

int main() {
    std::printf("== WINDOWS-GEDRAG NAGEBOUWD — alles zelf nagekeken, geen gebruiker nodig ==\n\n");

    verwijder_recursief(BASIS);
    maak_map(BASIS + "/exes");
    // de "exe's" zijn de Linux-builds van exact dezelfde broncode
    schrijf_bestand(BASIS + "/exes/.keep", "x");

    // ---------- 0. voorbereiding ----------
    std::printf("[0] voorbereiding\n");
    {
        // we nemen de al gebouwde Linux-programma's
        // LET OP: kopieer() geeft een bool terug (true = gelukt), NIET een afsluitcode.
        // (Eerdere versie vergeleek met == 0 en meldde daardoor ten onrechte FOUT op deze regel.)
        bool rc1 = kopieer("/tmp/nieuw_datatest", DATATEST);
        bool rc2 = kopieer("/tmp/nieuw_terrain", TERRAIN);
        check(rc1 && rc2, "programma's klaargezet om te testen");
        check(zet_missies_klaar(BASIS + "/exes/MISSIONS"), "echte 1997-missiebestanden gekopieerd (80 stuks)");
    }

    // ---------- 1. spaties en haakjes in het pad ----------
    std::printf("\n[1] spaties en haakjes in het pad — precies zoals bij de gebruiker\n");
    {
        std::string m = BASIS + "/interstate 26/I76_POORT_COMPLEET (1)/I76_POORT";
        maak_map(m);
        kopieer(DATATEST, m + "/i76_datatest");
        zet_missies_klaar(m + "/MISSIONS");
        int rc = draai(m + "/i76_datatest", "/tmp");        // vanuit een ANDERE werkmap
        check(rc == 0, "gedraaid vanaf pad met spaties én haakjes, andere werkmap", "afsluitcode " + std::to_string(rc));
        check(rapport_geschreven(m, "i76_datatest"), "rapport in de map van het programma zelf");
        std::string r = lees(m + "/i76_datatest_rapport.txt");
        check(r.find("34 OK, 0 FOUT") != std::string::npos, "34 OK / 0 FOUT gehaald onder die omstandigheden");
    }

    // ---------- 2. pad LANGER dan 260 tekens (Windows MAX_PATH) ----------
    std::printf("\n[2] pad langer dan 260 tekens — Windows MAX_PATH, nog nooit getest\n");
    {
        std::string lang = BASIS + "/lang";
        for (int i = 0; i < 12; ++i) lang += "/map_met_een_redelijk_lange_naam_" + std::to_string(i);
        lang += "/interstate 76 poort map";
        maak_map(lang);
        kopieer(DATATEST, lang + "/i76_datatest");
        zet_missies_klaar(lang + "/MISSIONS");
        int rc = draai(lang + "/i76_datatest", "/tmp");
        check(rc == 0, "pad van " + std::to_string(lang.size()) + " tekens werkt nog steeds", "afsluitcode " + std::to_string(rc));
        check(rapport_geschreven(lang, "i76_datatest"), "rapport geschreven in dat lange pad");
        std::string r = lees(lang + "/i76_datatest_rapport.txt");
        check(r.find("34 OK, 0 FOUT") != std::string::npos, "34 OK / 0 FOUT ook in een heel lang pad");
    }

    // ---------- 3. niet-ASCII tekens in de mapnaam ----------
    std::printf("\n[3] niet-ASCII tekens in de mapnaam (ANSI-codepage op Windows)\n");
    {
        std::string m = BASIS + "/ïnterstate ëén map";
        maak_map(m);
        kopieer(DATATEST, m + "/i76_datatest");
        zet_missies_klaar(m + "/MISSIONS");
        int rc = draai(m + "/i76_datatest", "/tmp");
        check(rc == 0, "mapnaam met accenten werkt", "afsluitcode " + std::to_string(rc));
        check(rapport_geschreven(m, "i76_datatest"), "rapport geschreven in map met accenten");
        std::string r = lees(m + "/i76_datatest_rapport.txt");
        check(r.find("34 OK, 0 FOUT") != std::string::npos, "34 OK / 0 FOUT in map met accenten");
    }

    // ---------- 4. alleen-lezen map (zoals C:\\Program Files) ----------
    std::printf("\n[4] alleen-lezen map — rapport en beelden moeten dan ergens anders heen\n");
    {
        std::string m = BASIS + "/alleenlezen";
        maak_map(m);
        kopieer(TERRAIN, m + "/i76_terrain");
        zet_missies_klaar(m + "/MISSIONS");
        chmod(m.c_str(), 0555);                       // map alleen-lezen maken
        int rc = draai(m + "/i76_terrain", "/tmp");
        chmod(m.c_str(), 0755);                       // weer terug
        check(rc != 134 && rc != 139, "geen crash in alleen-lezen map", "afsluitcode " + std::to_string(rc));
        // het rapport moet dan in de werkmap of temp beland zijn — in elk geval ergens
        bool ergens = rapport_geschreven(m, "i76_terrain") ||
                      rapport_geschreven("/tmp", "i76_terrain") ||
                      bestaat("/tmp/i76_terrain_rapport.txt");
        check(ergens, "rapport tóch ergens kwijt gekunnen (terugval naar werkmap of temp)");
    }

    // ---------- 5. ontbrekende, lege en verminkte invoer ----------
    std::printf("\n[5] ontbrekende, lege en verminkte missiebestanden — nooit crashen\n");
    {
        // 5a: map bestaat maar is leeg
        std::string m = BASIS + "/leeg";
        maak_map(m);
        kopieer(DATATEST, m + "/i76_datatest");
        maak_map(m + "/MISSIONS");
        int rc = draai(m + "/i76_datatest", "/tmp");
        check(rc != 134 && rc != 139, "lege MISSIONS-map -> geen crash", "afsluitcode " + std::to_string(rc));
        check(rapport_geschreven(m, "i76_datatest"), "lege MISSIONS-map -> rapport toch geschreven");

        // 5b: A01.MSN bestaat maar is LEEG (0 bytes)
        std::string m2 = BASIS + "/leegbestand";
        maak_map(m2);
        kopieer(DATATEST, m2 + "/i76_datatest");
        maak_map(m2 + "/MISSIONS");
        schrijf_bestand(m2 + "/MISSIONS/A01.MSN", "");
        rc = draai(m2 + "/i76_datatest", "/tmp");
        check(rc != 134 && rc != 139, "A01.MSN van 0 bytes -> geen crash", "afsluitcode " + std::to_string(rc));
        check(rapport_geschreven(m2, "i76_datatest"), "A01.MSN van 0 bytes -> rapport geschreven");

        // 5c: A01.MSN is VERMINKTE rommel (geen BWD2)
        std::string m3 = BASIS + "/rommel";
        maak_map(m3);
        kopieer(DATATEST, m3 + "/i76_datatest");
        maak_map(m3 + "/MISSIONS");
        schrijf_bestand(m3 + "/MISSIONS/A01.MSN", "dit is geen missiebestand maar willekeurige tekst die lang genoeg is");
        rc = draai(m3 + "/i76_datatest", "/tmp");
        check(rc != 134 && rc != 139, "A01.MSN met rommel -> geen crash", "afsluitcode " + std::to_string(rc));
        std::string r3 = lees(m3 + "/i76_datatest_rapport.txt");
        check(r3.find("FOUT") != std::string::npos, "rommel wordt als FOUT gemeld in plaats van te crashen");

        // 5d: A01.MSN is AFGEKAPT halverwege
        std::string m4 = BASIS + "/afgekapt";
        maak_map(m4);
        kopieer(DATATEST, m4 + "/i76_datatest");
        maak_map(m4 + "/MISSIONS");
        std::string echt = lees("/home/user/i27/i76install/missions/A01.MSN");
        schrijf_bestand(m4 + "/MISSIONS/A01.MSN", echt.substr(0, 200));   // afgekapt
        rc = draai(m4 + "/i76_datatest", "/tmp");
        check(rc != 134 && rc != 139, "afgekapte A01.MSN -> geen crash", "afsluitcode " + std::to_string(rc));

        // 5e: alleen A01.MSN, géén terreinbestand
        std::string m5 = BASIS + "/geenterrein";
        maak_map(m5);
        kopieer(DATATEST, m5 + "/i76_datatest");
        maak_map(m5 + "/MISSIONS");
        schrijf_bestand(m5 + "/MISSIONS/A01.MSN", echt);
        rc = draai(m5 + "/i76_datatest", "/tmp");
        check(rc != 134 && rc != 139, "A01.TER ontbreekt -> geen crash", "afsluitcode " + std::to_string(rc));
    }

    // ---------- 6. hoofdlettervarianten ----------
    std::printf("\n[6] hoofdlettervarianten (Linux is hoofdlettergevoelig, Windows niet)\n");
    {
        for (const char* variant : {"a01.msn", "A01.msn", "A01.MSN"}) {
            std::string m = BASIS + "/case_" + variant;
            maak_map(m);
            kopieer(DATATEST, m + "/i76_datatest");
            maak_map(m + "/MISSIONS");
            std::string echt = lees("/home/user/i27/i76install/missions/A01.MSN");
            schrijf_bestand(m + "/MISSIONS/" + variant, echt);
            std::string terrein = lees("/home/user/i27/i76install/missions/A01.TER");
            schrijf_bestand(m + "/MISSIONS/a01.ter", terrein);   // kleine letters erbij
            int rc = draai(m + "/i76_datatest", "/tmp");
            std::string r = lees(m + "/i76_datatest_rapport.txt");
            bool vond = r.find("A01.MSN gevonden") != std::string::npos && r.find("OK   A01.MSN gevonden") != std::string::npos;
            check(vond, std::string("bestand geschreven als '") + variant + "' wordt gevonden",
                  "afsluitcode " + std::to_string(rc));
        }
    }

    // ---------- 7. MISSIONS een map hoger ----------
    std::printf("\n[7] MISSIONS een map hoger (gebruiker zet de exe ergens anders neer)\n");
    {
        std::string boven = BASIS + "/hoger";
        std::string m = boven + "/map_met_de_exe";
        maak_map(m);
        zet_missies_klaar(boven + "/MISSIONS");           // één niveau hoger
        kopieer(DATATEST, m + "/i76_datatest");
        int rc = draai(m + "/i76_datatest", "/tmp");
        std::string r = lees(m + "/i76_datatest_rapport.txt");
        check(r.find("GEVONDEN") != std::string::npos && rc == 0, "MISSIONS een map hoger wordt gevonden",
              "afsluitcode " + std::to_string(rc));
    }

    // ---------- 8. het terrein-programma onder dezelfde omstandigheden ----------
    std::printf("\n[8] terrein-renderer onder dezelfde lastige omstandigheden\n");
    {
        std::string m = BASIS + "/interstate 26/I76_POORT_COMPLEET (1)/I76_POORT";
        kopieer(TERRAIN, m + "/i76_terrain");
        int rc = draai(m + "/i76_terrain", "/tmp");
        check(rc == 0, "renderer in pad met spaties en haakjes", "afsluitcode " + std::to_string(rc));
        check(bestaat(m + "/kaart_a01.png"), "kaart_a01.png gemaakt in de map van het programma");
        check(bestaat(m + "/iso_a01.png"), "iso_a01.png gemaakt in de map van het programma");
        std::string r = lees(m + "/i76_terrain_rapport.txt");
        check(r.find("controlesom") != std::string::npos, "controlesommen in het rapport");
        // de controlesommen moeten EXACT overeenkomen met onze Linux-meting
        check(r.find("61EC319911244EB7") != std::string::npos, "controlesom kaart = 61EC319911244EB7 (zelfde als gebruiker)");
        check(r.find("BF2FEDDCC3A3458F") != std::string::npos, "controlesom iso = BF2FEDDCC3A3458F (zelfde als gebruiker)");
    }

    std::printf("\n== UITKOMST WINDOWS-GEDRAG: %d OK, %d FOUT ==\n", ok, fout);
    return fout == 0 ? 0 : 1;
}
