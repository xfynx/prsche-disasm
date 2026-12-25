// Owner declarations for Run2221 (body of 00488cc0).
// Requested exact unresolved symbol in build-game-2219.log:
//   ?callee_00488cc0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::callee_00488cc0(void*, void*))
// The 117-byte body 00488cc0..00488d34 matches fastcall/thiscall-shaped ABI:
// ECX is the receiver self, EDX ignored, no stack arguments, plain RET, void.
// Caller 0047fb40 (Run2208 startup_layer_0047fb40_2208.cpp) calls it with
// ECX=dword [00628960] and no pushed args. The target was unprovided: absent
// from source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp, and unresolved in build-game-2219.log.
// No 3DNow!, no external handler jump, no mid-function entry and no
// overlapping/interior index entry; automatic-index body_bytes=117 matches
// the SHA-checked file-backed PE bytes.
//
// Behavior: increments dword data_00628c4c (loader-zero .data cell); loads
// EAX=[self+0x18], ECX=[EAX+0x14]; if ECX!=0 calls 00476810(ECX). Loads
// ECX=[self+0x1c], ECX=[ECX+0x14]; if ECX!=0 calls 00476810(ECX). If
// (data_00628c4c & 7)!=0 returns. Otherwise loads EDX=[self+0x14], ECX=[EDX]
// (tree sentinel), EAX=[ECX+8]; stores EAX into local iterator [esp+8]; if
// EAX==ECX returns. Loop: EAX=[EAX+0x14]; if byte [EAX+5]!=0 calls
// 00489370(ECX=EAX, stack arg=[self+0x10]); then advances local iterator via
// 00423840(ECX=&local iterator); reloads EAX=iterator, ECX=[EDX]; loops while
// EAX!=ECX. Pops EDI/ESI/local ECX and returns.
//
// Reused canonical data owner: none; introduces new unowned data cell
//   00628c4c data_00628c4c (std::uint32_t; Ghidra Global::DAT_00628c4c, 4-byte
//            loader-zero .data BSS cell at raw virtual offset 0x5dc4c; no
//            prior C++ storage owner found; no competing C++ owner).
//
// Reused canonical callees:
//   00489370 sink_00489370 (Run1763, admitted bridge): exact symbol
//            ?sink_00489370@porsche@@YIXPAX00@Z
//            (void __fastcall(void*, void*, void*)); ECX receiver, EDX
//            ignored, one stack arg consumed by RET 4, void. In the admitted
//            bridge it calls unowned 00489530.
//   00423840 scene_tree_node_advance_00423840 (Run814, admitted bridge): exact
//            symbol ?scene_tree_node_advance_00423840@porsche@@YIXPAX0@Z
//            (void __fastcall(void*, void*)); ECX iterator pointer, plain RET.
//            Recorded duplicate-owner conflict: Run290/Run295 also define
//            FrameIterator_290::advance_00423840 at the same VA. This packet
//            calls the Run814 spelling.
//
// Unowned direct callee admission would expose (transport declaration only):
//   00476810 callee_00476810: 457-byte body 00476810..004769d9, fastcall
//            ECX receiver only, EDX ignored, no stack args, plain RET, void.
//            Ghidra inferred undefined FUN_00476810(void); body reads receiver
//            and display globals, calls 00476710/004af440/00473100/004746a0/
//            005a0f98/00516950 and memory-indirect virtual slots; no definition in functions.json,
//            non-probe source/recovered, runs/*/*.cpp or admitted libraries,
//            and no canonical porsche/ declaration.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_00628c4c;
void __fastcall callee_00476810(void* self, void* unused_edx);
void __fastcall sink_00489370(void* self, void* unused_edx, void* arg);
void __fastcall scene_tree_node_advance_00423840(void* self,
    void* unused_edx);
}
