// Owner declarations for Run2189 (body of 004402f0).
// Requested exact symbol in build-2172.log:
//   ?callee_004402f0@porsche@@YIPAXPAX000@Z
//   (void * __fastcall porsche::callee_004402f0(void *, void *, void *, void *))
// The 611-byte body 004402f0..00440553 matches the requested fastcall ABI:
// ECX is the receiver self (a map/tree object: [self]=header node, [self+4]=
// count), EDX is ignored, two stack pointer arguments (`out` pair buffer and
// `src` 152-byte key buffer), ret 8, void* result (the out pointer) in EAX.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in non-probe source/recovered or runs/*/*.cpp (Run2155 only
// declares and calls it), unresolved in build-2172.log. No 3DNow!, no external
// handler jump, no mid-function entry, no overlapping or interior index entry.
// gen-body needed no supplement: automatic-index body_bytes=611 matches the
// SHA-checked file-backed PE bytes.
//
// Caller declaration alignment: Run2155's owner header declares
//   void* __fastcall callee_004402f0(void* self, void* unused_edx,
//       void* out, void* src);
// which matches this body and the build-2172 symbol exactly; no caller
// declaration needs alignment.
//
// Reused provided callees:
//   004211d0 application_context_member_storage_004211d0
//            (void* __cdecl(uint32 bytes, uint32 mode); canonical
//            porsche/application_context_base.hpp; admitted SECT6 definition
//            in porsche_original.lib). Called with (0xa8, 0) on the leftmost
//            insert path, followed by 00440720 copying the key.
//   004314c0 scene_rb_tree_rebalance_004314c0
//            (void __cdecl(void* node, void** root_ptr); Run818,
//            native-differential-verified; admitted SECT7 definition in the
//            a2172 libraries). Declaration copied from
//            runs/818-scene-stage-entry-insert/scene_stage_entry_insert_818.hpp.
//   00423620 child_00423620
//            (void __fastcall(void* iter, void* unused_edx); Run1375,
//            native-differential-verified; admitted SECT3 definition in the
//            bridges library). Predecessor iterator step; declaration copied
//            from runs/1375-scene-callee-423620/scene_callee_423620.hpp.
//   00423e90 tiny_copy_f_00423e90
//            (void __fastcall(void* self, void* unused_edx,
//            const void* source); Run968, native-differential-verified;
//            admitted SECT3 definition in the bridges library). Declaration
//            copied from runs/968-tiny-leaves-8/tiny_leaves_8_968.hpp.
//
// Unowned direct callees admission would expose (transport declarations only;
// no provider definitions were created):
//   004406c0 callee_004406c0 (004406c0..00440718, 88 bytes; fastcall ECX
//            self, one stack pointer key, ret 4, returns node pointer EAX.
//            Its body reads global 005e4fe8 and calls 005322b0, 005322c0 and
//            0059eeb0 to pop a 0xa8 node from the heap free list and copy
//            0x26 dwords of key into node+0x10. No definition in
//            functions.json, non-probe source/recovered, runs/*/*.cpp or the
//            admitted a2172 libraries.)
//   00440720 callee_00440720 (00440720..00440738, 24 bytes; cdecl two stack
//            pointer arguments (dst, src), plain RET; if dst non-null copies
//            0x26 dwords from src to dst. No calls or data. No definition in
//            functions.json, non-probe source/recovered, runs/*/*.cpp or the
//            admitted a2172 libraries.)
//
// Data-cell owners/conflicts: none (the body has no absolute data operands).
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
namespace porsche {
void __cdecl scene_rb_tree_rebalance_004314c0(void* node, void** root_ptr);
void __fastcall child_00423620(void* iter, void* unused_edx);
void __fastcall tiny_copy_f_00423e90(
    void* self, void* unused_edx, const void* source);
void* __fastcall callee_004406c0(
    void* self, void* unused_edx, void* key);
void __cdecl callee_00440720(void* dst, const void* src);
}
