// Owner declarations for Run1651. The four data cells have no C++ owner
// (Ghidra only); the callees reuse existing spellings where they exist.
#pragma once
#include <cstdint>
namespace porsche {
extern void* data_005b2bf0;
extern void* data_005b2bf4;
extern void* data_005b2bfc;
extern char application_object_heap_name_005e8e50[32];
unsigned int __cdecl callee_0041e160();
unsigned int __cdecl callee_00536da0(void*, void*);
void __fastcall callee_0041a510(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t);
unsigned int __cdecl callee_004205e0(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
unsigned int __fastcall callee_00430ed0(void*, void*, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
}
