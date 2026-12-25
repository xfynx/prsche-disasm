// Owner declarations for Run2224 (body of 00476280).
//
// Original body 00476280..00476366 (231 bytes, exact SHA-256 in
// scope-evidence.json):
//   eax=[esp+4] (index); push ebx/ebp/esi/edi; edi=ecx (self);
//   esi=index*56; ecx=[self+8]; eax=[ecx+0x40]; eax=[eax+esi+0x30] (key);
//   ecx=[00628ba0]; push key; spill key into the caller's index slot
//   ([esp+0x18] at esp=E-20 is [E+4]);
//   call 0047ed90 (fastcall ECX=container, one stack key, RET 4) -> eax;
//   edx=[self+0xc]; ebp=0; cmp eax,0; [edx+esi]=eax;
//   ecx=[self+0xc]; dl=byte[eax+0x16]; [ecx+esi+0x10]=dl;
//   if eax==0 -> eax=0 else { eax=[eax+0x18]; if eax!=0 keep else eax=1 };
//   entry=[self+0xc]+esi; [entry+0x18]=eax (count);
//   ebx=count; alloc_bytes=ebx*24+4; push bytes; call 0059eff0; add esp,4;
//   if result==0: eax=0 else {
//     edx=result+4; [result]=count; ecx=count-1; if ecx>=0 loop count
//     times zeroing 6 dwords at stride 24 starting edx; eax=edx; }
//   entry=[self+0xc]+esi; [entry+0x34]=eax (data base or 0);
//   data=entry+0x34; [data]=0; [data+4]=value (orig [E+8]);
//   [data+8]=0; [data+0xc]=0; [data+0x10]=0;
//   [data+0x14]=key (the spilled [E+4], NOT the original index);
//   copy 6 dwords data -> entry+0x1c..0x30;
//   pop edi/esi/ebp/ebx; RET 8.
// The eax==0 and allocation-failure paths dereference null later in the
// original body; the fixture therefore keeps lookup/allocator results valid.
// EDX input is ignored (never read; overwritten at 004762b0).
//
// Real ABI (matches caller 00475e80 and build-game-2216.log line 116):
//   void __fastcall callee_00476280(void* self, void* unused_edx,
//       unsigned int index, unsigned int value)
// Exact frontier symbol: ?callee_00476280@porsche@@YIXPAX0II@Z
// ECX=self receiver, EDX ignored, two stack dwords (index, value) consumed by
// RET 8. Caller 00475e80 pushes value then index with ECX=self; matches.
//
// Reused canonical declaration (defined by admitted build):
//   0059eff0 application_allocate_array_0059eff0 (void* __cdecl(std::uint32_t);
//            porsche/application_alloc.hpp; registry owner
//            source/recovered/Porsche.exe/application_alloc.cpp, verification
//            runs/078-shared-runtime-integration/application-alloc). 33-byte
//            body, cdecl one stack dword, plain RET.
//   00628ba0 startup_container_00628ba0 (void*; defined in
//            runs/1712-startup-data-owners-2/startup_data_corrected.cpp,
//            declared as startup_container_00628ba0 in Run1554/Run1556 headers).
//
// New unowned direct callee exposed on admission (no definition in
// functions.json, non-probe source/recovered, runs/*/*.cpp or admitted libs;
// Ghidra FUN_0047ed90, 90 bytes 0047ed90..0047ede7, RET 4):
//   0047ed90 callee_0047ed90 (void* __fastcall(void* self, void* unused_edx,
//            unsigned int key)): ECX=container object (reads [ecx] as vector of
//            record pointers), EDX ignored, one stack key consumed by RET 4,
//            returns matching record pointer or [first record] fallback, or
//            NULL when container/key invalid. Also called at 004501aa, 004751ae,
//            004773d5 and 00482c36.
//
// Target owner conflicts: 00476280 is absent from source/recovered/
// functions.json and has no real definition in non-probe source/recovered or
// runs/*/*.cpp; it appears only as the unresolved LNK2019 in
// build-game-2216.log line 116 and as a declaration in Run2216's owner header.
// No production build file or canonical header is modified.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"

namespace porsche {
extern void* startup_container_00628ba0;
void* __fastcall callee_0047ed90(void* self, void* unused_edx,
    unsigned int key);
}
