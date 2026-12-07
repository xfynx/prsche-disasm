// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Canonical game symbol for Run924's vertex constructor:
// ?sky_vertex_ctor_0045e8e0@porsche@@YIPAXPAX0IIII@Z
void* __fastcall sky_vertex_ctor_0045e8e0(
    void* self, void* unused_edx, std::uint32_t dimension,
    std::uint32_t tile, std::uint32_t layers, std::uint32_t records);

} // namespace porsche
