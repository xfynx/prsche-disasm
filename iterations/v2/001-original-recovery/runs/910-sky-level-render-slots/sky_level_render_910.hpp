// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>
#include "porsche/render_startup.hpp"
#include "render_surface_init_511.hpp"
#include "rectangle.hpp"

namespace porsche {

// Original ECX=this transports; these callees remain unowned.
void __fastcall sky_level_reset_view_0045aaf0(void* self, void* unused_edx);
std::uint8_t __fastcall sky_level_quad_visible_0045abb0(
    void* self, void* unused_edx, const std::uint32_t* corners);
void __fastcall sky_row_vertices_004687f0(
    void* self, void* unused_edx, std::int32_t row, void* vertices, std::uint32_t bytes);
void __fastcall sky_row_indices_00468830(
    void* self, void* unused_edx, std::int32_t row, void* indices, std::uint32_t bytes);
void __fastcall sky_row_tail_004687c0(
    void* self, void* unused_edx, void* indices, std::uint32_t bytes);
void __fastcall sky_row_draw_00468410(void* self, void* unused_edx, std::uint32_t bytes);

// Original slot 1: ECX=this, two unused DWORD stack arguments, RET 8.
void __fastcall sky_level_basic_render_0045b380(
    void* self, void* unused_edx, std::uint32_t unused_a, std::uint32_t unused_b);
void __fastcall sky_level_multi_render_0045bd40(
    void* self, void* unused_edx, std::uint32_t unused_a, std::uint32_t unused_b);

} // namespace porsche
