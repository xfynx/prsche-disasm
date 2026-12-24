// Owner declarations for Run1946 (boundary of 00441180).
// Requested exact spelling in build-1877.log / build-1878.log / build-1879.log:
//   ?startup_vtable_callee_00441180@porsche@@YIHPAX0HH@Z
//   (int __fastcall porsche::startup_vtable_callee_00441180(void*, void*, int, int))
// The 50-byte body at 00441180..004411b1 matches it: ECX is the receiver,
// EDX is ignored, two stack arguments are consumed (`ret 8`), and the result
// is returned in EAX. It loads the table pointer from [self+0x58]; when null
// it returns 0. Otherwise it computes index = b + 3*(a & 0xff), reads the
// dword at table[8 + 4*index], and calls
// startup_context_table_lookup_0044d320([self+0x50], table, 0, value)
// returning that callee's EAX. No globals and no x87.
// Provided callee reused: 0044d320 startup_context_table_lookup_0044d320
// (Run646; admitted porsche_game_entry_bridges.lib defines
// ?startup_context_table_lookup_0044d320@porsche@@YIPAXPAX0II@Z; fastcall,
// two stack dwords, ret 8).
// No data-cell owners or owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void* __fastcall startup_context_table_lookup_0044d320(void* self, void* unused_edx,
    std::uint32_t key0, std::uint32_t key1);
int __fastcall startup_vtable_callee_00441180(void* self, void* unused_edx, int a, int b);
}
