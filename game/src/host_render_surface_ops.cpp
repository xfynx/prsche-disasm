// Host render surface ops for the default service table 005dec18. The
// original table entries [0]=0053cb10 (surface record allocation) and
// [1]=0053cb40 (surface pixel upload) are unrecovered bodies; run 837 leaves
// them zero until recovery and every consumer calls them through the table,
// so a zero entry is a guaranteed null call crash. The host fills both slots
// before win_main:
//
// 0053cb10 (34 bytes, exact translation): allocate a 0xd4-byte surface
// record through the recovered render_service_alloc_0053d360, store the
// requested width/height at +0/+4 and clear the dword at +0x10.
//
// 0053cb40 remains pending recovery together with its pixel-conversion
// callees (0053cd50/0053cdf0/0053cbc0). The host slot reports upload
// failure (the original status convention: zero status), which sends every
// consumer down its own original "surface unavailable" path instead of
// crashing. When the upload cluster is recovered, the real body replaces
// this slot.
#include <cstdint>
#include <cstring>

namespace porsche {
extern std::uint32_t render_service_default_ops_005dec18[12];
extern std::uint32_t render_mouse_ops_table_005dfb60[12];
void* __cdecl render_service_alloc_0053d360(std::int32_t size);

void* __cdecl host_surface_alloc_0053cb10(std::int32_t width,
                                          std::int32_t height,
                                          std::uint32_t type) {
    (void)type;  // the original body never reads the third argument
    auto* const record = static_cast<std::uint8_t*>(
        render_service_alloc_0053d360(0xd4));
    if (!record) return nullptr;
    std::int32_t fields[2] = {width, height};
    std::memcpy(record + 0x0u, &fields[0], 4u);
    std::memcpy(record + 0x4u, &fields[1], 4u);
    const std::uint32_t zero = 0u;
    std::memcpy(record + 0x10u, &zero, 4u);
    return record;
}

std::uint32_t __cdecl host_surface_upload_0053cb40(void* handle,
                                                   const void* pixels,
                                                   void* descriptor_out) {
    (void)handle;
    (void)pixels;
    (void)descriptor_out;
    return 0u;  // upload pending recovery: original failure status
}

void host_fill_render_surface_ops();
void host_fill_render_surface_ops() {
    // Both tables route the same slot contract; render_driver_calibrate
    // switches the active ops to the mouse table before the font path.
    std::uint32_t* const default_table = &render_service_default_ops_005dec18[0];
    std::uint32_t* const mouse_table = &render_mouse_ops_table_005dfb60[0];
    default_table[0] =
        reinterpret_cast<std::uint32_t>(&host_surface_alloc_0053cb10);
    default_table[1] =
        reinterpret_cast<std::uint32_t>(&host_surface_upload_0053cb40);
    mouse_table[0] =
        reinterpret_cast<std::uint32_t>(&host_surface_alloc_0053cb10);
    mouse_table[1] =
        reinterpret_cast<std::uint32_t>(&host_surface_upload_0053cb40);
}
}  // namespace porsche
