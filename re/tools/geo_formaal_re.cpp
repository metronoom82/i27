// BEWIJS van de structuur + de indexen lokaliseren, over meerdere modellen.
#include "data/zfs.hpp"
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include <cmath>
using namespace i76;

static bool pak(Zfs&z,const std::string&want,std::vector<unsigned char>&uit){
    for(const auto& e : z.entries){
        std::string l=e.name; for(auto&c:l)c=tolower((unsigned char)c);
        if(l.size()>4 && l.substr(l.size()-4)!=".pix") continue;
        const ZfsEntry* p=z.find(e.name.substr(0,e.name.size()-4)+".pak"); if(!p) continue;
        Bytes pi=z.read(e), pa=z.read(*p); std::string t((const char*)pi.data(),pi.size());
        size_t pos=t.find('\n'); pos=(pos==std::string::npos)?0:pos+1;
        while(pos<t.size()){ size_t en=t.find('\n',pos); if(en==std::string::npos)en=t.size();
            std::string r=t.substr(pos,en-pos); pos=en+1; char nm[64]; long off=0,gr=0;
            if(std::sscanf(r.c_str(),"%63s %ld %ld",nm,&off,&gr)>=3 && gr>0 && (size_t)(off+gr)<=pa.size())
                if(want==nm){ uit.assign(pa.data()+off,pa.data()+off+gr); return true; } }
    }
    return false;
}
int main(){
    Zfs z; if(!z.load("i76install/I76.ZFS")) return 1;
    const char* modellen[]={"CI1_ZZZ1.geo","CH1_ROO1.geo","CG1_RF13.geo","AR21BDYT.geo","AM1_ZZZ1.geo"};
    std::printf("== BEWIJS VAN DE STRUCTUUR over 5 modellen ==\n");
    std::printf("  %-14s %6s %6s %10s %10s %10s   normaal-lengtes\n","model","hoek","vlak","hoekOff","normOff","naNorm");
    for(auto m:modellen){
        std::vector<unsigned char> d; if(!pak(z,m,d)){ std::printf("  %-14s niet gevonden\n",m); continue; }
        uint32_t hoek,vlak; memcpy(&hoek,d.data()+24,4); memcpy(&vlak,d.data()+28,4);
        size_t hoekOff=36, normOff=36+(size_t)hoek*12, naNorm=normOff+(size_t)hoek*12;
        // normalen: lengte meten op normOff
        std::string lens;
        for(uint32_t k=0;k<hoek && k<3;k++){
            float n[3]; memcpy(n,d.data()+normOff+k*12,12);
            double L=std::sqrt((double)n[0]*n[0]+n[1]*n[1]+n[2]*n[2]);
            char b[32]; std::snprintf(b,32," %.3f",L); lens+=b; }
        std::printf("  %-14s %6u %6u %10zu %10zu %10zu  %s\n", m,hoek,vlak,hoekOff,normOff,naNorm,lens.c_str());
    }
    std::printf("\n== WAAR STAAN DE INDEXEN? in het kleinste model ==\n");
    std::vector<unsigned char> d; pak(z,"CI1_ZZZ1.geo",d);
    uint32_t hoek,vlak; memcpy(&hoek,d.data()+24,4); memcpy(&vlak,d.data()+28,4);
    size_t naNorm = 36+(size_t)hoek*12+(size_t)hoek*12;
    std::printf("  hoekpunten %u, vlakken %u, normalen eindigen op offset %zu\n", hoek,vlak,naNorm);
    std::printf("  bytes vanaf %zu: ",naNorm);
    for(size_t i=naNorm;i<d.size();i++) std::printf("%02X ",d[i]);
    std::printf("\n\n  als uint32:");
    for(size_t i=naNorm;i+4<=d.size();i+=4){ uint32_t u; memcpy(&u,d.data()+i,4); std::printf(" [%zu]=%u",i,u); }
    std::printf("\n\n  als uint16:");
    for(size_t i=naNorm;i+2<=d.size();i+=2){ uint16_t u; memcpy(&u,d.data()+i,2); std::printf(" [%zu]=%u",i,u); }
    std::printf("\n");
    // hypothese: na normalen volgt per vlak een record
    std::printf("\n== HYPOTHESE: per vlak een record met 3 indexen. Zoek in ALLE kleine modellen. ==\n");
    for(auto m:modellen){
        std::vector<unsigned char> e; if(!pak(z,m,e)) continue;
        uint32_t h,v; memcpy(&h,e.data()+24,4); memcpy(&v,e.data()+28,4);
        size_t basis=36+(size_t)h*12+(size_t)h*12;
        std::printf("  %-14s na-normalen offset %zu, resterend %zu bytes voor %u vlakken (%.1f bytes/vlak)\n",
            m, basis, e.size()-basis, v, v?(double)(e.size()-basis)/v:0);
    }
    return 0;
}
