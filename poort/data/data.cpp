#include "bytes.hpp"
#include "terrein.hpp"
#include <cstdio>

namespace i76 {

bool Bytes::load(const std::string& pad) {
    FILE* f = std::fopen(pad.c_str(), "rb");
    if (!f) return false;
    std::fseek(f, 0, SEEK_END);
    long n = std::ftell(f);
    std::fseek(f, 0, SEEK_SET);
    if (n <= 0) { std::fclose(f); return false; }
    v.resize(size_t(n));
    size_t gelezen = std::fread(v.data(), 1, v.size(), f);
    std::fclose(f);
    v.resize(gelezen);
    return gelezen == size_t(n);
}

bool Terrein::load(const std::string& pad) {
    Bytes b;
    if (!b.load(pad) || b.size() < 2) return false;
    size_t n = b.size() / 2;
    samples.resize(n);
    for (size_t i = 0; i < n; ++i) samples[i] = rd16(b.data() + 2 * i);
    tiles = int(n / (TERRAIN_TILE * TERRAIN_TILE));
    return true;
}

} // namespace i76
