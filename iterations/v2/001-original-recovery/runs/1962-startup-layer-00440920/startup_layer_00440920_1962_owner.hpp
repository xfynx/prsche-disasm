// Owner declarations for Run1962 (boundary of 00440920).
// Requested exact spelling in build-1932.log:
//   ?startup_vtable_callee_00440920@porsche@@YIXPAX0H@Z
//   (void __fastcall porsche::startup_vtable_callee_00440920(void*, void*, int))
// The 24-byte body matches that ABI: ECX is the receiver, EDX is ignored,
// one stack dword is read at [esp+4] (after the pushed ESI, [esp+8]), and the
// body exits with ret 4 (callee pops the one stack argument).
// Behavior: copies 16 dwords (64 bytes) with rep movsd from the address held
// in the stack argument into receiver+0x14c..receiver+0x18b. The requested
// int parameter is a 32-bit slot; the body uses its value as the source
// pointer of the copy. The mangled name is preserved because the ABI (ECX
// receiver, one stack dword, ret 4, void return) matches the body.
// Run1469 (startup_vtable_0043a560) declares this exact symbol and calls it
// with ECX=object and push source-pointer.
// No canonical porsche/ declaration exists for this VA.
// No absolute data cells, no direct callees, no x87 use.
// No data-cell owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall startup_vtable_callee_00440920(void* self, void* unused_edx,
                                               int arg);
}
