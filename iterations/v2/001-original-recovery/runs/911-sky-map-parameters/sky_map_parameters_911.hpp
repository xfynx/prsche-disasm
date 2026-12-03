// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "render_surface_init_511.hpp"
#include "scene_flare_ctor_885.hpp"
#include "scene_stage_58b80_ctor_821.hpp"

namespace porsche {

// Original readonly binary32 constant at 005b2448, absent from accepted owners.
extern const float sky_map_minus_half_005b2448;

// ECX=this; dimension followed by five raw binary32 words on stack; RET24.
void* __fastcall sky_map_ctor_00460ec0(
    void* self, void* unused_edx, std::int32_t dimension, std::uint32_t width,
    std::uint32_t curvature, std::uint32_t elevation, std::uint32_t angle,
    std::uint32_t scale);

// ECX=this; five raw binary32 stack words; RET20. Matches Run909 transport.
void __fastcall sky_map_parameters_00460f40(
    void* self, void* unused_edx, std::uint32_t width, std::uint32_t curvature,
    std::uint32_t elevation, std::uint32_t angle, std::uint32_t scale);

} // namespace porsche
