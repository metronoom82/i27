#include "data/zfs.hpp"
#include <cstdio>
#include <cstring>
#include <string>
#include <vector>
#include <cstdlib>
using namespace i76;
int main(){
    Zfs z; if(!z.load("i76install/I76.ZFS")) return 1;
    // pak 'aaramp1g' uit: pix = index, pak = data
    const ZfsEntry* pix=z.find("aaramp1g.pix"); const ZfsEntry* pak=z.find("aaramp1g.pak");
    if(!pix||!pak){ std::printf("niet gevonden\n"); return 1; }
    Bytes pi=z.read(*pix), pa=z.read(*pak);
    std::string t((const char*)pi.data(), pi.size());
    std::printf("== %s: index ==\n%s\n", pix->name.c_str(), t.c_str());
    std::printf("== %s: %zu bytes data ==\n", pak->name.c_str(), pa.size());
    // eerste regel na de telling: NAAM.geo OFFSET GROOTTE.
    size_t pos=t.find('\n'); if(pos==std::string::npos) pos=0; else pos++;
    while(pos<t.size()){
        size_t e=t.find('\n',pos); if(e==std::string::npos) e=t.size();
        std::string r=t.substr(pos,e-pos); pos=e+1;
        if(r.size()<4) continue;
        char naam[64]; long off=0,grootte=0;
        if(std::sscanf(r.c_str(),"%63s %ld %ld",naam,&off,&grootte)>=3 && grootte>0 && off>=0 && (size_t)(off+grootte)<=pa.size()){
            const unsigned char* d=pa.data()+off;
            std::printf("\n-- %s: offset %ld, %ld bytes --\n  eerste 48 bytes:",naam,off,grootte);
            for(int i=0;i<48 && i<grootte;i++) std::printf(" %02X", d[i]);
            std::printf("\n  als tekst: '");
            for(int i=0;i<24 && i<grootte;i++) std::printf("%c",(d[i]>=32&&d[i]<127)?d[i]:'.');
            std::printf("'\n");
            break;
        }
    }
    // en een materiaal-bestand
    const ZfsEntry* mpix=z.find("aaramp1m.pix"); const ZfsEntry* mpak=z.find("aaramp1m.pak");
    if(mpix&&mpak){
        Bytes m=z.read(*mpix); std::string mt((const char*)m.data(),m.size());
        std::printf("\n== materiaal-index %s ==\n%s",mpix->name.c_str(),mt.c_str());
        Bytes mp=z.read(*mpak);
        std::printf("== %s: %zu bytes, eerste 32:",mpak->name.c_str(),mp.size());
        for(size_t i=0;i<32 && i<mp.size();i++) std::printf(" %02X",mp.data()[i]);
        std::printf("\n");
    }
    return 0;
}
