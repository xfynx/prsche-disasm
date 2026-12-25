// Owner declarations for Run2002 (boundary of 0043f660).
// Requested spelling in build-1966.log:
//   ?sink_0043f660@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_0043f660())
// The 117-byte body reads no stack arguments and exits with a plain ret, so the
// requested cdecl no-argument ABI is kept. EAX is whatever the final direct
// 0043f800 call leaves; no other return register is defined.
// Canonical porsche/ declaration reused (via header):
//   0050e140  network_member_copy_0050e140 (fastcall ECX output pointer, EDX
//             unused, one stack source pointer, ret 4, returns output); defined
//             in the admitted porsche_original.lib as
//             ?network_member_copy_0050e140@porsche@@YIPAIPAX0PBI@Z.
// Reused accepted owned declaration:
//   00423840  scene_tree_node_advance_00423840 (Run814: fastcall ECX pointer to
//             iterator cell, EDX unused, ret 0, void); admitted entry-289 lib
//             defines ?scene_tree_node_advance_00423840@porsche@@YIXPAX0@Z
//             (duplicate owner conflict: Run290/entry-289 also define
//             FrameIterator_290::advance_00423840 at the same VA).
// Data cell:
//   006115c0  scene_stage_root_006115c0 (void*; Run716/Run1047 spelling,
//             admitted entry-289 lib defines
//             ?scene_stage_root_006115c0@porsche@@3PAXA; read as a pointer to
//             a root object whose first word is a tree head pointer).
// Unowned callees with transport-only declarations:
//   0043f800  sink_0043f800 (automatic index FUN_0043f800, 149 bytes: fastcall
//             ECX root pointer, EDX unused, two stack pointer arguments, ret 8,
//             returns a pointer in EAX; no definition anywhere in the tree).
#pragma once
#include <cstdint>
#include "porsche/network_workers_members.hpp"
namespace porsche {
extern void* scene_stage_root_006115c0;
void __fastcall scene_tree_node_advance_00423840(void* self, void* unused_edx);
void* __fastcall sink_0043f800(void* self, void* unused_edx, void* first,
                               void* last);
unsigned int __cdecl sink_0043f660();
}
