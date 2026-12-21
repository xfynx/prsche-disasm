// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
namespace porsche {
void* __fastcall scene_tree_node_allocate_004dad30(void* self, void* unused_edx, const void* entry);
void __cdecl scene_tree_value_copy_004dad90(void* destination, const void* source);
void __cdecl scene_rb_tree_rebalance_004314c0(void* node, void** root);
void __fastcall child_00423620(void* iter, void* unused_edx);
void __fastcall tiny_copy_f_00423e90(void* self, void* unused_edx, const void* source);
void* __fastcall child_00455980(void* tree, void* unused_edx, void* out_pair, const void* entry);
}
