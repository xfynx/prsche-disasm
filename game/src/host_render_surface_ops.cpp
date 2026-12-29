// Host render surface ops for the default service table 005dec18. Slot 0
// (surface record allocation, original 0053cb10) and slot 1 (the surface
// upload, original 0053cb40) are the exact original bodies in
// game/src/render_surface_upload.cpp; this TU only binds them into the
// tables that run 837 leaves zeroed until recovery. When every slot body is
// recovered, the tables can be filled directly and this TU retires.
#include <cstdint>
#include <cstring>

namespace porsche {
extern std::uint32_t render_service_default_ops_005dec18[12];
extern std::uint32_t render_mouse_ops_table_005dfb60[12];
void* __cdecl allocate_00531ca0(const char* name, std::int32_t bytes,
    std::uint32_t flags);

// game/src/render_surface_upload.cpp: the recovered 0053cb40 upload.
std::uint32_t __cdecl render_surface_upload_0053cb40(void* handle,
    const void* pixels, const void* info);

void* __cdecl host_surface_alloc_0053cb10(std::int32_t width,
                                          std::int32_t height,
                                          std::uint32_t type) {
    (void)type;  // the original body never reads the third argument
    auto* const record = static_cast<std::uint8_t*>(
        allocate_00531ca0("SOFTFONT", 0xd4, 0u));
    if (!record) return nullptr;
    std::int32_t fields[2] = {width, height};
    std::memcpy(record + 0x0u, &fields[0], 4u);
    std::memcpy(record + 0x4u, &fields[1], 4u);
    const std::uint32_t zero = 0u;
    std::memcpy(record + 0x10u, &zero, 4u);
    return record;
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
        reinterpret_cast<std::uint32_t>(&render_surface_upload_0053cb40);
    mouse_table[0] =
        reinterpret_cast<std::uint32_t>(&host_surface_alloc_0053cb10);
    mouse_table[1] =
        reinterpret_cast<std::uint32_t>(&render_surface_upload_0053cb40);
}
}  // namespace porsche
