// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Canonical owner (Run heap/alloc source), declared only.
void __cdecl startup_network_free_0059f050(void* block);

// Existing vtable identities stored by this destructor.
extern const void* const sky_vertex_vtable_005b3f28[2];
extern const void* const sky_vertex_base_vtable_005b3f1c[5];

// ECX=self, EDX unused, one stack flags word, RET 4, returns self.
void* __fastcall sky_vertex_dtor_0045ebe0(void* self, void* unused_edx, std::uint32_t flags);

} // namespace porsche
