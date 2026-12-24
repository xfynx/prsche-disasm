// Owner declarations for Run1904 (boundary of 004817a0).
// Requested ?sink_004817a0@porsche@@YIPAXPAX0H@Z
// (void* __fastcall(void*, void*, int)) matches the 40-byte body: ECX is the
// receiver, EDX is ignored and overwritten by the stack argument, [esp+4] is
// the signed index, and both exits are ret 4. The body loads the table pointer
// [self+0x14], sign-extends byte [table+index], returns 0 when that byte is
// negative, otherwise loads the base pointer [self+0x1c] (a pointer to a dword
// containing the base), computes base + 56 * value (8*value - value, then *8)
// and returns that pointer in EAX.
// No canonical porsche/ declaration found in source/include; prior transport
// declaration in Run1802 startup_layer_00432230_1802_owner.hpp has the same
// signature and symbol.
// No data cells, no callees, no absolute data references and no x87 use.
// No data-cell owner conflicts found.
#pragma once
#include <cstdint>
namespace porsche {
}
