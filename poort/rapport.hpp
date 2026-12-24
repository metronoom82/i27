// rapport.hpp — laat ALTIJD een rapportbestand achter in de map waar dit programma zelf staat,
// ook als het crasht. Bedacht omdat de gebruiker de .exe's op Windows draaide en ze crashten
// zonder iets achter te laten om te kunnen geven.
//
// Ontwerpprincipes:
//   1. Het rapport wordt als ALLEREERSTE opengedaan — vóór er iets mis kan gaan.
//   2. Elke regel wordt meteen weggeschreven en geflushed. Als het programma halverwege
//       neervalt, staat alles tot de laatste geslaagde stap er al in. Dát is het bewijs.
//   3. Bij een crash schrijven we de crash-info er zelf bij (Windows-uitzonderingscode + adres,
//       of signaal + stacktrace op Linux), plus de onafgevangen C++-uitzondering.
//   4. Lukt schrijven naast de .exe niet (bijv. Program Files), dan vallen we terug op de
//       huidige map en daarna op de temp-map — en we zeggen wáár het rapport staat.
#pragma once
#include <cstdio>
#include <cstdlib>
#include <cstring>
#include <cctype>
#include <ctime>
#include <csignal>
#include <exception>
#include <new>
#include <string>
#include <vector>

#ifdef _WIN32
#  ifndef WIN32_LEAN_AND_MEAN
#    define WIN32_LEAN_AND_MEAN
#  endif
#  include <windows.h>
#else
#  include <unistd.h>
#  include <limits.h>
#  include <execinfo.h>
#endif

namespace rapport {

inline FILE*       f        = nullptr;
inline std::string  pad;                       // volledig pad van het rapportbestand
inline std::string  programma;                 // "i76_datatest" (zonder .exe)
inline std::string  versie = "1.3";
inline bool         venster_open = false;      // waar als we op Enter moeten wachten

// ---------------------------------------------------------------- paden
inline std::string exe_pad() {
    char buf[4096];
#ifdef _WIN32
    DWORD n = GetModuleFileNameA(nullptr, buf, DWORD(sizeof(buf) - 1));
    if (n == 0) return "";
    buf[n] = 0;
    return std::string(buf);
#else
    ssize_t n = readlink("/proc/self/exe", buf, sizeof(buf) - 1);
    if (n <= 0) return "";
    buf[n] = 0;
    return std::string(buf);
#endif
}

inline std::string map_van(const std::string& p) {
    size_t i = p.find_last_of("/\\");
    return (i == std::string::npos) ? std::string(".") : p.substr(0, i);
}

inline std::string bestandsnaam_van(const std::string& p) {
    size_t i = p.find_last_of("/\\");
    return (i == std::string::npos) ? p : p.substr(i + 1);
}

inline std::string zonder_extensie(const std::string& n) {
    size_t i = n.find_last_of('.');
    return (i == std::string::npos) ? n : n.substr(0, i);
}

// Google Drive noemt een tweede download "i76_datatest (1).exe". Dat " (1)" hoort niet in de
// programmanaam of in de rapportnaam — de gebruiker stuurde ons twee rapporten die daardoor
// "i76_datatest (1)_rapport.txt" heetten. Strip dat weg.
inline std::string schoon_naam(const std::string& n) {
    std::string r = n;
    // strip " (1)", " (2)", ... aan het eind
    while (true) {
        if (r.size() < 4 || r.back() != ')') break;
        size_t open = r.rfind(" (");
        if (open == std::string::npos) break;
        bool alleen_cijfers = true;
        for (size_t i = open + 2; i + 1 < r.size(); ++i)
            if (!std::isdigit(static_cast<unsigned char>(r[i]))) alleen_cijfers = false;
        if (!alleen_cijfers || open + 2 == r.size() - 1) break;
        r = r.substr(0, open);
    }
    // strip "- Kopie", " - kopie", "_kopie" en dergelijke
    const char* staarten[] = {" - kopie", " - Kopie", "- kopie", "_kopie", " copy", " - Copy"};
    bool weg = true;
    while (weg) {
        weg = false;
        for (const char* s : staarten) {
            size_t l = std::strlen(s);
            if (r.size() > l && r.compare(r.size() - l, l, s) == 0) { r = r.substr(0, r.size() - l); weg = true; }
        }
    }
    while (!r.empty() && (r.back() == ' ' || r.back() == '-')) r.pop_back();
    return r.empty() ? std::string("programma") : r;
}

inline std::string werk_map() {
    char buf[4096];
#ifdef _WIN32
    DWORD n = GetCurrentDirectoryA(DWORD(sizeof(buf) - 1), buf);
    if (n == 0) return "";
    buf[n] = 0;
    return std::string(buf);
#else
    if (!getcwd(buf, sizeof(buf) - 1)) return "";
    return std::string(buf);
#endif
}

inline std::string temp_map() {
#ifdef _WIN32
    char buf[4096];
    DWORD n = GetTempPathA(DWORD(sizeof(buf) - 1), buf);
    if (n == 0) return ".";
    buf[n] = 0;
    std::string s(buf);
    while (!s.empty() && (s.back() == '\\' || s.back() == '/')) s.pop_back();
    return s;
#else
    const char* t = std::getenv("TMPDIR");
    return t && *t ? std::string(t) : std::string("/tmp");
#endif
}

inline std::string scheider() {
#ifdef _WIN32
    return "\\";
#else
    return "/";
#endif
}

// ---------------------------------------------------------------- schrijven
inline void regel(const std::string& s) {
    if (!f) return;
    std::fwrite(s.data(), 1, s.size(), f);
    std::fputc('\n', f);
    std::fflush(f);          // essentieel: bij een crash staat dit er al
}

inline void beide(const std::string& s) {          // naar scherm én rapport
    std::printf("%s\n", s.c_str());
    std::fflush(stdout);
    regel(s);
}

inline void kop(const std::string& s) {
    beide("");
    beide("--- " + s + " ---");
}

// ---------------------------------------------------------------- crash
inline void crash_kop(const char* wat) {
    regel("");
    regel("!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!");
    regel("!! DIT PROGRAMMA IS GECRASHT — " + std::string(wat));
    regel("!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!!");
    std::printf("\n!! CRASH: %s\n", wat);
    std::printf("!! Het rapport staat in: %s\n", pad.c_str());
    std::fflush(stdout);
}

#ifdef _WIN32
inline LONG WINAPI afvang(EXCEPTION_POINTERS* ep) {
    char b[512];
    crash_kop("onafgevangen Windows-uitzondering");
    if (ep && ep->ExceptionRecord) {
        std::snprintf(b, sizeof(b), "  uitzonderingscode : 0x%08lX",
                      (unsigned long)ep->ExceptionRecord->ExceptionCode);
        regel(b);
        std::snprintf(b, sizeof(b), "  adres             : %p", ep->ExceptionRecord->ExceptionAddress);
        regel(b);
        std::snprintf(b, sizeof(b), "  aantal parameters : %lu",
                      (unsigned long)ep->ExceptionRecord->NumberParameters);
        regel(b);
        for (DWORD i = 0; i < ep->ExceptionRecord->NumberParameters && i < 15; ++i) {
            std::snprintf(b, sizeof(b), "  parameter %lu       : 0x%llX", (unsigned long)i,
                          (unsigned long long)ep->ExceptionRecord->ExceptionInformation[i]);
            regel(b);
        }
        // bekende codes een naam geven — dat scheelt ons uitzoekwerk
        const char* naam = "";
        switch (ep->ExceptionRecord->ExceptionCode) {
            case EXCEPTION_ACCESS_VIOLATION:      naam = "ACCESS_VIOLATION (las/schreef geheugen dat niet mocht)"; break;
            case EXCEPTION_STACK_OVERFLOW:       naam = "STACK_OVERFLOW (stapel te klein — buffer te groot op de stapel)"; break;
            case EXCEPTION_INT_DIVIDE_BY_ZERO:   naam = "INT_DIVIDE_BY_ZERO (deling door nul)"; break;
            case EXCEPTION_INT_OVERFLOW:         naam = "INT_OVERFLOW"; break;
            case EXCEPTION_ILLEGAL_INSTRUCTION:  naam = "ILLEGAL_INSTRUCTION"; break;
            case EXCEPTION_PRIV_INSTRUCTION:     naam = "PRIV_INSTRUCTION"; break;
            case EXCEPTION_IN_PAGE_ERROR:        naam = "IN_PAGE_ERROR (bestand/geheugenpagina kon niet gelezen worden)"; break;
            case EXCEPTION_ARRAY_BOUNDS_EXCEEDED:naam = "ARRAY_BOUNDS_EXCEEDED"; break;
            case EXCEPTION_DATATYPE_MISALIGNMENT:naam = "DATATYPE_MISALIGNMENT"; break;
            case EXCEPTION_FLT_DIVIDE_BY_ZERO:   naam = "FLT_DIVIDE_BY_ZERO"; break;
            case 0xC0000135:                     naam = "DLL NIET GEVONDEN (STATUS_DLL_NOT_FOUND)"; break;
            case 0xC0000142:                     naam = "DLL INITIALISATIE MISLUKT (STATUS_DLL_INIT_FAILED)"; break;
            default:                             naam = "(zie code hierboven)"; break;
        }
        regel(std::string("  betekenis         : ") + naam);
    } else {
        regel("  (geen uitzonderingsinformatie beschikbaar)");
    }
    return EXCEPTION_EXECUTE_HANDLER;
}
#endif

inline const char* signaal_naam(int s) {
    switch (s) {
        case SIGSEGV: return "SIGSEGV (las/schreef geheugen dat niet mocht)";
        case SIGABRT: return "SIGABRT (abort — meestal een onafgevangen C++-uitzondering)";
        case SIGFPE:  return "SIGFPE (rekenfout, bijv. deling door nul)";
        case SIGILL:  return "SIGILL (ongeldige instructie)";
        case SIGTERM: return "SIGTERM (afgebroken van buitenaf)";
        default:      return "onbekend signaal";
    }
}

inline void signaal_afvang(int s) {
    crash_kop("signaal ontvangen");
    regel(std::string("  signaal           : ") + signaal_naam(s));
#ifndef _WIN32
    void* frames[64];
    int n = backtrace(frames, 64);
    char** sym = backtrace_symbols(frames, n);
    regel("  stacktrace:");
    for (int i = 0; i < n; ++i) regel(std::string("    ") + (sym ? sym[i] : "?"));
    if (sym) free(sym);
#endif
    if (f) { std::fflush(f); std::fclose(f); f = nullptr; }
    std::_Exit(134);
}

inline void beeindigd_zonder_afvang() {
    crash_kop("C++-uitzondering werd niet opgevangen (std::terminate)");
    if (std::exception_ptr p = std::current_exception()) {
        try { std::rethrow_exception(p); }
        catch (const std::exception& e) {
            regel(std::string("  wat()             : ") + e.what());
            std::printf("  wat() : %s\n", e.what());
        }
        catch (...) { regel("  (uitzondering zonder std::exception-interface)"); }
    } else {
        regel("  (geen lopende uitzondering — std::terminate elders aangeroepen)");
    }
    if (f) { std::fflush(f); std::fclose(f); f = nullptr; }
    std::_Exit(134);
}

inline void geen_geheugen() {
    crash_kop("geen geheugen meer (std::bad_alloc)");
    if (f) { std::fflush(f); std::fclose(f); f = nullptr; }
    std::_Exit(134);
}

inline void installeer_afvang() {
    std::signal(SIGSEGV, signaal_afvang);
    std::signal(SIGABRT, signaal_afvang);
    std::signal(SIGFPE,  signaal_afvang);
    std::signal(SIGILL,  signaal_afvang);
    std::signal(SIGTERM, signaal_afvang);
    std::set_terminate(beeindigd_zonder_afvang);
    std::set_new_handler(geen_geheugen);
#ifdef _WIN32
    SetUnhandledExceptionFilter(afvang);
#endif
}

// ---------------------------------------------------------------- openen / sluiten
// roep dit als ALLEREERSTE in main() aan
inline void open(const std::string& naam, int argc, char** argv) {
    programma = schoon_naam(zonder_extensie(bestandsnaam_van(naam.empty() ? std::string("programma") : naam)));
    installeer_afvang();

    std::string ex = exe_pad();
    std::vector<std::string> kandidaten;
    if (!ex.empty()) kandidaten.push_back(map_van(ex));   // 1. de map waar de .exe zelf staat
    kandidaten.push_back(werk_map());                     // 2. de huidige werkmap
    kandidaten.push_back(temp_map());                     // 3. de temp-map

    for (const auto& m : kandidaten) {
        if (m.empty()) continue;
        std::string p = m + scheider() + programma + "_rapport.txt";
        FILE* t = std::fopen(p.c_str(), "wb");
        if (t) { f = t; pad = p; break; }
    }

    char tijdbuf[64];
    std::time_t nu = std::time(nullptr);
    std::strftime(tijdbuf, sizeof(tijdbuf), "%Y-%m-%d %H:%M:%S", std::localtime(&nu));

    std::string lijn(66, '=');
    regel(lijn);
    regel("RAPPORT van " + programma + "  (versie " + versie + ")");
    regel("geschreven op   : " + std::string(tijdbuf));
    regel("rapportbestand  : " + (pad.empty() ? std::string("(KON NIET GESCHREVEN WORDEN)") : pad));
    regel(lijn);
    regel("");
    regel("SYSTEEM");
#ifdef _WIN32
    regel("  besturingssysteem : Windows (win32-API aangeroepen)");
#else
    regel("  besturingssysteem : Linux/POSIX");
#endif
    regel("  programma (argv0): " + std::string(argc > 0 ? argv[0] : "(geen)"));
    regel("  volledig pad exe  : " + (ex.empty() ? std::string("(onbekend)") : ex));
    regel("  map van de exe    : " + (ex.empty() ? std::string("(onbekend)") : map_van(ex)));
    regel("  huidige werkmap   : " + werk_map());
    regel("  aantal argumenten : " + std::to_string(argc));
    for (int i = 0; i < argc; ++i) regel("    argv[" + std::to_string(i) + "] = " + (argv[i] ? argv[i] : "(null)"));
    regel("");

    if (!pad.empty()) {
        std::printf("Verslag wordt geschreven naar:\n  %s\n\n", pad.c_str());
        std::fflush(stdout);
    } else {
        std::printf("LET OP: kon geen rapportbestand aanmaken (geen schrijfrechten?).\n\n");
        std::fflush(stdout);
    }
}

// Sluit af. Als het zonder argumenten gestart is (dubbelklikken), wachten we op Enter zodat
// het venster niet meteen verdwijnt — precies wat de gebruiker als 'crashen' ervoer.
inline void sluit(int code, bool wachten) {
    regel("");
    regel(std::string(66, '='));
    regel("EINDE — afsluitcode " + std::to_string(code) + (code == 0 ? "  (alles goed)" : "  (let op: zie hierboven)"));
    if (f) { std::fflush(f); std::fclose(f); f = nullptr; }
    if (!pad.empty()) std::printf("\nHet verslag staat in:\n  %s\n", pad.c_str());
    if (wachten) {
        std::printf("\nDruk op Enter om dit venster te sluiten...");
        std::fflush(stdout);
        (void)std::getchar();
    }
    std::fflush(stdout);
}

} // namespace rapport
