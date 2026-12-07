// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Canonical-name binding for Run921's sky grid index constructor 00460d70.
#include "sky_grid_binding_975.hpp"

#include "sky_grid_921.hpp"

namespace porsche {

void* __fastcall sky_grid_index_ctor_00460d70(
    void* self, void* unused_edx, std::uint32_t dimension,
    std::uint32_t tile, std::uint32_t mode) {
    return sky_grid_construct_00460d70(
        self,
        unused_edx,
        static_cast<std::int32_t>(dimension),
        static_cast<std::int32_t>(tile),
        mode);
}

} // namespace porsche
