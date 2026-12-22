// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_state.hpp"
namespace porsche {
void* __cdecl allocate_00531ca0(const char*, std::int32_t, std::uint32_t);
void __cdecl callee_0049c6c0(void*);
void __cdecl callee_0049ca30(void*);
void __cdecl callee_00406ef0(void*);
void __cdecl callee_00406d50(void*);
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t);
void* __fastcall callee_00437920(void* self, void* unused_edx, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
std::int32_t __cdecl formatter_entry_005a0fbf(char*, const char*, ...);
void __fastcall callee_00443db0(void* self, void* unused_edx, void*);
std::uint32_t __cdecl formatter_compare_005a134b(std::uint32_t, std::uint32_t, const void*, const void*, std::uint32_t);
void* __fastcall callee_00478ea0(void* self, void* unused_edx, std::uint32_t);
extern std::uint32_t data_00658080;
extern std::uint32_t data_00657420;
extern std::uint32_t data_0065741c;
extern std::uint32_t data_0065b300;
extern const char string_005cc598[];
extern const char string_005cc590[];
extern const char string_005cc588[];
extern const char string_005cc570[];
extern const char string_005cc558[];
void __cdecl child_00410d60(void* object, std::int32_t index);
}
