// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Zero-callee stretch-blit cluster 0058ad90..0058b8d9 plus owned .bss/.data state.
#include "splash_stretch_blitter_989.hpp"

#include <cstdint>

namespace porsche {

std::int32_t render_stretch_x_offsets_006b3020[1552]{};
const void* render_scanline_src_pixels_005e1e48 = nullptr;
const std::int32_t* render_scanline_x_offsets_005e1e44 = nullptr;

namespace {

std::int32_t add_i32_wrap(std::int32_t a, std::int32_t b) {
    return static_cast<std::int32_t>(
        static_cast<std::uint32_t>(a) + static_cast<std::uint32_t>(b));
}

std::int32_t sar1(std::int32_t value) {
    const std::uint32_t u = static_cast<std::uint32_t>(value);
    const std::uint32_t sign = (value < 0) ? 0x80000000u : 0u;
    return static_cast<std::int32_t>((u >> 1u) | sign);
}

std::int32_t sar16(std::int32_t value) {
    const std::uint32_t u = static_cast<std::uint32_t>(value);
    const std::uint32_t sign = (value < 0) ? 0xffff0000u : 0u;
    return static_cast<std::int32_t>((u >> 16u) | sign);
}

std::uint32_t pow2_shift_from_pitch(std::int32_t src_pitch) {
    // Matches 0058b820..0058b83b: fild src_pitch; fstp float; ((bits >> 23) - 0x7f) & 31.
    const std::uint32_t u = static_cast<std::uint32_t>(src_pitch);
    if (u == 0u) {
        return 1u;
    }
    if (u == 0x80000000u) {
        return 31u;
    }
    std::uint32_t shift = 0u;
    std::uint32_t probe = u;
    while ((probe & 1u) == 0u) {
        probe >>= 1u;
        ++shift;
    }
    return shift;
}

std::int32_t render_scanline_dst_bpp() {
    // Original reads signed byte at 005de62d (byte 1 of window_shutdown_config_005de620[3]).
    return static_cast<std::int8_t>(
        static_cast<std::uint8_t>((window_shutdown_config_005de620[3] >> 8u) & 0xffu));
}

std::uint8_t* render_scanline_dst_ptr(std::int32_t dst_offset) {
    return reinterpret_cast<std::uint8_t*>(
               static_cast<std::uintptr_t>(window_shutdown_config_005de620[11])) +
           dst_offset;
}

const std::uint8_t* render_scanline_src_ptr(std::int32_t src_offset) {
    return static_cast<const std::uint8_t*>(render_scanline_src_pixels_005e1e48) + src_offset;
}

// Shared >8bpp tail (0058b7b3..0058b7fd) used by 0058b3af and 0058b68d, and
// identical >8bpp pixel behavior for 0058adae (keyed) and 0058b063 (opaque).
void stretch_scanline_gt8bpp_tail_0058b7b3(
    std::uint8_t* dst,
    const std::uint8_t* src,
    const std::int32_t* x_offsets,
    std::int32_t width,
    std::int32_t bpp,
    bool keyed) {
    if (bpp <= 16) {
        const auto* src16 = reinterpret_cast<const std::uint16_t*>(src);
        auto* dst16 = reinterpret_cast<std::uint16_t*>(dst);
        for (std::int32_t i = 0; i < width; ++i) {
            const std::uint16_t px = src16[x_offsets[i]];
            if (!keyed || px != 0u) {
                dst16[i] = px;
            }
        }
        return;
    }
    const auto* src32 = reinterpret_cast<const std::uint32_t*>(src);
    auto* dst32 = reinterpret_cast<std::uint32_t*>(dst);
    for (std::int32_t i = 0; i < width; ++i) {
        const std::uint32_t px = src32[x_offsets[i]];
        if (!keyed || px != 0u) {
            dst32[i] = px;
        }
    }
}

void stretch_scanline(
    std::int32_t dst_offset,
    std::int32_t src_offset,
    std::int32_t width,
    bool keyed,
    std::uintptr_t align_mask) {
    // Explicit partial domain for 0058b3af/0058b68d <=8bpp: width <= 0 returns early
    // without touching unaligned dst[0].
    if (width <= 0) {
        return;
    }

    std::uint8_t* dst = render_scanline_dst_ptr(dst_offset);
    const std::uint8_t* src = render_scanline_src_ptr(src_offset);
    const std::int32_t* x_offsets = render_scanline_x_offsets_005e1e44;
    const std::int32_t bpp = render_scanline_dst_bpp();

    if (bpp > 8) {
        stretch_scanline_gt8bpp_tail_0058b7b3(dst, src, x_offsets, width, bpp, keyed);
        return;
    }

    // 0058b3af (align_mask=7) and 0058b68d (align_mask=3) decrement width after each
    // alignment-prologue byte and loop until width < 0 or dst is aligned.
    if (align_mask != 0u && (reinterpret_cast<std::uintptr_t>(dst) & align_mask) != 0u) {
        do {
            *dst = src[*x_offsets];
            ++dst;
            ++x_offsets;
            --width;
        } while (width >= 0 && (reinterpret_cast<std::uintptr_t>(dst) & align_mask) != 0u);
        if (width <= 0) {
            return;
        }
    }

    for (std::int32_t i = 0; i < width; ++i) {
        const std::uint8_t px = src[x_offsets[i]];
        if (!keyed || px != 0xffu) {
            dst[i] = px;
        }
    }
}

void stretch_pal8_to_16(
    std::int32_t dst_offset,
    std::int32_t src_offset,
    std::int32_t width,
    bool keyed) {
    if (width <= 0) {
        return;
    }
    auto* dst16 = reinterpret_cast<std::uint16_t*>(render_scanline_dst_ptr(dst_offset));
    const std::uint8_t* src = render_scanline_src_ptr(src_offset);
    const std::int32_t* x_offsets = render_scanline_x_offsets_005e1e44;
    const auto* lut = reinterpret_cast<const std::uint16_t*>(render_depthconv_palette_scratch_006bda20);

    for (std::int32_t i = 0; i < width; ++i) {
        const std::uint8_t idx = src[x_offsets[i]];
        if (!keyed || idx != 0xffu) {
            dst16[i] = lut[idx];
        }
    }
}

} // namespace

void __cdecl render_stretch_span_table_build_0058b800(
    std::int32_t* table,
    std::int32_t u_fixed,
    std::int32_t v_fixed,
    std::int32_t du_fixed,
    std::int32_t dv_fixed,
    std::int32_t src_pitch,
    std::int32_t width) {
    const std::int32_t pairs = sar1(add_i32_wrap(width, 1));
    if (pairs <= 0) {
        return;
    }

    const std::uint32_t pitch_u = static_cast<std::uint32_t>(src_pitch);
    const bool is_pow2 = (pitch_u & (pitch_u - 1u)) == 0u;
    const std::uint32_t shift = is_pow2 ? pow2_shift_from_pitch(src_pitch) : 0u;

    for (std::int32_t i = 0; i < pairs; ++i) {
        for (int lane = 0; lane < 2; ++lane) {
            const std::uint32_t v_int = static_cast<std::uint32_t>(sar16(v_fixed));
            const std::int32_t row_off = static_cast<std::int32_t>(
                is_pow2 ? (v_int << shift) : (v_int * pitch_u));
            table[lane] = add_i32_wrap(row_off, sar16(u_fixed));
            v_fixed = add_i32_wrap(v_fixed, dv_fixed);
            u_fixed = add_i32_wrap(u_fixed, du_fixed);
        }
        table += 2;
    }
}

void __cdecl render_scanline_set_source_0058ad90(
    const void* src_pixels, const std::int32_t* x_offsets) {
    render_scanline_src_pixels_005e1e48 = src_pixels;
    render_scanline_x_offsets_005e1e44 = x_offsets;
}

void __cdecl render_scanline_stretch_keyed_0058adae(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width) {
    stretch_scanline(dst_offset, src_offset, width, true, 0u);
}

void __cdecl render_scanline_stretch_opaque_0058b063(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width) {
    stretch_scanline(dst_offset, src_offset, width, false, 0u);
}

void __cdecl render_scanline_stretch_pal8_to_16_opaque_0058b1e5(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width) {
    stretch_pal8_to_16(dst_offset, src_offset, width, false);
}

void __cdecl render_scanline_stretch_pal8_to_16_keyed_0058b22f(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width) {
    stretch_pal8_to_16(dst_offset, src_offset, width, true);
}

void __cdecl render_scanline_stretch_opaque_mmx_0058b3af(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width) {
    stretch_scanline(dst_offset, src_offset, width, false, 7u);
}

void __cdecl render_scanline_stretch_opaque_p6_0058b68d(
    std::int32_t dst_offset, std::int32_t src_offset, std::int32_t width) {
    stretch_scanline(dst_offset, src_offset, width, false, 3u);
}

} // namespace porsche
