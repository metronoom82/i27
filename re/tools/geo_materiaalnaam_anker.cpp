// Gebruik de MATERIAALNAAM als ankerpunt: zoek hem, en kijk wat er direct omheen staat.
#include "data/zfs.hpp"
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include <cctype>
using namespace i76;
int main(){
    Zfs z; if(!z.load("i76install/I76.ZFS")) return 1;
    std::vector<unsigned char> d; std::string naam="DB3_RF11.geo";
    for(const auto& e : z.entries){
        std::string l=e.name; for(auto&c:l)c=tolower((unsigned char)c);
        if(l.size()>4 && l.substr(l.size()-4)!=".pix") continue;
        const ZfsEntry* p=z.find(e.name.substr(0,e.name.size()-4)+".pak"); if(!p) continue;
        Bytes pi=z.read(e), pa=z.read(*p); std::string t((const char*)pi.data(),pi.size());
        size_t pos=t.find('\n'); pos=(pos==std::string::npos)?0:pos+1;
        while(pos<t.size()){ size_t en=t.find('\n',pos); if(en==std::string::npos)en=t.size();
            std::string r=t.substr(pos,en-pos); pos=en+1; char nm[64]; long off=0,gr=0;
            if(std::sscanf(r.c_str(),"%63s %ld %ld",nm,&off,&gr)>=3 && gr>0 && (size_t)(off+gr)<=pa.size())
                if(naam==nm){ d.assign(pa.data()+off,pa.data()+off+gr); break; } }
        if(!d.empty()) break;
    }
    std::printf("== %s: %zu bytes ==\n", naam.c_str(), d.size());
    // zoek ASCII-reeksen (materiaalnamen) vanaf offset 150
    std::printf("\n[1] leesbare tekst in het staartstuk:\n");
    std::vector<size_t> namen;
    for(size_t i=150;i<d.size();i++){
        if(isupper(d[i])||d[i]=='_'){
            size_t j=i; std::string s;
            while(j<d.size() && (isalnum(d[j])||d[j]=='_') && s.size()<16){ s+=(char)d[j]; j++; }
            if(s.size()>=4 && s.find('_')!=std::string::npos){ std::printf("    offset %3zu: '%s'\n", i, s.c_str()); namen.push_back(i); i=j; }
        }
    }
    // rond elke naam: wat staat ervoor en erna?
    for(size_t n : namen){
        std::printf("\n[2] rond de naam op offset %zu:\n", n);
        std::printf("    ervoor (24 bytes): ");
        for(size_t i=(n>24?n-24:0);i<n;i++) std::printf("%02X ", d[i]);
        std::printf("\n    de naam (16 bytes): ");
        for(size_t i=n;i<n+16 && i<d.size();i++) std::printf("%02X ", d[i]);
        std::printf("\n    erna (48 bytes): ");
        for(size_t i=n+16;i<n+64 && i<d.size();i++) std::printf("%02X ", d[i]);
        std::printf("\n    erna als uint32 (uitgelijnd op naam+16):\n     ");
        for(size_t i=n+16;i+4<=d.size() && i<n+64;i+=4){ uint32_t u; memcpy(&u,d.data()+i,4); std::printf(" %u",u); }
        std::printf("\n");
    }
    return 0;
}
