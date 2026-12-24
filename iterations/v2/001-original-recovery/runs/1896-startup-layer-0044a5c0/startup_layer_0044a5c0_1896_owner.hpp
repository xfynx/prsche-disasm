// Owner declarations for Run1896 (boundary of 0044a5c0).
// Requested ?sink_0044a5c0@porsche@@YIPAXPAX0IIII@Z
// (void* __fastcall(void*, void*, unsigned int, unsigned int, unsigned int,
// unsigned int)) matches the body: ECX is the receiver, EDX is ignored, the
// four stack dwords are copied to [self+0..+0xc], EAX returns self and ret 0x10
// cleans the four stack arguments. No callees, no data cells, no x87 use.
// Run1729 startup_layer_0044a770_1729_owner.hpp declares the same transport
// symbol and ABI; this packet reuses that spelling.
// No data-cell owner conflicts (the body references no absolute data cells).
#pragma once
#include "startup_layer_0044a5c0_1896.hpp"
