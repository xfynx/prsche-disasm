// Owner declarations for Run2220 (body of 0045a330).
// Requested exact unresolved symbol in build-game-2219.log:
//   ?callee_0045a330@porsche@@YIXPAX0H@Z
//   (void __fastcall porsche::callee_0045a330(void*, void*, int))
// The 28-byte automatic-index body 0045a330..0045a34c (index range
// 0045a330..0045a34b) matches the requested fastcall ABI: ECX is the receiver
// self, EDX is ignored, one stack int index is consumed by RET 4, void result.
// Caller 0045a350 (Run2192 startup_layer_0045a350_2192.cpp) pushes index, sets
// ECX=[self+0x44], and ignores the returned EAX (reloads it immediately).
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in non-probe source/recovered or runs/*/*.cpp, and unresolved
// in build-game-2219.log. No 3DNow!, no external handler jump, no mid-function
// entry and no overlapping/interior index entry; automatic-index body_bytes=28
// matches the SHA-checked file-backed PE bytes.
//
// Reused data owners: none (no absolute data operands).
// Reused provided callees: none (no direct calls).
//
// Behavior: loads index=[esp+4], loads count=[self+8], stores [self+0xc]=index,
// advances EAX=index+1, stores [self+0x10]=index+1, and wraps [self+0x10]=0
// when signed index+1 >= count (jl not taken); plain RET 4.
//
// No registry, canonical header or production build file is modified.
#pragma once
