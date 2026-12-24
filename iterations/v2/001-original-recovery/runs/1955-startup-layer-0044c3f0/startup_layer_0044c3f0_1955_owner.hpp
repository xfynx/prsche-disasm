// Owner declarations for Run1955 (boundary of 0044c3f0).
// Requested exact spelling in build-1932.log:
//   ?sink_0044c3f0@porsche@@YIPAIPAX0PAI@Z
//   (unsigned int * __fastcall porsche::sink_0044c3f0(void *, void *,
//    unsigned int *))
// The 112-byte body matches the thiscall-shaped fastcall declaration: ECX is
// the receiver, EDX is passed through to 0050e140, the lookup key pointer is
// the single stack argument, and RET 4 pops it. The body copies *key into a
// local pair through the canonical fastcall helper network_member_copy_0050e140
// (ECX=output, EDX=caller EDX, stack source; RET 4), fills the pair through
// the canonical fastcall helper tiny_store_pair_0044c3a0 (ECX=output, EDX
// ignored by its body, stack a,b; RET 8), then binary-searches the receiver's
// 8-byte-entry table ([self+0x28] base, [self+0x18] count) for the key and
// returns the matching entry pointer or null.
// Both callees already have canonical declarations and definitions in the
// admitted build: tiny_store_pair_0044c3a0 in Run966 (bridge lib SECT7) and
// network_member_copy_0050e140 in porsche/network_workers_members.hpp
// (porsche_original.lib def). Ghidra prototypes.h infers __thiscall for
// FUN_0044c3f0 / FUN_0044c3a0 / FUN_0050e140; the rebuilt signatures use the
// repository's thiscall-shaped __fastcall form with the same machine ABI.
// No unowned callees, no absolute data cells, no new data owner, no data-cell
// owner conflicts and no x87 use. The body declaration is in the run header.
#pragma once
