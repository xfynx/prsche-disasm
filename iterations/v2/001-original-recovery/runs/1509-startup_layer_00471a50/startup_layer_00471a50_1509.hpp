// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern std::uint32_t context_entry_cursor_0062893c;
extern void* context_entry_list_00628938;
extern std::uint32_t context_entry_defaults_005bb2b0;
extern std::uint32_t context_entry_defaults_005bb2b4;
extern std::uint32_t context_entry_defaults_005bb2b8;
void* __fastcall context_entry_create_00471a50(void* self, void* unused_edx, unsigned int index);
}
