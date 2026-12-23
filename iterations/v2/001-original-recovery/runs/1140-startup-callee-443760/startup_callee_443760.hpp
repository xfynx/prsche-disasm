// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_state.hpp"
namespace porsche {
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t);
void* __cdecl application_allocate_array_0059eff0(std::uint32_t);
int __cdecl formatter_entry_005a0fbf(char*,const char*,...);
void* __fastcall scene_stage_table_ctor_0044d0b0(void* self, void* unused_edx, void* owner, std::uint32_t capacity);
void __fastcall scene_stage_table_load_0044d270(void* self, void* unused_edx, const char* path, std::uint32_t zero);
void* __fastcall render_resource_node_state_ctor_005379d0(void* self, void* unused_edx);
void* __cdecl render_debug_font_create_0053c6c0(const void* font_data);
void __cdecl render_service_set_ops_0053c8d0(void* ops_table);
void* __cdecl resource_open_0059d8e0(const char* path, std::uint32_t flags);
void* __cdecl shape_find_entry_0053c640(const void* shape, const void* tag);
void* __cdecl render_display_texture_create_00535950(std::uint32_t w, std::uint32_t h, std::uint32_t bits, std::uint32_t flags);
void __cdecl render_display_release_texture_00533f80(void* texture);
void* __fastcall child_0043fef0(void* self, void* unused_edx);
void __cdecl child_00441070(void* param);
void* __fastcall child_0044a5e0(void* self, void* unused_edx, void* owner, std::uint32_t capacity);
void __fastcall child_00447920(void* self, void* unused_edx, void* arg1, std::uint32_t flags);
void __cdecl child_00444130(void* a0, void* a1, unsigned int a2, unsigned int a3, void* a4, int a5, int a6);
std::uint8_t __fastcall child_005239b0(void* self, void* unused_edx, void* arg);
int __cdecl child_00523e20(void* a, void* b);
int __fastcall child_00523ad0(void* self, void* unused_edx, std::uint32_t, std::uint32_t);
void __fastcall child_00523aa0(void* self, void* unused_edx);
void* __cdecl child_005345a0(void* self, void* argument);
extern std::uint32_t sky_global_00611614;
extern std::uint32_t data_00628130;
extern std::uint32_t sky_global_006115e8;
extern std::uint32_t data_0065b300;
extern std::uint32_t sky_global_00611600;
extern std::uint32_t sky_global_006115fc;
extern std::uint32_t sky_global_00611608;
extern std::uint32_t sky_global_00611604;
extern std::uint32_t sky_global_006115ec;
extern std::uint32_t sky_global_0061160c;
extern std::uint32_t sky_global_00611610;
extern std::uint32_t data_0065b928;
extern std::uint32_t sky_global_006115f8;
extern std::uint32_t sky_global_006115f4;
extern void* render_service_ops_005dec08;
extern void* table_005dec18[8];
extern const char* table_005cdafc[5];
extern const char string_005cddb0[];
extern const char string_005cdda0[];
extern const char string_005cdd90[];
extern const char string_005cccc8[];
extern const char string_005cdd88[];
extern const char string_005cdd80[];
extern const char string_005cdd70[];
extern const char string_005cdad8[];
extern const char string_005cd658[];
extern const char string_005cdd64[];
extern const char string_005cdd5c[];
void __cdecl child_00443760();
}
