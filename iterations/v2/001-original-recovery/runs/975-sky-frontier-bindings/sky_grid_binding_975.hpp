// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Canonical game symbol for Run921's grid index constructor:
// ?sky_grid_index_ctor_00460d70@porsche@@YIPAXPAX0III@Z
void* __fastcall sky_grid_index_ctor_00460d70(
    void* self, void* unused_edx, std::uint32_t dimension,
    std::uint32_t tile, std::uint32_t mode);

} // namespace porsche
