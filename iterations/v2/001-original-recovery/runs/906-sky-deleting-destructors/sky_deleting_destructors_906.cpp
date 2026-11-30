// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run906: 0045aac0..0045aadf and 0045e660..0045e67f (2 functions, 64B).
#include "sky_deleting_destructors_906.hpp"

#include <cstdint>
#include <cstring>

namespace porsche {

void* __fastcall sky_level_base_destroy_0045aac0(
    void* self, void* unused_edx, std::uint32_t flags) {
    (void)unused_edx;
    const std::uint32_t vtable = static_cast<std::uint32_t>(
        reinterpret_cast<std::uintptr_t>(sky_level_base_vtable_005b3e70));
    std::memcpy(self, &vtable, sizeof(vtable));
    if ((flags & 1u) != 0u) {
        application_release_0059f050(self);
    }
    return self;
}

void* __fastcall sky_map_source_destroy_0045e660(
    void* self, void* unused_edx, std::uint32_t flags) {
    (void)unused_edx;
    const std::uint32_t vtable = static_cast<std::uint32_t>(
        reinterpret_cast<std::uintptr_t>(sky_map_source_vtable_005b3ee8));
    std::memcpy(self, &vtable, sizeof(vtable));
    if ((flags & 1u) != 0u) {
        application_release_0059f050(self);
    }
    return self;
}

} // namespace porsche
