// Owner declarations for Run2122 (boundary of 00466a90).
// Requested symbol in build-2099.log:
//   ?startup_vtable_callee_00466a90@porsche@@YIHPAX0@Z
//   (int __fastcall porsche::startup_vtable_callee_00466a90(void*, void*))
// The 208-byte body 00466a90..00466b5f DISPROVES the two-parameter fastcall
// ABI: after `sub esp,0x10` it reads a third argument from [esp+0x14]
// (entry [esp+4]) as a 16-byte key/entry pointer, copies that 16-byte record
// ([eax+0..+4 dwords, +8 byte, +0xa word, +0xc dword]) into its local frame,
// and exits with `ret 4`, consuming one stack dword. The true ABI is
// __fastcall with ECX=self, EDX=unused, one stack argument (const void* entry),
// and `ret 4`, returning the incremented tree count in EAX:
//   int __fastcall startup_vtable_callee_00466a90(void*, void*, const void*)
//   ?startup_vtable_callee_00466a90@porsche@@YIHPAX0PBX@Z
// CALLER ALIGNMENT REQUIRED (recorded, not applied):
//   Run1451 (startup_vtable_0044ffc0_1451.hpp, its native-fixture.cpp.in
//   transport stub, and the call site in startup_vtable_0044ffc0_1451.cpp)
//   declares `int __fastcall startup_vtable_callee_00466a90(void* self,
//   void* unused)` (YIHPAX0@Z). Its call site currently pushes no explicit
//   entry pointer and relies on a stale stack dword left by the preceding
//   0044fe90 call for the callee's `ret 4`. Alignment requires the third
//   parameter (a valid 16-byte entry pointer) in the declaration and at the
//   call site.
//
// Reused provided callee (admitted build a2099):
//   004314c0 scene_rb_tree_rebalance_004314c0 (Run818:
//            void __cdecl(void* node, void** root_ptr), plain RET; admitted
//            library defines ?scene_rb_tree_rebalance_004314c0@porsche@@YAXPAXPAPAX@Z).
//
// Unowned direct callee admission would expose (transport declaration only):
//   00466db0 sink_00466db0: 109-byte body 00466db0..00466e1c, ECX/EDX unused,
//            one stack argument (16-byte entry pointer) at [esp+4], returns
//            a newly linked node pointer in EAX and exits RET 4. Its body uses
//            data cell 005e4fe8 and calls 005322b0/005322c0/0059eeb0, but it
//            remains unowned here.
// Data: no absolute data relocation in 00466a90; all tree/receiver state is
// caller-owned arena memory (self+0xc -> tree context, sentinel, nodes, count).
#pragma once
#include <cstdint>
namespace porsche {
void __cdecl scene_rb_tree_rebalance_004314c0(void* node, void** root_ptr);
void* __fastcall sink_00466db0(void* self, void* unused_edx, const void* entry);
}
