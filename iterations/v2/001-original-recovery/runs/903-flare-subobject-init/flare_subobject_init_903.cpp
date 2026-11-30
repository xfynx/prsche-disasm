#include "flare_subobject_init_903.hpp"

#include <cstdint>
#include <cstring>

namespace porsche {

void* __fastcall flare_subobject_init_0045e640(
    void* self, void* unused_edx, void* first, std::int32_t value) {
    (void)unused_edx;
    auto* const bytes = static_cast<std::uint8_t*>(self);
    const std::uint32_t raw_value = static_cast<std::uint32_t>(value);
    const std::uint32_t adjusted = raw_value + 0x10u;
    const std::uint32_t vtable = static_cast<std::uint32_t>(
        reinterpret_cast<std::uintptr_t>(flare_subobject_vtable_005b3ef4));
    std::memcpy(bytes + 4u, &first, sizeof(first));
    std::memcpy(bytes + 12u, &raw_value, sizeof(raw_value));
    std::memcpy(bytes, &vtable, sizeof(vtable));
    std::memcpy(bytes + 8u, &adjusted, sizeof(adjusted));
    return self;
}

} // namespace porsche
