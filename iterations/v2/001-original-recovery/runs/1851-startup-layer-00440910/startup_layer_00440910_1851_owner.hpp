// Owner declarations for Run1851 (boundary of 00440910).
// Requested ?startup_vtable_callee_00440910@porsche@@YIXPAX0H@Z
// (void __fastcall porsche::startup_vtable_callee_00440910(void*, void*, int))
// matches the 13-byte body: ECX is the receiver, EDX is unused, the single
// stack argument at [esp+4] is widened into EAX and stored at [ECX+0x18c], and
// the callee pops the one four-byte argument with RET 4. The function returns
// void; EAX/ECX/EDX are left as caller-saved scratch.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in source/recovered or runs/*/*.cpp (Run1469 is only a call
// site and fixture), and unresolved in build-1845.log.
// No canonical porsche/ declaration was found for this body, so the run-local
// declaration is used. No callees, no data cells, no x87 use.
#pragma once
