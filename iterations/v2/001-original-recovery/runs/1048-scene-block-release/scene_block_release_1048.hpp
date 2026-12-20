// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void* __cdecl sim_scene_entry_release_00456300(void* node);
void __fastcall sim_pool_node_insert_00456270(void*, void*, void*);
void* __cdecl scene_node_link_004562f0(void*);
void __fastcall sim_scene_entry_remove_004562c0(void* self, void* unused_edx, void* node);
void __cdecl sim_arena_deallocate_0050e1f0(void* block, unsigned int count);
std::uint32_t __cdecl application_release_0059f050(void*);
extern void* scene_stage_root_00627dfc;
void __cdecl sim_scene_block_release_00455ff0();
}
