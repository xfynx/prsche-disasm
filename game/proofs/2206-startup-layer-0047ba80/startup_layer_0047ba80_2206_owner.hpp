// Owner declarations for Run2206 (body of 0047ba80).
// Requested exact unresolved symbol in build-game-data.log (112 names/154 refs):
//   ?sink_0047ba80@porsche@@YIPAXPAX00@Z
//   (void* __fastcall porsche::sink_0047ba80(void*, void*, void*))
// The 30-byte auto-index body 0047ba80..0047ba9e matches the requested ABI:
// ECX is the receiver self, EDX is ignored, one stack output pointer at
// [esp+4] is consumed by RET 4, and EAX returns that same output pointer.
// The body copies three dwords sequentially from [self+4], [self+8],
// [self+0xc] into [out], [out+4], [out+8] (each load precedes its store, so
// output overlapping self can alias the original sources). Final ECX is the
// last loaded source dword [self+0xc]; EDX is out; EBX/ESI/EDI/EBP preserved.
//
// Caller evidence (both admitted):
//   0047c3a0 (Run2171, startup_layer_0047c3a0_2171.cpp at 0047c3fb) computes
//            lea eax,[esp+0xc]; mov ecx,ebx; push eax; call sink_0047ba80;
//            then reads three dwords through the returned EAX and has no
//            post-call add esp for the pushed pointer. Matches fastcall+RET 4
//            and exact symbol ?sink_0047ba80@porsche@@YIPAXPAX00@Z.
//   0047c2c0 (Run2170, startup_layer_0047c2c0_2170.cpp at 0047c2e5) computes
//            lea ecx,[esp+0xc]; push ecx; mov ecx,ebx; call sink_0047ba80;
//            then reads [eax]/[eax+4]/[eax+8], again with no post-call stack
//            cleanup. Matches the same ABI and symbol.
// The target is absent from source/recovered/functions.json, has no real
// definition in non-probe source/recovered or runs/*/*.cpp, and is unresolved
// in build-game-data.log. No 3DNow!, no external handler jump, no mid-function
// entry and no overlapping or interior index entry; no supplement needed
// because automatic-index body_bytes=30 matches the SHA-checked PE bytes.
//
// Callees: none (the body has no call instructions).
// Data cells: none (no absolute data operands; receiver fields and output
// triple are caller-owned memory). No data owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
}
