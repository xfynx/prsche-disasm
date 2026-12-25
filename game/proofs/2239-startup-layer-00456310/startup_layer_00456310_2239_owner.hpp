// Owner declarations for Run2239 (boundary of 00456310).
// Requested exact symbol in build-game-2212.log:
//   ?sink_00456310@porsche@@YIPAXPAX0000PBX@Z
//   (void * __fastcall porsche::sink_00456310(void*, void*, void*, void*,
//    void*, void const*))
// The 387-byte body 00456310..00456492 uses ECX as receiver (tree wrapper:
// [self]=header node pointer, [self+4]=count), ignores EDX, reads four stack
// dwords (out, hint, node, key), ends RET 0x10 and returns the out pointer in
// EAX after writing the allocated node to *out. Run2123 exposes this exact
// declaration/ABI; no conflicting provider.
//
// Reused provided callees:
//   004211d0 application_context_member_storage_004211d0(cdecl 2 args,
//            plain RET, returns void*); canonical porsche/application_context_
//            base.hpp + context_effects.cpp.
//   00424220 scene_rb_tree_rotate_left_00424220 (Run1765: void __cdecl(
//            void* node, void** root), plain RET).
//   00424270 scene_rb_tree_rotate_right_00424270 (Run1766: same cdecl ABI).
// No direct data cells; all tree/node/key state is caller-owned arena memory.
#pragma once
#include <cstdint>
namespace porsche {
void* __cdecl application_context_member_storage_004211d0(
    std::uint32_t bytes, std::uint32_t mode);
void __cdecl scene_rb_tree_rotate_left_00424220(void* node, void** root);
void __cdecl scene_rb_tree_rotate_right_00424270(void* node, void** root);
}
