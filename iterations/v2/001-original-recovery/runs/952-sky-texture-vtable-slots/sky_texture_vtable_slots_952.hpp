// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Canonical owner, declared only.
void __cdecl startup_network_free_0059f050(void* block);

// 0045e660: ECX=self, one stack flags word, RET 4, returns self. Deleting
// destructor shared by the SkyMapSource_Texture base tables 005b3ee8/005b3ef4.
void* __fastcall sky_texture_dtor_0045e660(void* self, void* unused_edx, std::uint32_t flags);

// 005258a0: three-byte stub in table 005b3ef4 slot 1, RET 4, no effect.
void __fastcall sky_texture_noop_005258a0(void* self, void* unused_edx, std::uint32_t argument);

} // namespace porsche
