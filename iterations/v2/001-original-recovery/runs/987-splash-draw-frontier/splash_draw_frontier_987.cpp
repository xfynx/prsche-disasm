// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 00562810..00562b64 (853B) and 00563440..005637c0 (897B).
#include "splash_draw_frontier_987.hpp"

#include <cstring>

namespace porsche {
namespace {

using ScanlineBlitFn = void(__cdecl*)(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width);

std::uint8_t read_u8(const void* ptr, std::size_t offset) {
    return static_cast<const std::uint8_t*>(ptr)[offset];
}

std::int16_t read_i16(const void* ptr, std::size_t offset) {
    std::int16_t value = 0;
    std::memcpy(&value, static_cast<const std::uint8_t*>(ptr) + offset, sizeof(value));
    return value;
}

std::int32_t shl16(std::int32_t value) {
    return static_cast<std::int32_t>(static_cast<std::uint32_t>(value) << 16u);
}

std::int32_t sar16(std::int32_t value) {
    const std::uint32_t u = static_cast<std::uint32_t>(value);
    const std::uint32_t sign = (value < 0) ? 0xffff0000u : 0u;
    return static_cast<std::int32_t>((u >> 16u) | sign);
}

std::int32_t abs_i32_wrap(std::int32_t value) {
    if (value > 0) {
        return value;
    }
    return static_cast<std::int32_t>(0u - static_cast<std::uint32_t>(value));
}

void draw_scaled_shape(
    const void* shape,
    std::int32_t x,
    std::int32_t y,
    std::int32_t dst_w,
    std::int32_t dst_h,
    bool use_cpu_accel_selector,
    ScanlineBlitFn pal8_to_16_fn,
    std::int32_t convert_direct_mode,
    ScanlineBlitFn default_fn) {
    const std::int32_t src_w = static_cast<std::int32_t>(read_i16(shape, 4u));
    const std::int32_t src_h = static_cast<std::int32_t>(read_i16(shape, 6u));
    ScanlineBlitFn scanline_fn = nullptr;

    if (dst_w == 0 || dst_h == 0) {
        return;
    }

    const void* active_shape = shape;
    void* converted_shape = nullptr;

    if (use_cpu_accel_selector && cpu_has_p6_005deb14 != 0u) {
        scanline_fn = (copy_flag_005deb18 != 0u)
                          ? &render_scanline_stretch_opaque_mmx_0058b3af
                          : &render_scanline_stretch_opaque_p6_0058b68d;
    }

    const std::uint8_t initial_dst_type =
        static_cast<std::uint8_t>(window_shutdown_config_005de620[3] & 0xffu);
    if (read_u8(shape, 0u) != initial_dst_type) {
        const std::uint32_t src_bits = render_descriptor_bits_00537f90(shape);
        const std::uint32_t cfg_2c = window_shutdown_config_005de620[3];
        const std::uint8_t dst_bpp = static_cast<std::uint8_t>((cfg_2c >> 8u) & 0xffu);
        if (src_bits == 8u && (dst_bpp == 0x10u || dst_bpp == 0x0fu)) {
            scanline_fn = pal8_to_16_fn;
            const std::uint32_t format_4444 = texture_depth_format_00535380(0x115cu);
            const std::uint32_t current_cfg = window_shutdown_config_005de620[3];
            std::uint8_t local_pal[1024];
            if ((current_cfg & 0xffu) == format_4444) {
                const std::uint32_t* clut = render_getclutptr_from_resource_005346d0(
                    shape, reinterpret_cast<std::uint32_t*>(local_pal));
                render_palette_8888_to_4444_00570540(
                    reinterpret_cast<std::uint16_t*>(render_depthconv_palette_scratch_006bda20),
                    clut,
                    0x100);
            } else {
                const std::uint16_t* clut16 = render_clut16_from_resource_00534830(
                    shape, reinterpret_cast<std::uint16_t*>(local_pal));
                const std::uint8_t dst_bpp_after =
                    static_cast<std::uint8_t>((window_shutdown_config_005de620[3] >> 8u) & 0xffu);
                if (dst_bpp_after == 0x0fu) {
                    render_palette_565_to_1555_005702a0(
                        reinterpret_cast<std::uint16_t*>(render_depthconv_palette_scratch_006bda20),
                        clut16,
                        0x100);
                } else {
                    heap_copy_dispatch_005323e0(
                        render_depthconv_palette_scratch_006bda20, clut16, 0x200u);
                }
            }
        } else {
            converted_shape = render_shape_convert_type_00534d40(
                shape, cfg_2c & 0xffu, 0, convert_direct_mode);
            active_shape = converted_shape;
        }
    }

    const std::int32_t clip_left = static_cast<std::int32_t>(window_shutdown_config_005de620[5]);
    const std::int32_t clip_top = static_cast<std::int32_t>(window_shutdown_config_005de620[6]);
    const std::int32_t clip_right = static_cast<std::int32_t>(window_shutdown_config_005de620[7]);
    const std::int32_t clip_bottom = static_cast<std::int32_t>(window_shutdown_config_005de620[8]);

    if (x < clip_right && y < clip_bottom &&
        (abs_i32_wrap(dst_w) + x) > clip_left &&
        (abs_i32_wrap(dst_h) + y) > clip_top) {
        const std::int32_t src_row_stride = splash_shape_row_stride_005712f0(active_shape);
        const std::int32_t src_w_16 = shl16(src_w);
        const std::int32_t src_h_16 = shl16(src_h);
        const std::int32_t dx_fixed = src_w_16 / dst_w;
        const std::int32_t dy_fixed = src_h_16 / dst_h;

        std::int32_t v_fixed = dy_fixed / 2;
        if (dst_h < 0) {
            dst_h = -dst_h;
            v_fixed += src_h_16;
        }

        std::int32_t u_fixed = dx_fixed / 2;
        if (dst_w < 0) {
            dst_w = -dst_w;
            u_fixed += src_w_16;
        }

        if (y < clip_top) {
            v_fixed += (clip_top - y) * dy_fixed;
            dst_h += y - clip_top;
            y = clip_top;
        }
        if (y + dst_h > clip_bottom) {
            dst_h = clip_bottom - y;
        }
        if (x < clip_left) {
            u_fixed += (clip_left - x) * dx_fixed;
            dst_w += x - clip_left;
            x = clip_left;
        }
        if (x + dst_w > clip_right) {
            dst_w = clip_right - x;
        }

        std::int32_t dst_offset = render_pixel_offset_00574080(x, y);
        if (scanline_fn == nullptr) {
            scanline_fn = default_fn;
        }

        render_stretch_span_table_build_0058b800(
            render_stretch_x_offsets_006b3020,
            u_fixed,
            0,
            dx_fixed,
            0,
            src_w,
            dst_w);
        render_scanline_set_source_0058ad90(
            static_cast<const std::uint8_t*>(active_shape) + 0x10u,
            render_stretch_x_offsets_006b3020);

        for (; dst_h != 0; --dst_h) {
            scanline_fn(dst_offset, sar16(v_fixed) * src_row_stride, dst_w);
            dst_offset += static_cast<std::int32_t>(window_shutdown_config_005de620[9]);
            v_fixed += dy_fixed;
        }
    }

    if (converted_shape != nullptr) {
        (void)free_00531f90(converted_shape);
    }
    if (copy_flag_005deb18 != 0u) {
        render_mmx_empty_00573070();
    }
}

} // namespace

void __cdecl splash_progress_draw_overlay_00562810(
    void* item, std::int32_t x, std::int32_t y, std::int32_t width, std::int32_t height) {
    draw_scaled_shape(
        item,
        x,
        y,
        width,
        height,
        false,
        &render_scanline_stretch_pal8_to_16_keyed_0058b22f,
        1,
        &render_scanline_stretch_keyed_0058adae);
}

void __cdecl splash_progress_draw_tile_00563440(
    const void* item, std::int32_t x, std::int32_t y, std::int32_t width, std::int32_t height) {
    draw_scaled_shape(
        item,
        x,
        y,
        width,
        height,
        true,
        &render_scanline_stretch_pal8_to_16_opaque_0058b1e5,
        0,
        &render_scanline_stretch_opaque_0058b063);
}

void __cdecl game_setup_draw_resource_00563440(
    const void* item, std::uint32_t index, std::uint32_t arg3,
    std::uint32_t arg4, std::uint32_t arg5) {
    splash_progress_draw_tile_00563440(
        item,
        static_cast<std::int32_t>(index),
        static_cast<std::int32_t>(arg3),
        static_cast<std::int32_t>(arg4),
        static_cast<std::int32_t>(arg5));
}

} // namespace porsche
