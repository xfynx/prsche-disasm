// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

#include "porsche/fe_stream.hpp"
#include "porsche/game_setup.hpp"
#include "porsche/heap.hpp"
#include "porsche/splash_progress.hpp"
#include "porsche/window_shutdown.hpp"

namespace porsche {

static_assert(sizeof(void*) == 4u, "original x86 pointer ABI");

// Existing canonical owners in the Run983 closure (declared directly to avoid
// pulling transitive run headers during standalone compilation).
extern std::uint32_t cpu_has_p6_005deb14;
extern std::uint32_t render_depthconv_palette_scratch_006bda20[256];

std::uint32_t __cdecl render_descriptor_bits_00537f90(const void* descriptor_format);
std::uint32_t __cdecl texture_depth_format_00535380(std::uint32_t depth);
std::uint32_t* __cdecl render_getclutptr_from_resource_005346d0(
    const void* descriptor, std::uint32_t* palette);
void __cdecl render_palette_8888_to_4444_00570540(
    std::uint16_t* dst, const std::uint32_t* src, std::int32_t count);
std::uint16_t* __cdecl render_clut16_from_resource_00534830(
    const void* descriptor, std::uint16_t* palette);
void __cdecl render_palette_565_to_1555_005702a0(
    std::uint16_t* dst, const std::uint16_t* src, std::int32_t count);
void* __cdecl render_shape_convert_type_00534d40(
    const void* shape, std::uint32_t target_type,
    std::int32_t use_dither, std::int32_t direct_mode);
std::int32_t __cdecl splash_shape_row_stride_005712f0(const void* shape);
std::int32_t __cdecl render_pixel_offset_00574080(std::int32_t x, std::int32_t y);
void __cdecl render_mmx_empty_00573070();

// Unrecovered external .bss span table at 006b3020 (storage owned externally).
extern std::int32_t render_stretch_x_offsets_006b3020[];

// Unrecovered downstream stretch/scanline helpers and scanline blitters.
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

// Recovered targets (declared in porsche/splash_progress.hpp and porsche/game_setup.hpp):
// 1. 00562810..00562b64 (853B): splash_progress_draw_overlay_00562810
// 2. 00563440..005637c0 (897B): splash_progress_draw_tile_00563440
//    and ABI-preserving forwarding wrapper game_setup_draw_resource_00563440

} // namespace porsche
