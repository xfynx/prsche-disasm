#include "flare_base_init_900.hpp"

#include <cstdint>
#include <cstring>

namespace porsche {

void* __fastcall scene_flare_base_init_0045aaa0(
    void* self, void* unused_edx, std::uint32_t value) {
    (void)unused_edx;
    auto* bytes = static_cast<std::uint8_t*>(self);
    std::memcpy(bytes + 4u, &value, sizeof(value));
    const std::uint32_t vtable = static_cast<std::uint32_t>(
        reinterpret_cast<std::uintptr_t>(scene_flare_vtable_005b3e70));
    std::memcpy(bytes, &vtable, sizeof(vtable));
    return self;
}

} // namespace porsche
