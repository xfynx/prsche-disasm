// Owner declarations for Run1886 (boundary of 00443250).
// Requested exact spelling in build-1846.log / build-1855.log:
//   ?startup_vtable_callee_00443250@porsche@@YIHPAX0H@Z
//   (int __fastcall porsche::startup_vtable_callee_00443250(void *,void *,int))
// The body matches the ABI: receiver in ECX (returned in EAX), EDX ignored,
// one stack argument at [esp+4] popped by ret 4. It copies 7 bytes from the
// pointer-valued third argument (dword at +0, byte at +4, word at +6) into
// the receiver, leaving receiver byte +5 untouched, and returns the receiver
// pointer in EAX. The requested int return and int third argument carry the
// same 32-bit values; no mangled-name correction is needed.
// No canonical porsche/ declaration exists; no data cells, no callees, no
// branches and no x87 use.
#pragma once
