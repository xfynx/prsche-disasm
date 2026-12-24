// Owner declarations for Run1777 (boundary of 00424080).
// Requested ?sink_00424080@porsche@@YIPAXPAX0IIII@Z (void* __fastcall(void*,
// void*, unsigned int, unsigned int, unsigned int, unsigned int)) matches the
// body: ECX is the tree object, EDX is ignored, four stack words are consumed
// with ret 0x10, and EAX returns a1 (the output-slot pointer).
// Canonical porsche/ declaration reused:
//   004211d0  porsche/application_context_base.hpp
//             application_context_member_storage_004211d0(uint32 bytes, uint32 mode)
//             cdecl void* (admitted porsche_original.lib definition; conflict:
//             scene_slot_object_004211d0 at the same VA in Run702/Run706 and
//             admitted bridge library)
// Owned/provided callees reused:
//   00424220  scene_rb_tree_rotate_left_00424220 (concurrent Run1765 packet
//             spelling: cdecl void(node, root_slot); currently UNDEF in a1754)
//   00424270  scene_rb_tree_rotate_right_00424270 (concurrent Run1766 packet
//             spelling: cdecl void(node, root_slot); currently UNDEF in a1754)
// New unowned direct callees with transport-only declarations:
//   00424330  sink_00424330 (cdecl four dwords, plain ret, signed int result)
//   00424390  sink_00424390 (fastcall ECX receiver + one stack pointer, ret 4,
//             void result)
// No data cells are referenced by the body.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
namespace porsche {
std::int32_t __cdecl sink_00424330(std::uint32_t a1, std::uint32_t a2,
    std::uint32_t a3, std::uint32_t a4);
void __fastcall sink_00424390(void* self, void* unused_edx, const void* parent);
void __cdecl scene_rb_tree_rotate_left_00424220(void* node, void** root);
void __cdecl scene_rb_tree_rotate_right_00424270(void* node, void** root);
}
