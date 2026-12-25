// Owner declarations for Run2216 (body of 00475e80).
//
// Original body 00475e80..00475f47 (200 bytes, SHA-256
// d012e8265fac2b991b5a2128aaa30e73fd5868a9e501911cabd5be48d178eb4a):
//   eax=[esp+4] (arg); push ebx/ebp/esi/edi; esi=ecx (self); ebx=0;
//   [self+4]=arg; [self+8]=arg; [self+0x10]=[self+0x14]=[self+0x18]=0;
//   eax=[self+4]; [self]=0x005b46a8 (vtable address);
//   ebp=[eax+0x18] (signed count);
//   size = ebp*56 + 4 (lea ecx=ebp*8; sub ecx,ebp; lea edx=ecx*8+4);
//   push edx; call 0059eff0; add esp,4;
//   if result==0: eax=0; else [result]=ebp; edx=ebp-1; ecx=result+4;
//     [esp+0x14]=ecx; eax=ecx+0x24; edi=-1;
//     if edx>=0 (signed): repeat edx+1 times at stride 0x38:
//       [ecx]=0; byte[ecx+4]=0; [ecx+8]=0; [ecx+0xc]=-1; byte[ecx+0x10]=0;
//       dwords [ecx+0x14..0x34]=0 (bytes +0x35..+0x37 untouched);
//     eax=[esp+0x14] (entry base result+4);
//   [self+0xc]=eax;
//   i=0; while i < ebp (signed): eax=[self+8]; ecx=[eax+0x1c];
//     edx=[ecx+i*8+4]; ecx=self; push edx; push i; call 00476280 (ret 8);
//     push i; ecx=self; call 004772f0 (ret 4); ++i;
//   eax=self; pop edi/esi/ebp/ebx; RET 4.
//
// Real ABI (matches both callers and build-game-2193.log line 97):
//   void* __fastcall callee_00475e80(void* self, void* unused_edx,
//       void* arg)
// Exact frontier symbol: ?callee_00475e80@porsche@@YIPAXPAX00@Z
// ECX=self receiver, EDX ignored, single stack arg [esp+4] consumed by RET 4,
// EAX=self returned. Callers 00475df9 (ECX=esi, push edi) and 00483085
// (ECX=allocated 0x1c object, push esi) match. Run2144 declares the same
// function; its owner-header comment line gives an inconsistent YAPAX spelling
// while its actual `void* __fastcall` declaration and the frontier use
// YIPAXPAX00@Z (which this packet provides). No ABI correction.
//
// Reused canonical callee (defined by the admitted build):
//   0059eff0 application_allocate_array_0059eff0 (void* __cdecl(std::uint32_t);
//            porsche/application_alloc.hpp; registry owner
//            source/recovered/Porsche.exe/application_alloc.cpp,
//            verification runs/078-shared-runtime-integration/application-alloc).
//            No competing production C++ owner found (only *_probe copies).
//            Body is 33 bytes, cdecl one stack dword, plain RET.
//
// New data cell declaration (no prior C++ owner in functions.json, non-probe
// source/recovered, runs/*/*.cpp/hpp or admitted porsche/ headers):
//   005b46a8 vtable_005b46a8: file-backed constant addressed as an immediate
//            by 00475e9e and stored into [self]. Raw PE bytes at 005b46a8:
//            {0x00475f50, 0x00476370, 0x004e6e28, 0x004d5c30} (4 dwords).
//            Ghidra label PTR_LAB_005b46a8 is a 4-byte pointer label; other
//            references at 00475f58/00476069. No C++ storage owner found.
//
// Unowned direct callees exposed on admission (transported by fixture stubs;
// neither is defined in functions.json, non-probe source/recovered or
// runs/*/*.cpp/hpp):
//   00476280 callee_00476280: 231-byte body 00476280..00476366; real ABI
//            void __fastcall(void* self, void* unused_edx, unsigned int index,
//            unsigned int value) with ECX=self, EDX ignored/observed as value,
//            two stack dwords index,value consumed by RET 8. Called here with
//            index i and value [arg->0x1c][i*8+4]; internally uses cells
//            00628ba0 etc and calls 0047ed90/0059eff0.
//   004772f0 callee_004772f0: 984-byte body 004772f0..004776c7; real ABI
//            void __fastcall(void* self, void* unused_edx, unsigned int index)
//            with ECX=self, EDX ignored, one stack dword index consumed by
//            RET 4. Called here with index i; internally calls 0059f870/00476380
//            and other helpers, all outside this packet.
//
// Target owner conflicts: 00475e80 is absent from source/recovered/
// functions.json and has no real definition in non-probe source/recovered or
// runs/*/*.cpp/hpp; Run2144 (00483070) only declares and calls it with the
// same ABI (as the unresolved LNK2019 in build-game-2193.log line 97).
// No production build file or canonical header is modified.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"

namespace porsche {
extern std::uint32_t vtable_005b46a8[4];

void __fastcall callee_00476280(void* self, void* unused_edx,
    unsigned int index, unsigned int value);
void __fastcall callee_004772f0(void* self, void* unused_edx,
    unsigned int index);
}
