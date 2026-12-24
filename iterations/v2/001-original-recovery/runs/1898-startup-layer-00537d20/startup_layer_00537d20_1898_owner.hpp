// Owner declarations for Run1898 (boundary of 00537d20).
// Requested ?sink_00537d20@porsche@@YAXPAX@Z (void __cdecl(void*)) matches the
// body: one cdecl pointer argument is loaded into ECX, dword [ECX+0xc] is
// split into two signed bitfields (EDX = (v<<4)>>20 arithmetic, EAX =
// (v<<20)>>20 arithmetic), then value, low and high are pushed and passed to
// 00537b40. The body adds 0xc and returns cdecl; the caller cleans the pointer
// argument. No absolute data cells and no x87 use.
// Run1709 startup_layer_00422df0_1709_owner.hpp declares the same transport
// symbol and ABI; this packet reuses that spelling.
// Unowned callee admission would expose: 00537b40 sink_00537b40 (cdecl three
// stack dwords, caller cleans; no canonical porsche/ declaration found).
// No data-cell owner conflicts found.
#pragma once
#include "startup_layer_00537d20_1898.hpp"
