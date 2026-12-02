// Original Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run908: SkyLevel BasicSky/MultiSky destructor family.
#pragma once

#include <cstdint>

#include "porsche/application_alloc.hpp"

namespace porsche {

// Vtable cells proven by Run905 (typed extern boundaries; extents fixed there).
extern const void* sky_level_base_vtable_005b3e70[];
extern const void* sky_level_basic_sky_vtable_005b3e8c[];
extern const void* sky_level_multi_sky_vtable_005b3ea0[];

// Accepted Run883 canonical row destroyer (this in ECX, RET 0).
void __fastcall scene_sky_row_destroy_00468960(void* self, void* unused_edx);

// Original 00460eb0..00460eba (11B). Releases the owned member at +4.
void __fastcall sky_subobject_release_00460eb0(void* self, void* unused_edx);

// Original 0045df20..0045df41 (34B). Releases members at +0, +0x18 and +0x14.
void __fastcall sky_owned_block_destroy_0045df20(void* self, void* unused_edx);

// Original 0045b290..0045b334 (165B). SkyLevel_BasicSky base destructor.
void __fastcall sky_level_basic_sky_destroy_0045b290(void* self, void* unused_edx);

// Original 0045b270..0045b28b (28B). SkyLevel_BasicSky deleting destructor.
void* __fastcall sky_level_basic_sky_deleting_destroy_0045b270(
    void* self, void* unused_edx, std::uint32_t flags);

// Original 0045bc00..0045bcd3 (212B). SkyLevel_MultiSky base destructor.
void __fastcall sky_level_multi_sky_destroy_0045bc00(void* self, void* unused_edx);

// Original 0045bbe0..0045bbfb (28B). SkyLevel_MultiSky deleting destructor.
void* __fastcall sky_level_multi_sky_deleting_destroy_0045bbe0(
    void* self, void* unused_edx, std::uint32_t flags);

} // namespace porsche
