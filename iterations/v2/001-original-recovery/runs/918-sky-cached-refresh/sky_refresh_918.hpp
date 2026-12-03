#pragma once
#include <cstdint>
namespace porsche {
extern void* scene_route_sky_bytes_00627e38;
extern void* scene_route_sky_aux_00627e3c;
extern const std::int32_t sky_offset_matrix_005cf144[96];
std::uint32_t __cdecl render_seed_prng_next_00538040();
void* __fastcall sky_gradient_address_0045cc20(void*, void*, std::uint32_t, std::uint32_t);
void __fastcall sky_pixel_row_update_0045e550(void*, void*, std::uint32_t);
// Existing Run916 caller ignores AL. Original AL is explicitly preserved by this void binding.
void __fastcall sky_block_refresh_0045e3d0(void*, void*, std::uint32_t);
}
