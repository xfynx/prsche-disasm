// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Canonical game symbols for Run919's owned-block constructor and opacity check:
// ?sky_block_ctor_0045dd90@porsche@@YIPAXPAX0IIIII@Z
void* __fastcall sky_block_ctor_0045dd90(
    void* self, void* unused_edx, std::uint32_t first, std::uint32_t second,
    std::uint32_t alpha0, std::uint32_t alpha1, std::uint32_t dimension);

// ?sky_block_opacity_0045e110@porsche@@YIEPAX0@Z
unsigned char __fastcall sky_block_opacity_0045e110(void* self, void* unused_edx);

} // namespace porsche
