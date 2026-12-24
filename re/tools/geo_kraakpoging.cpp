// KRAAK het vlakrecord: materiaalnaam + per punt een indexpaar.
#include "data/zfs.hpp"
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include <cmath>
#include <map>
#include <algorithm>
using namespace i76;
struct Punt{ uint32_t i1,i2; float f1,f2; };
struct Vlak{ uint32_t materiaal, nPunten; std::string matNaam; std::vector<Punt> p; };

static bool leesVlak(const unsigned char* d, size_t n, size_t off, Vlak& v, size_t& na){
    if(off+8>n) return false;
    memcpy(&v.materiaal,d+off,4); memcpy(&v.nPunten,d+off+4,4);
    if(v.nPunten<3||v.nPunten>8) return false;
    size_t o=off+8;
    if(o+12>n) return false;
    float nn[3]; memcpy(nn,d+o,12); o+=12;             // vlaknormaal
    if(o+4>n) return false;
    uint32_t nul; memcpy(&nul,d+o,4); o+=4;             // 0
    if(o+16>n) return false;
    char nm[13]; memset(nm,0,13); memcpy(nm,d+o,12); o+=12;   // materiaalnaam (12 bytes)
    v.matNaam=nm;
    if(o+12>n) return false;                            // 0, -1, 1
    o+=12;
    v.p.clear();
    for(uint32_t k=0;k<v.nPunten;k++){
        if(o+16>n) return false;
        Punt p; memcpy(&p.i1,d+o,4); memcpy(&p.i2,d+o+4,4); memcpy(&p.f1,d+o+8,4); memcpy(&p.f2,d+o+12,4);
        v.p.push_back(p); o+=16;
    }
    na=o; return true;
}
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
    std::printf("== %zu modellen gevonden. Nu het vlakrecord bewijzen. ==\n\n", alle.size());
    int gelukt=0, geprobeerd=0;
    std::map<std::string,int> materialen;
    std::map<uint32_t,int> puntTelling;
    for(auto&g:alle){
        if(g.h==0||g.h>3000||g.v==0||g.v>3000) continue;
        size_t basis=36+(size_t)g.h*12*2;
        if(basis>=g.d.size()) continue;
        geprobeerd++;
        size_t o=basis; std::vector<Vlak> vlakken; bool goed=true;
        for(uint32_t k=0;k<g.v;k++){
            Vlak v; size_t na=0;
            if(!leesVlak(g.d.data(),g.d.size(),o,v,na)){ goed=false; break; }
            for(auto&p:v.p) if(p.i1>=g.h||p.i2>=g.h){ goed=false; break; }
            if(!goed) break;
            vlakken.push_back(v); o=na;
        }
        if(goed && vlakken.size()==g.v){ gelukt++;
            for(auto&v:vlakken){ materialen[v.matNaam]++; puntTelling[v.nPunten]++; }
        }
    }
    std::printf("  modellen waar ALLE vlakken geldig parsen: %d van %d geprobeerd (%.1f%%)\n\n",
        gelukt, geprobeerd, geprobeerd?100.0*gelukt/geprobeerd:0);
    std::printf("  verdeling aantal punten per vlak:\n");
    for(auto&kv:puntTelling) std::printf("    %u punten: %d vlakken\n", kv.first, kv.second);
    std::printf("\n  materiaalnamen die voorkomen (top 15):\n");
    std::vector<std::pair<std::string,int>> mv(materialen.begin(),materialen.end());
    std::sort(mv.begin(),mv.end(),[](auto&a,auto&b){return a.second>b.second;});
    for(size_t i=0;i<mv.size() && i<15;i++) std::printf("    '%-14s' %6d vlakken\n", mv[i].first.c_str(), mv[i].second);
    std::printf("  -> %zu verschillende materialen in %zu modellen\n", mv.size(), (size_t)gelukt);
    // voorbeeld: één model helemaal uitprinten
    for(auto&g:alle){
        if(g.naam!="DB3_RF11.geo") continue;
        size_t basis=36+(size_t)g.h*12*2; size_t o=basis;
        std::printf("\n== VOORBEELD %s: %u hoekpunten, %u vlakken ==\n", g.naam.c_str(), g.h, g.v);
        for(uint32_t k=0;k<g.v;k++){
            Vlak v; size_t na=0; if(!leesVlak(g.d.data(),g.d.size(),o,v,na)) break;
            std::printf("  vlak %u: materiaal %u, naam '%s', %u punten:", k, v.materiaal, v.matNaam.c_str(), v.nPunten);
            for(auto&p:v.p) std::printf(" [%u,%u %.3f %.3f]", p.i1,p.i2,p.f1,p.f2);
            std::printf("\n"); o=na;
        }
        std::printf("  einde vlak-data op offset %zu van %zu bytes\n", o, g.d.size());
        break;
    }
    return 0;
}
