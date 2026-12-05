// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Canonical owner, declared only.
void __cdecl startup_network_free_0059f050(void* block);

// ECX=self, EDX unused, one stack flags word, RET 4, returns self.
void* __fastcall sky_vertex_base_dtor_0045f5f0(void* self, void* unused_edx, std::uint32_t flags);

} // namespace porsche
