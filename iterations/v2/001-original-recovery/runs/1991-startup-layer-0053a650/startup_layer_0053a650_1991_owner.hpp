// Owner declarations for Run1991 (boundary of 0053a650).
// Requested exact spelling in build-1966.log:
//   ?startup_vtable_callee_0053a650@porsche@@YAXPAX0@Z
//   (void __cdecl porsche::startup_vtable_callee_0053a650(void*, void*))
// The 103-byte body at 0053a650..0053a6b7 matches that ABI: two stack
// arguments at [esp+4] source and [esp+8] destination, plain ret, void result.
// Canonical declaration reused: Run1469 startup_vtable_0043a560_1469.hpp
// declares startup_vtable_callee_0053a650 as void __cdecl(void*, void*);
// Run1469's vtable_slot_0043a560 calls it. No registry owner and no
// source/recovered definition existed before this packet.
// Behavior: loads 16 dwords from source and writes them to destination,
// transposing a 4x4 dword matrix. Destination offsets 0x00/0x04/0x08/0x0c
// receive source 0x00/0x10/0x20/0x30; dest 0x10/0x14/0x18/0x1c receive
// source 0x04/0x14/0x24/0x34; dest 0x20/0x24/0x28/0x2c receive source
// 0x08/0x18/0x28/0x38; dest 0x30/0x34/0x38/0x3c receive source
// 0x0c/0x1c/0x2c/0x3c. No data cells, no callees, no owner conflicts, no x87.
#pragma once
#include <cstdint>
namespace porsche {
void __cdecl startup_vtable_callee_0053a650(void* source, void* destination);
}
