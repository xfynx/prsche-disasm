// Owner declarations for Run2203 (body of 0045d7d0).
// Requested exact symbol in build-game-data.log:
//   ?sink_0045d7d0@porsche@@YAXXZ
//   (void __cdecl porsche::sink_0045d7d0(void))
// The 22-byte body 0045d7d0..0045d7e5 matches the requested cdecl ABI:
// no stack arguments, void result. Caller 00468ae0 (Run2169
// startup_layer_00468ae0_2169.cpp) calls it with no pushed args. The body
// loads ECX = scene_flare_table_00627e48, calls 0045d030 (ECX receiver only,
// plain RET), reloads ECX from the same global cell, and tail-jumps to
// 0045d4f0 (ECX receiver only, plain RET). Both callees consume no stack
// arguments, so the caller-visible ABI stays cdecl no-arg/void. Target was
// unprovided: absent from source/recovered/functions.json, no real definition
// in non-probe source/recovered or runs/*/*.cpp, and unresolved in
// build-game-data.log. No 3DNow!, no external handler jump, no mid-function
// entry and no overlapping/interior index entry; automatic-index body_bytes=22
// matches the SHA-checked file-backed PE bytes.
//
// Reused canonical data owner:
//   00627e48 scene_flare_table_00627e48 (void*; canonical declaration in
//            runs/786-scene-flare-entries-resolve/scene_flare_resolve_786.hpp,
//            definition in scene_flare_resolve_786.cpp, both in the canonical
//            build/manifest). Loader-zero .bss pointer cell, read twice by
//            this body (before and after 0045d030). Conflicts recorded:
//            Ghidra Global::DAT_00627e48 has int (consumers 0045dbd0,
//            0045dd10) and undefined4 (consumer 0045dd80) variants; the
//            accepted C++ owner is one 4-byte void* cell. No competing C++
//            storage owner.
//
// Unowned direct callees admission would expose (transport declarations only;
// no provider definitions are created here):
//   0045d030 callee_0045d030: 357-byte body 0045d030..0045d194, fastcall
//            ECX receiver only, EDX ignored, plain RET, void. Ghidra inferred
//            void __fastcall FUN_0045d030(undefined4* param_1). Its body
//            reads 00606ac4 and 00627e38, makes memory-indirect calls, and
//            calls 0045a350, 0045a560, 0045a910, 0045ccf0, 005327e0,
//            005327f0; no canonical porsche/ declaration and no prior owner.
//   0045d4f0 callee_0045d4f0: 722-byte body 0045d4f0..0045d7c1, fastcall
//            ECX receiver only, EDX ignored, plain RET, void. Ghidra inferred
//            void __fastcall FUN_0045d4f0(int param_1). Its body reads
//            00627e38, 00627e5c, 00628130, 00628bc0, calls through the
//            006bd97c THRASH slot, and calls 0045d2e0, 0045d3b0, 0045d470,
//            00460290, 00466220, 00466f30, 00467120, 00481400, 00516950,
//            00532ae0, 00537830, 00537870, 00539f30; no canonical porsche/
//            declaration and no prior owner.
#pragma once
#include <cstdint>
namespace porsche {
extern void* scene_flare_table_00627e48;
void __fastcall callee_0045d030(void* self, void* unused_edx);
void __fastcall callee_0045d4f0(void* self, void* unused_edx);
}
