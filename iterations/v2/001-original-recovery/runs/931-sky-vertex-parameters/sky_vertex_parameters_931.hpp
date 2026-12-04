// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

extern float _DAT_005b24a8; // canonical Run221 owner, global namespace

namespace porsche {

// Canonical owners, declared only.
extern const float rectangle_zero_005b23f8;              // Run382
extern const std::uint32_t audio_coded_quarter_005b2468; // Run552
double __cdecl math_fcos_tau_005327f0(float);             // Run913
double __cdecl math_fsin_tau_005327e0(float);             // Run913

// New readonly storage owned by this run.
extern const float sky_vertex_inv180_005b3f34;
extern const float sky_vertex_quarter_milli_005b3f38;
extern const float sky_vertex_neg_inv360_005b3f3c;
extern const double sky_vertex_hundredth_005b2bc0;

// ECX=self, EDX unused, one stack pointer, RET 4. Recomputes vertex
// parameters from a caller-supplied pair array.
void __fastcall sky_vertex_parameters_0045f1b0(void* self, void* unused_edx, const void* parameters);

} // namespace porsche
