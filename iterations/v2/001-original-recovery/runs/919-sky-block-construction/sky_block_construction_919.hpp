#pragma once
#include <cstdint>
extern float _DAT_005b24a8; // canonical global Run221 owner
namespace porsche {
extern const float rectangle_zero_005b23f8; // canonical Run382
extern const float sky_block_minimum_005b2580; // canonical Run916
void* __cdecl application_allocate_array_0059eff0(std::uint32_t);
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t);
float __cdecl rand_unit_005561d0();
void __fastcall sky_block_create_0045e160(void*, void*, std::uint32_t);
void* __fastcall sky_owned_block_construct_0045dd90(void*, void*, void*, void*, void*, void*, std::uint32_t);
bool __fastcall sky_owned_block_opaque_0045e110(void*, void*);
bool __fastcall sky_texture_opaque_0045e5e0(void*, void*);
}
