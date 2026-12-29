// Texture upload cluster, exact translations from the original Porsche.exe
// (SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39):
//
//   0053cb40 render_surface_upload_0053cb40 (124B): stores the pixel pointer
//             and the display depth code into the surface record, copies the
//             0x40-byte shape info into +0x14, runs the 0053cd50 premultiply
//             into +0x54 and the 0053cdf0 RGB565 conversion into +0x94, then
//             (depth code < 9) allocates the 0x1000-byte index buffer once
//             and runs the 0053cbc0 palette mapping.
//   0053cd50 render_premultiply_0053cd50 (156B): per input dword
//             (A<<24|R<<16|G<<8|B): out = A<<24 | (G*A+0x80)/0xFF<<16 |
//             (R? no: (u>>16&0xff)*A<<16) | ((u>>8&0xff)*A+0x80)/0xFF<<8 |
//             ((u&0xff)*A+0x80)/0xFF (alpha premultiply, rounding at 0x80).
//   0053cdf0 render_rgb565_0053cdf0 (153B): per input dword:
//             out = (u & 0xFF000000) | 565(R,G,B) with the same 0x80
//             rounding and 0x1F/0x3F/0x1F channel scales.
//   0053cbc0 render_palette_map_0053cbc0 (400B): unpacks the 256-entry
//             palette render_pixel_palette_006b4b20 into RGB triples, and
//             for each palette entry p and each of the 16 texel words
//             blends (0xFF-A)*channel/0xFF + texel channel (clamped) and
//             stores render_color_pack_00537ed0(result) at
//             buffer[(i<<8) | p]; an empty texel (A == 0) stores p.
//
// The cluster replaces the host failure stub at slot 1 of the render
// service tables (game/src/host_render_surface_ops.cpp); slot 0
// (0053cb10) is already the exact original body.
#include <cstdint>
#include <cstring>

namespace porsche {

// ---- recovered providers (canonical spellings) ----
void __cdecl heap_copy_dispatch_005323e0(void* destination,
    const void* source, std::uint32_t bytes);
void* __cdecl render_service_alloc_0053d360(std::int32_t size);
std::uint32_t __cdecl render_color_pack_00537ed0(std::uint32_t color);
extern std::uint32_t window_shutdown_config_005de620[12];

namespace {
std::uint8_t config_byte(std::size_t offset) {
    return reinterpret_cast<const std::uint8_t*>(
        window_shutdown_config_005de620)[offset];
}
}  // namespace

// 0053cd50..0053cdea (156B): alpha premultiply with 0x80 rounding.
void __cdecl render_premultiply_0053cd50(const std::uint32_t* source,
    std::uint32_t* destination, std::int32_t count) {
    if (count <= 0) return;
    for (std::int32_t i = 0; i < count; ++i) {
        const std::uint32_t value = source[i];
        const std::uint32_t alpha = value >> 0x18;
        destination[i] =
            ((((value >> 0x10 & 0xff) * alpha + 0x80) / 0xff |
              alpha << 8)
                 << 8 |
             ((value >> 8 & 0xff) * alpha + 0x80) / 0xff)
                << 8 |
            ((value & 0xff) * alpha + 0x80) / 0xff;
    }
}

// 0053cdf0..0053ce87 (153B): RGB888 -> RGB565 with the top byte kept.
void __cdecl render_rgb565_0053cdf0(const std::uint32_t* source,
    std::uint32_t* destination, std::int32_t count) {
    if (count <= 0) return;
    for (std::int32_t i = 0; i < count; ++i) {
        const std::uint32_t value = source[i];
        destination[i] =
            (((value >> 0x10 & 0xff) * 0x1f + 0x80) / 0xff << 6 |
             ((value >> 8 & 0xff) * 0x3f + 0x80) / 0xff)
                << 5 |
            ((value & 0xff) * 0x1f + 0x80) / 0xff |
            value & 0xff000000;
    }
}

// 0053cbc0..0053cd4f (400B): palette-mapped index build for the 16 texel
// words of each palette entry.
void __cdecl render_palette_map_0053cbc0(const std::uint32_t* texels,
    std::uint8_t* buffer) {
    extern std::uint32_t render_pixel_palette_006b4b20[256];
    std::uint8_t palette_rgb[768];
    for (std::uint32_t p = 0; p < 256; ++p) {
        const std::uint32_t entry = render_pixel_palette_006b4b20[p];
        palette_rgb[p * 3 + 0] = static_cast<std::uint8_t>(entry >> 0x10);
        palette_rgb[p * 3 + 1] = static_cast<std::uint8_t>(entry >> 8);
        palette_rgb[p * 3 + 2] = static_cast<std::uint8_t>(entry);
    }
    const std::uint8_t* texel_bytes =
        reinterpret_cast<const std::uint8_t*>(texels);
    for (std::uint32_t p = 0; p < 0x100; ++p) {
        const std::uint8_t red = palette_rgb[p * 3 + 0];
        const std::uint8_t green = palette_rgb[p * 3 + 1];
        const std::uint8_t blue = palette_rgb[p * 3 + 2];
        for (std::uint32_t i = 0; i < 0x10; ++i) {
            const std::uint8_t* texel = texel_bytes + i * 4;  // R,G,B,A
            const std::uint32_t alpha = texel[3];
            std::uint32_t result = p;  // empty texel keeps the palette slot
            if (alpha != 0) {
                const std::uint32_t inverse = 0xff - alpha;
                std::uint32_t out_red = inverse * red / 0xff + texel[0];
                if (out_red > 0xff) out_red = 0xff;
                std::uint32_t out_green = inverse * green / 0xff + texel[1];
                if (out_green > 0xff) out_green = 0xff;
                std::uint32_t out_blue = inverse * blue / 0xff + texel[2];
                if (out_blue > 0xff) out_blue = 0xff;
                result = render_color_pack_00537ed0(
                    (((alpha << 8 | out_red) << 8 | out_green) << 8) |
                    out_blue);
            }
            buffer[(i << 8) | p] = static_cast<std::uint8_t>(result);
        }
    }
}

// 0053cb40..0053cbbb (124B): the surface upload entry (service slot 1).
std::uint32_t __cdecl render_surface_upload_0053cb40(void* handle,
    const void* pixels, const void* info) {
    auto* surface = static_cast<std::uint8_t*>(handle);
    const std::uint32_t depth_code = config_byte(0x0d);
    std::memcpy(surface + 0x0c, &pixels, 4);
    std::memcpy(surface + 0x08, &depth_code, 4);
    heap_copy_dispatch_005323e0(surface + 0x14, info, 0x40);
    render_premultiply_0053cd50(static_cast<const std::uint32_t*>(info),
        reinterpret_cast<std::uint32_t*>(surface + 0x54), 0x10);
    render_rgb565_0053cdf0(
        reinterpret_cast<const std::uint32_t*>(surface + 0x54),
        reinterpret_cast<std::uint32_t*>(surface + 0x94), 0x10);
    if (static_cast<std::int32_t>(
            *reinterpret_cast<const std::uint32_t*>(surface + 0x08)) < 9) {
        if (*reinterpret_cast<std::uint32_t*>(surface + 0x10) == 0) {
            void* allocation = render_service_alloc_0053d360(0x1000);
            std::memcpy(surface + 0x10, &allocation, 4);
        }
        render_palette_map_0053cbc0(
            reinterpret_cast<const std::uint32_t*>(surface + 0x54),
            *reinterpret_cast<std::uint8_t**>(
                const_cast<std::uint8_t*>(surface) + 0x10));
    }
    return 1;
}

}  // namespace porsche
