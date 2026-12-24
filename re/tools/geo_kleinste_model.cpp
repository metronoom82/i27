// Ontleed het KLEINSTE model volledig: 211 bytes, 3 hoekpunten, 1 vlak.
#include "data/zfs.hpp"
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include <cmath>
using namespace i76;
int main(){
    Zfs z; if(!z.load("i76install/I76.ZFS")) return 1;
    std::vector<unsigned char> d; std::string naam="CI1_ZZZ1.geo";
    for(const auto& e : z.entries){
        std::string l=e.name; for(auto&c:l)c=tolower((unsigned char)c);
        if(l.size()>4 && l.substr(l.size()-4)!=".pix") continue;
        const ZfsEntry* pak=z.find(e.name.substr(0,e.name.size()-4)+".pak"); if(!pak) continue;
        Bytes pi=z.read(e), pa=z.read(*pak); std::string t((const char*)pi.data(),pi.size());
        size_t pos=t.find('\n'); pos=(pos==std::string::npos)?0:pos+1;
        while(pos<t.size()){ size_t en=t.find('\n',pos); if(en==std::string::npos)en=t.size();
            std::string r=t.substr(pos,en-pos); pos=en+1;
            char nm[64]; long off=0,gr=0;
            if(std::sscanf(r.c_str(),"%63s %ld %ld",nm,&off,&gr)>=3 && gr>0 && (size_t)(off+gr)<=pa.size())
                if(naam==nm){ d.assign(pa.data()+off,pa.data()+off+gr); break; } }
        if(!d.empty()) break;
    }
    std::printf("== %s: %zu bytes — VOLLEDIG ==\n\n", naam.c_str(), d.size());
    std::printf("[ruwe bytes, 16 per regel]\n");
    for(size_t i=0;i<d.size();i++){
        if(i%16==0) std::printf("  %04zx: ",i);
        std::printf("%02X ",d[i]);
        if(i%16==15) std::printf("\n");
    }
    std::printf("\n\n[als uint32 per 4 bytes]\n");
    for(size_t i=0;i+4<=d.size();i+=4){
        uint32_t u; memcpy(&u,d.data()+i,4);
        float f; memcpy(&f,d.data()+i,4);
        std::string s; for(int k=0;k<4;k++){ unsigned char c=d[i+k]; s += (c>=32&&c<127)?(char)c:'.'; }
        std::printf("  %04zx: u32=%10u  f=%14.6g  tekst='%s'\n", i, u, f, s.c_str());
    }
    return 0;
}
