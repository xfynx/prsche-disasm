#include "flare_format_kind_904.hpp"

#include <cstring>

namespace porsche {

std::uint32_t __fastcall flare_format_kind_00460d40(
    void* self, void* unused_edx, std::int32_t index) {
    (void)unused_edx;
    const auto offset = 8u + static_cast<std::uint32_t>(index) * 4u;
    const void* descriptor = nullptr;
    std::memcpy(&descriptor, static_cast<const std::uint8_t*>(self) + offset,
                sizeof(descriptor));

    const std::uint32_t raw = render_resource_node_format_00556690(descriptor);
    const std::uint32_t high = raw & 0xffffff00u;
    if (raw == 3u || raw == 4u || raw == 5u) {
        return high | 1u;
    }
    return high;
}

} // namespace porsche
