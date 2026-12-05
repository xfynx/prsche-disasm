// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

extern float _DAT_005b24a8; // canonical Run221 owner
extern float _DAT_005b2624; // canonical Run468 owner

namespace porsche {

extern const float rectangle_zero_005b23f8; // canonical Run382 owner

// Recovered in this run; 0045f630 is called by 0045f790.
void __fastcall sky_vertex_grid_0045f630(void* self, void* unused_edx, std::uint32_t, std::uint32_t);
void __fastcall sky_vertex_apply_0045f790(void* self, void* unused_edx, std::uint32_t, std::uint32_t, std::uint32_t);

// Unproved tail method reached by 0045f630; controlled fixture endpoint.
void __fastcall sky_vertex_tail_0045f9e0(void* self, void* unused_edx);

} // namespace porsche
