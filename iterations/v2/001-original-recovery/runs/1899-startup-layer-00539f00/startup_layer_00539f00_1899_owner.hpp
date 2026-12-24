// Owner declarations for Run1899 (boundary of 00539f00).
// Requested ?startup_vtable_callee_00539f00@porsche@@YIHPAX0@Z
// (int __fastcall(void*, void*)) matches the body: ECX is the receiver, EDX is
// ignored, the internal branch at L_00539f00_020 returns 0 when [self+8] is
// zero; otherwise the body decrements [self+8], sets byte [self+0x18]=1,
// writes [self+4] = base + ((old-1)<<6), increments [self+0x10] and returns
// that incremented counter in EAX. No callees, no absolute data cells and no
// x87 use. Run1459 startup_vtable_00443490_1459.hpp declares the same symbol
// and ABI; this packet reuses that spelling.
// No data-cell owner conflicts found.
#pragma once
#include "startup_layer_00539f00_1899.hpp"
