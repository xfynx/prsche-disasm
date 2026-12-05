// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// Canonical owner, declared only.
std::uint32_t __cdecl application_release_0059f050(void* address);

// Recovered providers, declared only.
void __fastcall scene_child_00468960(void* self, void* unused_edx);
void __fastcall sky_release_a_00460eb0(void* self, void* unused_edx);
void __fastcall sky_release_b_0045df20(void* self, void* unused_edx);

// ECX=self, EDX unused, plain RET. Releases 15 child slots (+0x2c), three map
// slots (+0x88), three singly owned objects (+0xf8, +0x74, +0x6c, +0x70) and
// four more (+0x78) through their virtual slot, then resets the vptr.
void __fastcall sky_map_source_dtor_0045c6a0(void* self, void* unused_edx);

} // namespace porsche
