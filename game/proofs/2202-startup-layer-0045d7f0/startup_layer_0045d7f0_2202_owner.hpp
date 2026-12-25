// Owner declarations for Run2202 (body of 0045d7f0).
// Requested exact symbol in build-game-data.log:
//   ?sink_0045d7f0@porsche@@YAXXZ
//   (void __cdecl porsche::sink_0045d7f0(void))
// The 11-byte body 0045d7f0..0045d7fa matches the requested cdecl ABI:
// no stack arguments, void result. Caller 00468ae0 (Run2169
// startup_layer_00468ae0_2169.cpp) calls it with no pushed args. The body
// loads ECX = scene_flare_table_00627e48 and tail-jumps to 0045d1a0, whose
// 263-byte body ends in plain ret (fastcall ECX receiver only, no stack
// arguments), so the caller-visible ABI stays cdecl no-arg/void. Target was
// unprovided: absent from source/recovered/functions.json, no real definition
// in non-probe source/recovered or runs/*/*.cpp, and unresolved in
// build-game-data.log. No 3DNow!, no external handler jump, no mid-function
// entry and no overlapping/interior index entry; automatic-index body_bytes=11
// matches the SHA-checked file-backed PE bytes.
//
// Reused canonical data owner:
//   00627e48 scene_flare_table_00627e48 (void*; canonical declaration in
//            runs/786-scene-flare-entries-resolve/scene_flare_resolve_786.hpp,
//            definition in scene_flare_resolve_786.cpp, both in the canonical
//            build/manifest). Loader-zero .bss pointer cell, read only by
//            this body. Conflicts recorded: Ghidra Global::DAT_00627e48 has
//            int (consumers 0045dbd0, 0045dd10) and undefined4 (consumer
//            0045dd80) variants; the accepted C++ owner is one 4-byte void*
//            cell (Run786 0045dd80 returns it). No competing C++ storage owner.
//
// Unowned direct callee admission would expose (transport declaration only;
// no provider definition is created here):
//   0045d1a0 callee_0045d1a0: 263-byte body 0045d1a0..0045d2a6, fastcall
//            ECX receiver only, EDX ignored, plain RET, void. Ghidra inferred
//            void __fastcall FUN_0045d1a0(int param_1). Its body reads
//            00627e5c, render_display_00628130, the 006bd97c THRASH slot, and
//            calls 00537870, 00537830, 00466f30, 00460460, 00466220; no
//            canonical porsche/ declaration and no prior owner exists.
#pragma once
#include <cstdint>
namespace porsche {
extern void* scene_flare_table_00627e48;
void __fastcall callee_0045d1a0(void* self, void* unused_edx);
}
