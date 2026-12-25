// Owner declarations for Run2104 (boundary of 0041b130).
// Requested exact symbol in build-2090.log:
//   ?callee_0041b130@porsche@@YIXPAX0I@Z
//   (void __fastcall porsche::callee_0041b130(void*, void*, unsigned int))
// The 13-byte body 0041b130..0041b13c is:
//   mov al, byte ptr [esp+4]; mov byte ptr [ecx+0x118], al; ret 4
// ECX is the receiver (self), EDX is ignored, one stack dword is consumed by
// ret 4, and the return is void-typed. The requested fastcall ABI matches the
// body and Run2037's caller declaration exactly; no caller alignment is needed.
// No direct callees, no absolute data relocations, no data owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
}
