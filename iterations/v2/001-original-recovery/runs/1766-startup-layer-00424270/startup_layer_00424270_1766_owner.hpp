// Owner declarations for Run1766 (boundary of 00424270).
// Requested ?scene_rb_tree_rotate_right_00424270@porsche@@YAXPAXPAPAX@Z
// matches the body: cdecl, node at [esp+4], root-handle at [esp+8], plain RET,
// void. The same declaration is already used by Run1377's transport header
// scene_callee_455d80.hpp; no canonical porsche/ header declares this body.
// No calls and no absolute data operands. All state is the caller's red-black
// node records (parent +4, left +8, right +0xc) and root pointer cell.
#pragma once
#include <cstdint>
namespace porsche {
void __cdecl scene_rb_tree_rotate_right_00424270(void* node, void** root);
}
