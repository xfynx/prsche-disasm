// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Canonical Run983 linker symbol (?sky_vertex_child_0045ee80@porsche@@YIXPAX0I@Z)
// bound to Run930's proved sky_vertex_ring_update_0045ee80 (ECX=self, EDX unused,
// one stack DWORD, RET 4).
void __fastcall sky_vertex_child_0045ee80(
    void* self, void* unused_edx, std::uint32_t enabled);

// Canonical Run983 linker symbol (?sky_vertex_column_child_005a1f55@porsche@@YANN@Z):
// 207-byte MSVC6 CRT floor(double) at 005a1f55..005a2023.
double __cdecl sky_vertex_column_child_005a1f55(double value);

} // namespace porsche
