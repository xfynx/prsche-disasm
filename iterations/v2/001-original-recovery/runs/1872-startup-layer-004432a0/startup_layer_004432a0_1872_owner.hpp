// Owner declarations for Run1872 (boundary of 004432a0).
// Requested exact spelling in build-1855.log:
//   ?startup_vtable_callee_004432a0@porsche@@YIHPAX0@Z
//   (int __fastcall porsche::startup_vtable_callee_004432a0(void *,void *))
// The body matches it: receiver pointer in ECX, EDX ignored, plain ret, and
// the dword at [receiver+0x54] returned in EAX.
// No canonical porsche/ declaration, no data cells, no callees, no x87 use.
#pragma once
