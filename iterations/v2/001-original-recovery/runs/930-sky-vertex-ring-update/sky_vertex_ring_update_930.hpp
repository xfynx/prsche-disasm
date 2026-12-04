// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Original readonly binary32 at 005b3f30 (raw 0x3d088889); Run679 inlined the
// same literal without a duplicate global.
extern const float sky_vertex_inv30_005b3f30;

// Canonical provider, declared only (Run913 owner).
float __cdecl rand_unit_005561d0();

// ECX=self, EDX unused, one stack DWORD, RET 4.
void __fastcall sky_vertex_ring_update_0045ee80(void* self, void* unused_edx, std::uint32_t column);

} // namespace porsche
