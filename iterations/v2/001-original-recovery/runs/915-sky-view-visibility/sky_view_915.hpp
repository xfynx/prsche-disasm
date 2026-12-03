#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
namespace porsche {
extern const std::uint32_t sky_view_minimum_005b3e80;
extern const std::uint32_t sky_view_scale_005b3e84;
// ECX=this; no stack arguments, RET0.
void __fastcall sky_level_reset_view_0045aaf0(void*, void*);
// ECX=this; one 16-DWORD corner-array pointer, RET4; only AL is consumed.
std::uint8_t __fastcall sky_level_quad_visible_0045abb0(void*, void*, const std::uint32_t*);
}
