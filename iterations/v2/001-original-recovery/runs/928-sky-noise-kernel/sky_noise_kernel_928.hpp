// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>
#include "scene_noise_seed_732.hpp"
#include "sky_select_blend_917.hpp"
#include "render_surface_init_511.hpp"

namespace porsche {

// Original readonly binary32 -10000 at 005b2760; absent from accepted owners.
extern const float sky_noise_offset_005b2760;

// Three binary32 stack arguments, cdecl. The unrounded result stays in ST0;
// the void declaration avoids a compiler-mandated binary32/64 conversion.
// Tables 00619804/00619c30 are Run732 runtime state; 005b2600, 005b23f0 and
// 005b24a8 reuse the canonical Run917, Run511 and Run221 scalars.
void __cdecl sky_noise_kernel_0044f2f0(float, float, float);

} // namespace porsche
