// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t jump_table_00406470[7];
extern std::uint32_t seed_005d102c;
extern std::uint32_t seed_005d1028;
extern std::uint32_t value_00655a0c;
extern void* table_00628bc0;
extern std::uint32_t vtable_005b252c[4];
void* __cdecl session_extension_allocate_0040b530(std::uint32_t);
void* __fastcall session_extension_helper_ctor_0040b510(void*,void*,void*);
void* __fastcall session_object_create_0040de10(void*,void*,std::uint32_t);
void __cdecl startup_frame_call_0049b090(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
void __fastcall session_extension_sub_tick_0040b4d0(void*,void*);
void __cdecl startup_call_00407820(std::uint32_t);
void* __fastcall startup_403e40_call_0040b5d0(void*,void*,void*);
std::uint32_t __cdecl startup_call_00407030(std::uint32_t);
std::uint32_t __fastcall startup_call_00405ed0(void*,void*,std::uint32_t);
void* __fastcall startup_call_0040cb40(void*,void*,std::uint32_t);
void __fastcall session_extension_c_tick_00406020(void* self, void* unused_edx);
}
