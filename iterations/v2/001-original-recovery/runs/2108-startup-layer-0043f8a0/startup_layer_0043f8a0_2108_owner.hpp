// Owner declarations for Run2108 (boundary of 0043f8a0).
// Requested exact spelling in build-2090.log:
//   ?sim_stage_tree_erase_0043f8a0@porsche@@YIPAPAXPAX0PAPAX0@Z
//   (void** __fastcall porsche::sim_stage_tree_erase_0043f8a0(
//        void*, void*, void**, void*))
// The 86-byte body at 0043f8a0..0043f8f5 matches that ABI: ECX is a pointer to
// the iterator slot holding the current node, EDX is ignored/overwritten, the
// first stack argument at [esp+4] (after push esi, [esp+8]) is the out pointer
// that receives the removed node, the second stack argument is unused, both
// exits are ret 8, and EAX carries out. No ABI correction.
// Caller alignment: Run2055 (0043f800) declares the same spelling and ABI and
// passes out then an unused word; no caller declaration needs alignment.
// No canonical porsche/ declaration exists for 0043f8a0.
// No direct callees (no call instructions).
// No absolute data cells, no data owners and no data-cell owner conflicts.
// No 3DNow!, no external handler jump, no mid-function entry.
// Behavior: takes node = *slot. If node->right (+0xc) is non-null, advances
// *slot to that right child and then down its left chain (+8) until a null
// left child, then stores node through *out. Otherwise walks parents (+4)
// while node is the parent's right child, advances *slot, and finally stores
// the parent through *slot unless the current slot node's right child equals
// that parent; stores node through *out. Returns out in EAX, ret 8.
#pragma once
#include <cstdint>
namespace porsche {
void** __fastcall sim_stage_tree_erase_0043f8a0(
    void* iterator_slot, void* unused_edx, void** out, void* unused);
}
