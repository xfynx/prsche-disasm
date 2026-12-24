// Owner declarations for Run1970 (boundary of 00440940).
// Requested symbol in build-1966.log:
//   ?startup_vtable_callee_00440940@porsche@@YIXPAX00@Z
//   (void __fastcall porsche::startup_vtable_callee_00440940(void*, void*, void*))
// The 71-byte body disproves the requested one-stack-argument ABI. It reads
// two stack dwords: [esp+8] at entry (the receiver-array index) and, after
// sub esp,0x1c / push ebx, [esp+0x24] (entry [esp+4], the entry pointer),
// and exits with ret 8. ECX is the receiver (store into receiver+0xdc+index*4
// and later receiver for the commit call), EDX is ignored. Corrected ABI:
//   void __fastcall startup_vtable_callee_00440940(
//       void* self, void* unused_edx, void* entry, int index);
// Corrected mangled symbol: ?startup_vtable_callee_00440940@porsche@@YIXPAX00H@Z
// Callers that must be aligned before admission:
//   runs/1470-startup-vtable-441a10/startup_vtable_00441a10_1470.hpp line 10
//   declares startup_vtable_callee_00440940(void*,void*,void*) (3 arguments,
//   expecting ret 4); its fixture stub in native-fixture.cpp.in also uses that
//   3-argument signature. The original 00441a10 body already prepares the
//   index with an earlier push (0/1/2) that survives the 0044d320 ret-8 lookup,
//   then pushes the returned entry pointer before the call, so the machine
//   code matches the corrected 4-argument ret-8 callee. Only the declaration
//   and proof stub must add the fourth int index parameter.
// Reused provided callees (Run774, accepted fastcall boundaries):
//   00537a70 scene_blur_state_flag_00537a70 (ECX state, one stack value, ret 4)
//   00536470 scene_blur_state_commit_00536470 (ECX object, one stack pointer, ret 4)
// No absolute data cells, no data owner conflicts, no unowned direct callees.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall scene_blur_state_flag_00537a70(void* self, void* unused_edx,
                                               std::uint32_t value);
void __fastcall scene_blur_state_commit_00536470(void* self, void* unused_edx,
                                                 const void* state_28_bytes);
}
