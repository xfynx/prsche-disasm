// Owner declarations for Run1906 (boundary of 00443270).
// Requested build-1855/1875 mangling
//   ?startup_vtable_callee_00443270@porsche@@YIHPAX0H@Z
// (int __fastcall(void*, void*, int), ret 4) is DISPROVED by the 41-byte body:
// it reads four stack dwords at [esp+4], [esp+8], [esp+0xc] (low byte and high
// word) and [esp+0x10], and both writes and exit use ret 0x10. The corrected
// declaration keeps the requested int return and ECX receiver but has four
// stack int arguments:
//   ?startup_vtable_callee_00443270@porsche@@YIHPAX0HHHH@Z
// Body behavior: ECX is the receiver (copied to EAX and returned), EDX is
// ignored and overwritten with stack arg2; dword arg1 -> [self], dword arg2 ->
// [self+4], byte arg3 -> [self+8], high word of arg3 -> [self+0xa], dword arg4
// -> [self+0xc]. Run1451's declaration/call site still uses the disproved
// one-stack-argument symbol and must be corrected before admission can pair it
// with this body.
// No data cells, no callees, no absolute data references and no x87 use.
// No data-cell owner conflicts found. Ghidra's provisional prototype is
// void __thiscall FUN_00443270(undefined4*, undefined4, undefined4,
// undefined4, undefined4) (five total arguments, matching four stack args).
#pragma once
#include <cstdint>
namespace porsche {
}
