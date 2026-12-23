// Little-endian byte-leeshulpjes. Alle offsets zijn 'file' (zoals in onze RE-docs).
#pragma once
#include <cstdint>
#include <cstddef>
#include <cstring>
#include <string>
#include <vector>

namespace i76 {

inline uint16_t rd16(const uint8_t* p) { return uint16_t(p[0] | (p[1] << 8)); }
inline uint32_t rd32(const uint8_t* p) {
    return uint32_t(p[0]) | (uint32_t(p[1]) << 8) | (uint32_t(p[2]) << 16) | (uint32_t(p[3]) << 24);
}
inline int32_t  rds32(const uint8_t* p) { return int32_t(rd32(p)); }
inline float    rdf32(const uint8_t* p) { float f; std::memcpy(&f, p, 4); return f; }

// C-string met vaste veldlengte (NUL-gestopt, latin1 -> ascii)
inline std::string cstr(const uint8_t* p, size_t n) {
    size_t i = 0;
    while (i < n && p[i] != 0) ++i;
    return std::string(reinterpret_cast<const char*>(p), i);
}

struct Bytes {
    std::vector<uint8_t> v;
    bool load(const std::string& pad);
    const uint8_t* data() const { return v.data(); }
    size_t size() const { return v.size(); }
    bool ok() const { return !v.empty(); }
};

} // namespace i76
