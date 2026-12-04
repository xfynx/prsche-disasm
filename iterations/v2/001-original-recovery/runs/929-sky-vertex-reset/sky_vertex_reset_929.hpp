// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Canonical providers, declared only: Run913 rand unit and the still-unproved
// 0045ee80 vertex child reached at the end of this body.
float __cdecl rand_unit_005561d0();
void __fastcall sky_vertex_child_0045ee80(void* self, void* unused_edx, std::uint32_t enabled);

// ECX=self, EDX unused, plain RET. Reinitializes the 13-entry ring at +0x138,
// rewrites two 8-byte-stride regions and notifies the child.
void __fastcall sky_vertex_reset_0045f3c0(void* self, void* unused_edx);

} // namespace porsche
