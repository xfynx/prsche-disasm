// Owner declarations for Run2192 (body of 0045a350).
// Requested target: unowned direct callee of Run2186's callee_0045cfc0.
// Original body 0045a350..0045a482 (306 bytes) is fastcall: ECX is the
// receiver self (cursor), EDX is ignored, one stack int key is consumed by
// ret 4, and the float result is returned in ST0. Caller 0045cfc0 pushes
// [self+0x50] and forwards [self+0x44] in ECX; caller 0045d030 also pushes
// [esi+0x50] with [esi+0x44] in ECX and consumes the ST0 result by fstp.
//
// Reused provided data owners:
//   00628bc0 porsche::track_road_data_00628bc0 (Run664 loader-zero BSS void*;
//            body loads the pointer and reads its first dword as the int period).
//   005b24a8 global ::_DAT_005b24a8 (Run221 original .orig$fc read-only float
//            1.0f, raw 0x3f800000; body loads the scale in the interpolation).
//
// Unowned direct callee admission would expose (transport declaration only;
// no provider definition was created):
//   0045a330 callee_0045a330 (0045a330..0045a34b, 28 bytes; fastcall ECX
//            receiver self, one stack int index, ret 4. Loads index from the
//            stack, sets [self+0xc]=index, advances [self+0x10]=index+1, wraps
//            [self+0x10] to 0 when index+1 >= [self+8], and returns; EAX ends
//            as index+1 but no caller consumes it. Only caller in the index is
//            0045a350.)
#pragma once
#include <cstdint>
extern float _DAT_005b24a8;
namespace porsche {
extern void* track_road_data_00628bc0;
void __fastcall callee_0045a330(void* self, void* unused_edx, int index);
}
