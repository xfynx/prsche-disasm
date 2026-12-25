// Owner declarations for Run2238 (boundary of 0044bbe0).
// Requested exact symbol in build-game-2212.log:
//   ?sink_0044bbe0@porsche@@YIXPAX0III@Z
//   (void __fastcall porsche::sink_0044bbe0(void*, void*, unsigned int,
//    unsigned int, unsigned int))
// The 385-byte body 0044bbe0..0044bd5e uses ECX as receiver, ignores EDX,
// reads three stack dwords ([esp+4],[esp+8],[esp+0xc]), ends RET 0xc and is
// void. Run1729 exposes this exact declaration/ABI; no conflicting provider.
//
// Reused provided callees:
//   0044c800 lookup_0044c800 (Run2054: void** __fastcall(void* self,
//            void* unused_edx, void** out, const void* key), RET 8).
//   0059f050 application_release_0059f050 (canonical porsche/application_alloc.
//            hpp + .cpp; uint32 __cdecl(void*), plain RET).
//   0059f420 heap_block_release_0059f420 (Run1079: void __fastcall(void*,
//            void*), plain RET).
//
// Unowned direct callees exposed on admission (transport declarations only):
//   0044bf40 sink_0044bf40: 47-byte body 0044bf40..0044bf6e, ECX receiver,
//            EDX ignored, one stack arg, RET 4, returns receiver (EAX). Copies
//            fields from source arg into receiver.
//   0044c5d0 sink_0044c5d0: 437-byte body 0044c5d0..0044c784, ECX receiver,
//            EDX ignored, two stack args (out record, key), RET 8, returns
//            out pointer in EAX after storing node/flag at [out].
//   0044bf70 callee_0044bf70: 1028-byte body 0044bf70..0044c373, Run1652
//            declaration void __fastcall(void*, void*, uint32, uint32) RET 8;
//            unresolved in build-game-2212.log as ?callee_0044bf70@...
//   0059f3a0 sink_0059f3a0: 122-byte body 0059f3a0..0059f419, fastcall ECX
//            receiver + five stack args, RET 0x14, returns receiver in EAX.
//   0059f440 sink_0059f440: 127-byte body 0059f440..0059f4be, fastcall ECX
//            receiver + three stack args, RET 0xc, returns uint32 bitfield.
//   The two indirect `call dword ptr [eax]` sites are virtual releases whose
//   object fields are zero-initialised by the body on every normal path.
// No absolute data cells; no data-cell ownership conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void** __fastcall lookup_0044c800(void* self, void* unused_edx, void** out,
    const void* key);
std::uint32_t __cdecl application_release_0059f050(void* address);
void __fastcall heap_block_release_0059f420(void* block, void* unused_edx);
void* __fastcall sink_0044bf40(void* self, void* unused_edx,
    const void* source);
void** __fastcall sink_0044c5d0(void* self, void* unused_edx, void** out,
    const void* key);
void __fastcall callee_0044bf70(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2);
void* __fastcall sink_0059f3a0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
    std::uint32_t a4, std::uint32_t a5);
std::uint32_t __fastcall sink_0059f440(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
}
