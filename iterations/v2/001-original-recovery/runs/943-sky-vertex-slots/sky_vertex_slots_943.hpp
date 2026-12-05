// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

#include "sky_vertex_parameters_931.hpp"

extern float _DAT_005b24a8; // canonical Run221 owner

namespace porsche {

// Canonical providers, declared only.
void* __cdecl application_allocate_array_0059eff0(std::uint32_t bytes);
double __cdecl math_fcos_tau_005327f0(float);
double __cdecl math_fsin_tau_005327e0(float);

// New readonly storage in this run; 005b3f38 is Run931's canonical owner.
extern const float sky_vertex_slot_scale_005b3f4c;

// Recovered in this run (mutually recursive slots).
void __fastcall sky_vertex_slot_0045f470(void* self, void* unused_edx, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __fastcall sky_vertex_slot_0045f870(void* self, void* unused_edx, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);

// Recovered in Run942; declared only.
void __fastcall sky_vertex_tail_0045f9e0(void* self, void* unused_edx);

} // namespace porsche
