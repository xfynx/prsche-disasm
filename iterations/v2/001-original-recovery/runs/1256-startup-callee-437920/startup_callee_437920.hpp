// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
void* __fastcall child_004414c0(void* self, void* unused_edx, void* first, std::uint32_t second, std::uint32_t third, std::uint32_t fourth);
void* __fastcall child_00473150(void* self, void* unused_edx);
void* __fastcall child_0043ee10(void* self, void* unused_edx, void* arg);
extern std::uint32_t data_0065b928;
extern const void* startup_vtable_005b3620[];
extern const void* startup_vtable_005b3600[];
void* __fastcall callee_00437920(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int);
}
