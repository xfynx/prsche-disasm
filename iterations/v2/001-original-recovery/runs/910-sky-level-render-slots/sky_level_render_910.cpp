// Original BasicSky/MultiSky slot-1 rendering algorithms, Run910.
#include "sky_level_render_910.hpp"

#include <cstring>

namespace porsche {
namespace {

template <typename T>
T member(const void* object, std::uint32_t offset) {
    T value;
    std::memcpy(&value, static_cast<const std::uint8_t*>(object) + offset, sizeof(value));
    return value;
}

// Original FCOMP/FNSTSW tests C0 and C3. C0 is also set for unordered inputs.
std::uint16_t compare_height(float value, const float& threshold) {
    std::uint16_t status;
    __asm {
        fld value
        mov eax, threshold
        fcomp dword ptr [eax]
        fnstsw status
    }
    return status;
}

float reflected_height(float height) {
    if ((compare_height(height, rectangle_zero_005b23f8) & 0x100u) != 0u) {
        std::uint32_t bits;
        std::memcpy(&bits, &height, sizeof(bits));
        bits ^= 0x80000000u;
        std::memcpy(&height, &bits, sizeof(height));
    }
    return height;
}

void render_tiles(void* self, bool multi) {
    const auto* camera = member<const std::uint8_t*>(render_display_00628130, 0x10);
    const float height = member<float>(camera, 0x104);
    if ((compare_height(height, render_surface_half_005b23f0) & 0x100u) != 0u) {
        sky_level_reset_view_0045aaf0(self, nullptr);
    }

    const std::uint32_t vertices_offset = multi ? 0x30u : 0x2cu;
    const std::uint32_t indices_offset = multi ? 0x40u : 0x34u;
    const std::uint32_t rows_offset = multi ? 0x60u : 0x4cu;
    const std::uint32_t work_vertices_offset = multi ? 0x44u : 0x38u;
    for (std::uint32_t tile = 0; tile < 9; ++tile) {
        const std::uint32_t tile_offset = tile * 100u;
        const void* vertex_owner = member<void*>(self, vertices_offset);
        const auto* vertices = member<const std::uint8_t*>(vertex_owner, 4);
        const void* index_owner = member<void*>(self, indices_offset);
        const auto* indices = member<const std::uint8_t*>(index_owner, 0x18) + tile_offset;
        std::uint32_t corners[16];
        const std::uint32_t corner_offsets[] = {0, 0x11, 0x53, 0x62};
        for (std::uint32_t corner = 0; corner < 4; ++corner) {
            std::memcpy(corners + corner * 4, vertices + indices[corner_offsets[corner]] * 16u, 16);
        }

        bool needs_visibility;
        if (multi) {
            const float reflected = reflected_height(height);
            const float outer_threshold = 0.4f; // Raw 005b261c = cd cc cc 3e.
            const float center_threshold = 0.35f; // Raw 005b3eb0 = 33 33 b3 3e.
            needs_visibility = (compare_height(reflected, outer_threshold) & 0x100u) != 0u;
            if (needs_visibility && tile == 4) {
                needs_visibility = (compare_height(reflected, center_threshold) & 0x4100u) != 0u;
            }
        } else {
            needs_visibility = (compare_height(height, render_surface_half_005b23f0) & 0x100u) != 0u;
            if (needs_visibility && tile == 4) {
                const float center_threshold = 0.4f;
                needs_visibility = (compare_height(height, center_threshold) & 0x4100u) != 0u;
            }
        }
        if (needs_visibility && sky_level_quad_visible_0045abb0(self, nullptr, corners) == 0) {
            continue;
        }

        auto* rows = member<void*>(self, rows_offset);
        std::int32_t row = 0;
        while (row < member<std::int32_t>(rows, 8)) {
            const void* work_owner = member<void*>(self, work_vertices_offset);
            auto* work = member<std::uint8_t*>(work_owner, 4) + tile_offset;
            sky_row_vertices_004687f0(rows, nullptr, row, work, 100);
            index_owner = member<void*>(self, indices_offset);
            auto* current_indices = member<std::uint8_t*>(index_owner, 0x18) + tile_offset;
            rows = member<void*>(self, rows_offset);
            sky_row_indices_00468830(rows, nullptr, row, current_indices, 100);
            rows = member<void*>(self, rows_offset);
            ++row;
        }
        index_owner = member<void*>(self, indices_offset);
        auto* current_indices = member<std::uint8_t*>(index_owner, 0x18) + tile_offset;
        rows = member<void*>(self, rows_offset);
        sky_row_tail_004687c0(rows, nullptr, current_indices, 100);
        sky_row_draw_00468410(member<void*>(self, rows_offset), nullptr, 100);
    }
}

} // namespace

void __fastcall sky_level_basic_render_0045b380(
    void* self, void*, std::uint32_t, std::uint32_t) {
    render_tiles(self, false);
}

void __fastcall sky_level_multi_render_0045bd40(
    void* self, void*, std::uint32_t, std::uint32_t) {
    render_tiles(self, true);
}

} // namespace porsche
