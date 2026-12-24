// Regel: een vlakpunt = uint32 index, uint32 index (gelijk), float, float.
// Zoek dat patroon en kijk of het over alle modellen opgaat.
#include "data/zfs.hpp"
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include <cmath>
#include <set>
using namespace i76;
int main(){
    Zfs z; if(!z.load("i76install/I76.ZFS")) return 1;
    struct G{ std::string naam; std::vector<unsigned char> d; uint32_t h,v; };
    std::vector<G> alle;
    for(const auto& e : z.entries){
        std::string l=e.name; for(auto&c:l)c=tolower((unsigned char)c);
        if(l.size()>4 && l.substr(l.size()-4)!=".pix") continue;
        const ZfsEntry* p=z.find(e.name.substr(0,e.name.size()-4)+".pak"); if(!p) continue;
        Bytes pi=z.read(e), pa=z.read(*p); std::string t((const char*)pi.data(),pi.size());
        size_t pos=t.find('\n'); pos=(pos==std::string::npos)?0:pos+1;
        while(pos<t.size()){ size_t en=t.find('\n',pos); if(en==std::string::npos)en=t.size();
            std::string r=t.substr(pos,en-pos); pos=en+1; char nm[64]; long off=0,gr=0;
            if(std::sscanf(r.c_str(),"%63s %ld %ld",nm,&off,&gr)>=3 && gr>0 && (size_t)(off+gr)<=pa.size()){
                std::string ln=nm; for(auto&c:ln)c=tolower((unsigned char)c);
                if(ln.size()>4 && ln.substr(ln.size()-4)==".geo" && gr>=36){
                    G g; g.naam=nm; g.d.assign(pa.data()+off,pa.data()+off+gr);
                    memcpy(&g.h,g.d.data()+24,4); memcpy(&g.v,g.d.data()+28,4); alle.push_back(std::move(g)); } } }
    }
    std::printf("== %zu modellen. Test de regel: punt = (i, i, f, f) ==\n\n", alle.size());
    int modellenMetPatroon=0, totaal=0;
    long totaalPunten=0;
    for(auto&g:alle){
        if(g.h==0||g.h>3000||g.v==0||g.v>2000) continue;
        size_t basis=36+(size_t)g.h*12*2;
        if(basis>=g.d.size()) continue;
        totaal++;
        // tel hoeveel (i,i) paren met i < h gevolgd door twee 'nette' floats
        long punten=0;
        for(size_t o=basis;o+16<=g.d.size();o+=4){
            uint32_t a,b; float f1,f2;
            memcpy(&a,g.d.data()+o,4); memcpy(&b,g.d.data()+o+4,4);
            memcpy(&f1,g.d.data()+o+8,4); memcpy(&f2,g.d.data()+o+12,4);
            if(a==b && a<g.h && std::isfinite(f1)&&std::isfinite(f2) && std::fabs(f1)<1e4 && std::fabs(f2)<1e4 && (f1!=0||f2!=0)) punten++;
        }
        if(punten>0){ modellenMetPatroon++; totaalPunten+=punten; }
    }
    std::printf("  modellen met het (i,i,f,f)-patroon: %d van %d  (%.1f%%)\n",
        modellenMetPatroon, totaal, totaal?100.0*modellenMetPatroon/totaal:0);
    std::printf("  totaal aantal gevonden punten: %ld\n\n", totaalPunten);
    // Voorbeeld: DB3_RF11
    for(auto&g:alle){
        if(g.naam!="DB3_RF11.geo") continue;
        size_t basis=36+(size_t)g.h*12*2;
        std::printf("== %s (%u hoekpunten, %u vlakken) — gevonden punten ==\n", g.naam.c_str(), g.h, g.v);
        for(size_t o=basis;o+16<=g.d.size();o+=4){
            uint32_t a,b; float f1,f2;
            memcpy(&a,g.d.data()+o,4); memcpy(&b,g.d.data()+o+4,4);
            memcpy(&f1,g.d.data()+o+8,4); memcpy(&f2,g.d.data()+o+12,4);
            if(a==b && a<g.h && std::isfinite(f1)&&std::isfinite(f2) && std::fabs(f1)<1e4 && std::fabs(f2)<1e4 && (f1!=0||f2!=0))
                std::printf("   offset %3zu: index %u (2x)  f1=%.4f  f2=%.4f\n", o, a, f1, f2);
        }
        break;
    }
    // en de materiaalnamen
    std::printf("\n== materiaalnamen in 6 willekeurige modellen ==\n");
    int getoond=0;
    for(auto&g:alle){
        if(g.h==0||g.h>3000||g.v==0||g.v>50) continue;
        size_t basis=36+(size_t)g.h*12*2;
        std::string namen;
        for(size_t o=basis;o<g.d.size();o++){
            if(isupper(g.d[o])){ size_t j=o; std::string s;
                while(j<g.d.size()&&(isalnum(g.d[j])||g.d[j]=='_')&&s.size()<12){ s+=(char)g.d[j]; j++; }
                if(s.size()>=4 && s.find('_')!=std::string::npos){ namen+=s+" "; o=j; } }
        }
        if(!namen.empty()){ std::printf("   %-16s %2u hoek %2u vlak : %s\n", g.naam.c_str(), g.h, g.v, namen.c_str()); if(++getoond>=6) break; }
    }
    return 0;
}
