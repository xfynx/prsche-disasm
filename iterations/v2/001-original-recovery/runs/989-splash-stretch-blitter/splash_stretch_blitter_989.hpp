// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

static_assert(sizeof(void*) == 4u, "original x86 pointer ABI");

// Existing canonical owners in the Run983 closure (declared directly so standalone
// verification compiles without pulling transitive run headers).
extern std::uint32_t window_shutdown_config_005de620[12];
extern std::uint32_t render_depthconv_palette_scratch_006bda20[256];

// Owned .bss span column-offset table at 006b3020..006b485f (6208B = 1552 int32_t
// entries before the next PE .bss symbol at 006b4860).
extern std::int32_t render_stretch_x_offsets_006b3020[1552];

// Owned scanline source state words in .data (initial zero in Porsche.exe).
extern const void* render_scanline_src_pixels_005e1e48;
extern const std::int32_t* render_scanline_x_offsets_005e1e44;

// Recovered zero-callee stretch-blit cluster (0058ad90..0058b8d9).
void __cdecl render_stretch_span_table_build_0058b800(
    std::int32_t* table, std::int32_t u_fixed, std::int32_t v_fixed,
    std::int32_t du_fixed, std::int32_t dv_fixed,
    std::int32_t src_pitch, std::int32_t width);
void __cdecl render_scanline_set_source_0058ad90(
    const void* src_pixels, const std::int32_t* x_offsets);

void __cdecl render_scanline_stretch_keyed_0058adae(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width);
void __cdecl render_scanline_stretch_opaque_0058b063(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width);
void __cdecl render_scanline_stretch_pal8_to_16_opaque_0058b1e5(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width);
void __cdecl render_scanline_stretch_pal8_to_16_keyed_0058b22f(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width);
void __cdecl render_scanline_stretch_opaque_mmx_0058b3af(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width);
void __cdecl render_scanline_stretch_opaque_p6_0058b68d(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width);

} // namespace porsche
