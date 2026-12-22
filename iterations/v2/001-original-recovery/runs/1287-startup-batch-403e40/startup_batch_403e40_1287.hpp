// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_state.hpp"
#include "porsche/application_services_next.hpp"
namespace porsche {
extern unsigned char fixture_arena[0x10000];
extern const float rectangle_zero_005b23f8;
extern float session_tick_scalar_005b2470;
extern float data_005b2480;
extern float _DAT_005b24a8;
extern float session_float_005b2518;
extern float session_float_005b251c;
extern float session_float_005b2520;
extern float session_float_005b2524;
extern void* session_extension_vtable_address_005b252c[2];
extern unsigned char session_record_a_005cbea0[0x80];
extern unsigned char session_record_a_005cbea4[0x80];
extern unsigned char session_record_a_005cbea8[0x80];
extern unsigned char session_record_a_005cbeac[0x80];
extern unsigned char session_record_b_005cbeb0[0x400];
extern unsigned char session_index_table_005cbedc[0x100];
extern unsigned char session_record_c_005cbee8[0x400];
extern unsigned char session_pair_table_005cbfc0[0x200];
extern unsigned char session_pair_table_005cbfc4[0x200];
extern std::uint32_t session_random_state_005d1028;
extern std::uint32_t session_random_multiplier_005d102c;
extern void* session_ext_type_table_005e6774[64];
extern void* session_ext_tuning_ptr_005e752c;
extern std::int32_t session_ext_scale_005e7540;
extern std::int32_t session_ext_primary_count_005e8ae8;
extern void* session_ext_primary_list_005e8e2c[64];
extern std::uint32_t startup_sequence_word_00606ac4;
extern void* track_road_data_00628bc0;
extern std::uint32_t session_random_product_00655a0c;
extern std::int32_t session_ext_speed_mode_006573f0;
extern void* session_extension_d_switch_table_004050a4[10];
std::uint32_t __fastcall startup_403e40_call_00403850(void*, void*, std::uint32_t, std::uint32_t);
void __fastcall startup_403e40_call_00403ba0(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
void __fastcall startup_403e40_call_00403bd0(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
std::uint32_t __fastcall startup_403e40_call_00403c00(void*, void*, std::uint32_t, std::uint32_t);
void __fastcall startup_403e40_call_00405110(void*, void*);
std::uint32_t __fastcall startup_403e40_call_00405220(void*, void*);
std::uint32_t __fastcall startup_403e40_call_00405440(void*, void*);
unsigned int __cdecl startup_403e40_call_004071e0(void* object);
void __cdecl startup_403e40_call_00407890(void*, int, int, int, int);
void __cdecl startup_403e40_call_004079c0(void*, int, int, void const*, void const*);
void __cdecl startup_403e40_call_00407af0(void*, int, int, float, void const*);
void __cdecl startup_403e40_call_0040a850(void* object, std::uint32_t value);
void __fastcall session_extension_sub_tick_0040b4d0(void*, void*);
void* __fastcall session_extension_helper_ctor_0040b510(void*, void*, void*);
void* __cdecl session_extension_allocate_0040b530(std::uint32_t);
void* __fastcall startup_403e40_call_0040b5d0(void*, void*, void*);
void* __fastcall startup_403e40_call_0040cb60(void* self, void* unused_edx, void* a1, void* a2, void* a3, void* a4, void* a5, void* a6, void* a7, void* a8);
void __fastcall startup_403e40_call_0040cca0(void*, void*, void*, void*);
void __fastcall startup_403e40_call_0040cd50(void*, void*, std::uint32_t, std::uint32_t);
void* __fastcall startup_403e40_call_0040dba0(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __fastcall startup_403e40_call_0040dc50(void*, void*, std::uint32_t);
void* __fastcall startup_403e40_call_0040de10(void*, void*, void*);
void* __fastcall startup_403e40_call_0040e180(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t);
std::uint32_t __fastcall startup_403e40_call_0040e330(void*, void*, float);
float __cdecl startup_403e40_call_0040e6e0(std::uint32_t, std::uint32_t);
float __cdecl startup_403e40_call_0040e740(std::uint32_t, std::uint32_t);
void __cdecl startup_403e40_call_0040f540(void* object, std::uint32_t mode);
void __fastcall sky_map_source_noop_005258a0(void*, void*, std::uint32_t);
void __cdecl heap_copy_dispatch_005323e0(void*, const void*, std::uint32_t);
void __fastcall session_extension_vtable_release_005b252c(void*, void*, std::uint32_t);
void __fastcall session_extension_d_tick_00403e40(void* self, void* unused_edx);
}
