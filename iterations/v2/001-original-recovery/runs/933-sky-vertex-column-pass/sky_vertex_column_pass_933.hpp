// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

extern float _DAT_005b24a8; // canonical Run221 owner, global namespace

namespace porsche {

extern const float rectangle_zero_005b23f8; // Run382 owner

// Unproved 207-byte child 005a1f55: cdecl, one double argument, double result.
double __cdecl sky_vertex_column_child_005a1f55(double value);

// ECX=self, EDX unused, two stack arguments (pointer, integer), RET 8.
void __fastcall sky_vertex_column_pass_0045ed40(void* self, void* unused_edx, const void* arguments, std::uint32_t step);

} // namespace porsche
