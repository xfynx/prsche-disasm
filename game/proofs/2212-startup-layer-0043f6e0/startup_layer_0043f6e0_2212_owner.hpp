// Owner declarations for Run2212 (body of 0043f6e0).
//
// Original body 0043f6e0..0043f747 (104 bytes, SHA-256 computed by config from
// PE bytes): ECX/EDX ignored on entry, no stack arguments, plain RET at
// 0043f747, void result. The requested build-2193 symbol
//   ?sink_0043f6e0@porsche@@YAXXZ
// (void __cdecl sink_0043f6e0(void)) matches bytes and caller 00468ae0
// (Run2169), which calls it with no arguments and no stack cleanup.
//
// Behavior: loads [scene_stage_root_006115c0] (G), then H=[G] (tree header),
// iterator esi=[H+8] (leftmost/start); if iterator==H return. For each visited
// tree node, inner loop edi=8,12,...,0x30 (11 entries) loads array pointer
// [node+0x10], object=[array+edi], vtable=[object], and calls virtual slot
// [vtable+4] with ECX=object (void 2-register virtual). It then performs the
// standard binary-tree in-order successor walk using node fields +4 parent,
// +8 left, +0xc right (right subtree leftmost descent, else parent ascent),
// checks iterator == H=[G], and repeats; pops edi/esi and RET.
//
// Existing canonical data owner reused:
//   006115c0  scene_stage_root_006115c0 (void*; Run716/Run1047 spelling,
//             Run2002 owner header declares `extern void*`; admitted entry-289
//             library defines ?scene_stage_root_006115c0@porsche@@3PAXA;
//             Run1047 resource_block_release_1047.cpp reads it as root pointer;
//             Ghidra DAT_006115c0 int*). No conflicting C++ storage owner found.
// No direct calls in the body; all calls are indirect virtual calls through
// [object->vtable+4] (fixture-controlled arena vtables/stubs). No other
// absolute data operand. No 3DNow!, no external handler jump, no mid-function
// entry, no overlapping or interior index entry; gen-body needed no supplement.
#pragma once
namespace porsche {
extern void* scene_stage_root_006115c0;
}
