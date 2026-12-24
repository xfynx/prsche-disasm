// Owner declarations for Run1938 (boundary of 004dad90).
// Requested exact spelling in build-1877.log / build-1878.log:
//   ?scene_tree_value_copy_004dad90@porsche@@YAXPAXPBX@Z
//   (void __cdecl porsche::scene_tree_value_copy_004dad90(void*, void const*)),
//   confirmed UNDEF in porsche_game_entry_bridges.lib of admitted a1878.
// The 24-byte body matches it: two cdecl stack pointer arguments, plain ret,
// no return value. It checks only destination (first argument); when non-null
// it copies 0x20 dwords (128 bytes) from source to destination with rep movsd.
// Source is not read when destination is null. No canonical porsche/
// declaration exists for this body (Run1378 only declares it as an unowned
// callee). The target was unprovided: absent from
// source/recovered/functions.json, no real definition in runs/*/*.cpp or
// non-probe source/recovered, and unresolved in build-1877.log and
// build-1878.log.
// No data cells, no direct or indirect callees, no x87 use.
#pragma once
#include <cstdint>
namespace porsche {
}
