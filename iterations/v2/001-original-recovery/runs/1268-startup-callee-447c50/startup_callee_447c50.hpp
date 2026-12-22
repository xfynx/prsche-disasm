// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
unsigned int __cdecl scene_shape_table_count_00537f30(void const*);
void __cdecl scene_shape_table_tag_00537f60(void const*, int, unsigned int*);
void* __cdecl application_context_member_storage_004211d0(unsigned int, unsigned int);
void __cdecl application_context_clear_004237d0(void*, unsigned int, unsigned int);
void* __cdecl application_allocate_array_0059eff0(unsigned int);
unsigned int __cdecl application_release_0059f050(void*);
void __cdecl context_table_release_0059ecd0(void*);
void __cdecl heap_enter_005322b0(void*);
void __cdecl heap_leave_005322c0(void*);
int __cdecl crt_atoi_005a1f4a(char const*);
void __cdecl child_00448840(void*, void*, void*);
void __fastcall child_004481c0(void*, void*, void*, void*);
void __cdecl child_004483d0(void*, void*, void*, std::uint32_t);
void __cdecl child_004485a0(void*, void*);
extern std::uint32_t startup_global_005e4fe8;
void __fastcall child_00447c50(void* self, void* unused_edx, void* table, void* range);
}
