// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall pool_tree_dispose_0044c460(void* holder, void* unused_edx);
void __cdecl application_context_clear_004237d0(void* address, std::uint32_t bytes, std::uint32_t value);
std::uint32_t __cdecl application_release_0059f050(void* address);
void __cdecl context_table_release_0059ecd0(void* block);
void __fastcall scene_tree_node_advance_00423840(void* iterator, void* unused_edx);
void __fastcall pool_free_list_unlink_0044c8c0(void* owner, void* unused_edx, void* node);
void __cdecl pool_block_release_0044c4e0(void* block, std::uint32_t count);
void __fastcall sim_render_block_release_0044ba00(void* self, void* unused_edx);
}
