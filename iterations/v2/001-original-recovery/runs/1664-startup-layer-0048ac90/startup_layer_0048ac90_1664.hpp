// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/file_events.hpp"
namespace porsche {
int __cdecl child_005a283c(char*, const char*, ...);
int __cdecl formatter_entry_005a0fbf(char*, const char*, ...);
std::uint32_t __cdecl network_address_parse_0055d5e0(void*, const char*, std::uint32_t, void*);
int __cdecl callee_0055d370(void*, unsigned int, unsigned int, unsigned int);
extern const char network_format_five_005d067c[];
extern const char network_format_four_005d0670[];
unsigned int __fastcall network_client_connect_0048ac90(void* self, void* unused_edx, const char* text, unsigned int port);
}
