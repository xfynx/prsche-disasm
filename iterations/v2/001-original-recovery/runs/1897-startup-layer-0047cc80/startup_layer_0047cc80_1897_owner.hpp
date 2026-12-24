// Owner declarations for Run1897 (boundary of 0047cc80).
// Requested ?sink_0047cc80@porsche@@YIPAXPAX0I@Z
// (void* __fastcall(void*, void*, unsigned int)) matches the body: ECX is
// the receiver, EDX is ignored, one stack dword is forwarded to 00477ba0 with
// the receiver in ECX, then [self] is set to 0x5b477c, bytes [self+4] and
// [self+5] are cleared with AL=0, EAX returns self and ret 4 cleans the stack
// argument. No x87 use. No absolute data cells.
// Run1701 startup_layer_004879d0_1701_owner.hpp declares the same transport
// symbol and ABI; this packet reuses that spelling.
// Unowned callee admission would expose: 00477ba0 sink_00477ba0 (fastcall ECX
// receiver + one stack dword, ret 4, returns receiver). Its declaration is
// run-local transport, matching Run1701/Run1748/Run1758/Run1759 headers.
// No data-cell owner conflicts found.
#pragma once
#include "startup_layer_0047cc80_1897.hpp"
