// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
namespace porsche {
void __cdecl scene_rb_tree_rotate_left_00424220(void* node, void** root);
void __cdecl scene_rb_tree_rotate_right_00424270(void* node, void** root);
void* __fastcall child_00455d80(void* tree, void* unused_edx, void* out_iter, void* x, void* y, const void* entry);
}
