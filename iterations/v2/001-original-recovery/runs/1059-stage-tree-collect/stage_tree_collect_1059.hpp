// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall scene_tree_node_advance_00423840(void*, void*);
void* __fastcall sim_stage_tree_child_00455250(void* self, void* unused_edx);
std::uint32_t __fastcall sim_stage_tree_leaf_00455810(void* self, void* unused_edx, void* node);
void __fastcall scene_map_key_release_00455b30(void*, void*, void*);
void __cdecl sim_arena_deallocate_0050e1f0(void* block, unsigned int count);
void __cdecl application_context_clear_004237d0(void*, std::uint32_t, std::uint32_t);
std::uint32_t __cdecl application_release_0059f050(void*);
void __fastcall scene_stage_tree_erase_00455930(void*, void*, void*);
void __cdecl application_context_member_destroy_block_00441200(void*, std::uint32_t);
void __fastcall sim_stage_tree_collect_00455430(void* self, void* unused_edx);
}
