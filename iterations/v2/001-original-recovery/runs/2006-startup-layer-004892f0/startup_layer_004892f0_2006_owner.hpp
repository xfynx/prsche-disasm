// Owner declarations for Run2006 (boundary of 004892f0).
// Requested spelling in build-1966.log:
//   ?sink_004892f0@porsche@@YIXPAX0I0@Z
//   (void __fastcall porsche::sink_004892f0(void *,void *,unsigned int,void *))
// from Run1860's caller declaration.
// ABI correction proved by the 122-byte body at 004892f0..00489369: ECX is
// the receiver (saved to EBX), EDX is unused, and the two stack arguments are
// reversed from the requested types. The body loads the dword at [esp+0x10]
// after push ebx/push ebp (entry [esp+8], the second stack argument = fourth
// formal parameter) into EBP and uses it as the unsigned loop count
// (test ebp,ebp; jbe; cmp esi,ebp; jb). It then loads [esp+0x14] after all
// four pushes (entry [esp+4], the first stack argument = third formal
// parameter) into EDI and indexes byte/dword records as [edi+esi*8]. The exit
// is ret 8 and the return is void. The original order is therefore
//   void __fastcall sink_004892f0(void* self, void* unused_edx,
//                                 void* buffer, unsigned int count)
// which mangles to ?sink_004892f0@porsche@@YIXPAX00I@Z (confirmed by
// dumpbin /symbols of the /Od and /O2 proof objects).
// Caller declarations that must be aligned:
//   Run1860 startup_layer_00482dd0_1860_owner.hpp:
//     ?sink_004892f0@porsche@@YIXPAX0I0@Z void __fastcall sink_004892f0(
//         void*, void*, unsigned int count, void* buffer)
//   must be aligned to the corrected argument order/type (void* buffer,
//   unsigned int count); its native-fixture stub symbol in Run1860 uses the
//   old mangling and must be re-declared with the corrected symbol. The call
//   site pushes [self+0x18] then [self+0x1c] into the two stack slots, so in
//   Run1860's structure the corrected path treats [self+0x18] as the count
//   (second stack slot, arg4) and [self+0x1c] as the buffer (first stack slot,
//   arg3).
// No canonical porsche/ declaration exists for this VA. No absolute data
// cells, no data-cell owner conflicts and no direct callees: the two call
// sites are virtual dispatch through receiver object vtables ([ebx+8] slot
// +0x18 and [ebx+0xc] slot +0x08). Fixture-supplied virtual method stubs are
// proof-only transport, not claimed owners.
#pragma once
