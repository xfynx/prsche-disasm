// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Canonical-name bindings for Run919's sky block constructor and opacity check.
#include "sky_block_bindings_975.hpp"

#include "sky_block_construction_919.hpp"

namespace porsche {

void* __fastcall sky_block_ctor_0045dd90(
    void* self, void* unused_edx, std::uint32_t first, std::uint32_t second,
    std::uint32_t alpha0, std::uint32_t alpha1, std::uint32_t dimension) {
    return sky_owned_block_construct_0045dd90(
        self,
        unused_edx,
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(first)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(second)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(alpha0)),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(alpha1)),
        dimension);
}

unsigned char __fastcall sky_block_opacity_0045e110(void* self, void* unused_edx) {
    return sky_owned_block_opaque_0045e110(self, unused_edx) ? 1u : 0u;
}

} // namespace porsche
