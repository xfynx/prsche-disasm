// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run906: SkyLevel_Base and SkyMapSource_Texture deleting destructors.
#pragma once

#include <cstdint>

namespace porsche {

// Vtable cells proven by Run905 (typed extern boundaries; extents fixed there).
extern const void* sky_level_base_vtable_005b3e70[];
extern const void* sky_map_source_vtable_005b3ee8[];

// Accepted canonical Run078 allocator release (cdecl, one pointer argument).
void __cdecl application_release_0059f050(void* object);

// Original 0045aac0..0045aadf (32B). SkyLevel_Base deleting destructor.
void* __fastcall sky_level_base_destroy_0045aac0(
    void* self, void* unused_edx, std::uint32_t flags);

// Original 0045e660..0045e67f (32B). SkyMapSource_Texture deleting destructor.
void* __fastcall sky_map_source_destroy_0045e660(
    void* self, void* unused_edx, std::uint32_t flags);

} // namespace porsche
