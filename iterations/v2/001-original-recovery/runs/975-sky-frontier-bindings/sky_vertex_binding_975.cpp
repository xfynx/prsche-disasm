// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Canonical-name binding for Run924's sky vertex constructor 0045e8e0.
#include "sky_vertex_binding_975.hpp"

#include "sky_vertex_924.hpp"

namespace porsche {

void* __fastcall sky_vertex_ctor_0045e8e0(
    void* self, void* unused_edx, std::uint32_t dimension,
    std::uint32_t tile, std::uint32_t layers, std::uint32_t records) {
    return sky_vertex_construct_0045e8e0(
        self,
        unused_edx,
        static_cast<std::int32_t>(dimension),
        static_cast<std::int32_t>(tile),
        static_cast<std::int32_t>(layers),
        reinterpret_cast<void*>(static_cast<std::uintptr_t>(records)));
}

} // namespace porsche
