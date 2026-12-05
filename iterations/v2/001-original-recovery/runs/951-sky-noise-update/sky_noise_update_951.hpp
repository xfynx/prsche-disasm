// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>
#include "sky_noise_source_923.hpp"
#include "render_surface_init_511.hpp"

namespace porsche {

extern const float sky_noise_limit_005b3f10;

// Canonical providers, declared only.
void __cdecl sky_noise_live_0044f2f0(float, float, float);
std::int64_t __cdecl audio_stream_ftol_005a0f98();

// ECX=self, EDX unused, one stack word, RET 4.
void __fastcall sky_noise_update_0045e7e0(void* self, void* unused_edx, std::uint32_t parameter);

} // namespace porsche
