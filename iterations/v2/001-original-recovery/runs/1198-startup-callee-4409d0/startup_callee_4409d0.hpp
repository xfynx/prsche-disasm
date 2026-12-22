// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t bytes);
void* __fastcall context_empty_range_00505810(void* self, void* unused_edx, std::uint32_t arg);
void* __fastcall scene_stage_table_ctor_0044d0b0(void* self, void* unused_edx, void* owner, std::uint32_t capacity);
std::int32_t __cdecl formatter_entry_raw_005a0fbf(char* output, const char* format, const std::uint32_t* raw_arguments);
void __fastcall scene_stage_table_load_0044d270(void* self, void* unused_edx, const char* path, std::uint32_t zero);
std::uint8_t __fastcall child_005239b0(void* self, void* unused_edx, void* arg);
int __cdecl child_00523e20(void* a, void* b);
int __fastcall child_00523ad0(void* self, void* unused_edx, std::uint32_t, std::uint32_t);
void* __fastcall child_00523bc0(void* self, void* unused_edx, void* out, void* needle, void* values);
void* __cdecl application_context_member_storage_004211d0(std::uint32_t bytes, std::uint32_t mode);
void __cdecl callee_00441440(void* a0, void* a1, void* a2, void* a3);
void __cdecl application_context_clear_004237d0(void* address, std::uint32_t bytes, std::uint32_t value);
float __fastcall child_00523b20(void* self, void* unused_edx, void* text, float value);
void __fastcall callee_00441260(void* self, void* unused_edx, void* a, void* b);
void __fastcall child_00523aa0(void* self, void* unused_edx);
extern std::uint32_t data_00628130;
extern std::uint32_t data_0065b928;
extern std::uint32_t data_0065b2b8;
void* __fastcall child_004409d0(void* self, void* unused_edx, void* arg);
}
