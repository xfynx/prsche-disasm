// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall resource_node_release_0043f7b0(void* owner, void* unused_edx, void* node);
void __cdecl resource_array_release_0043f750(void* node, std::uint32_t count);
void __cdecl application_context_clear_004237d0(void* address, std::uint32_t bytes, std::uint32_t value);
std::uint32_t __cdecl application_release_0059f050(void* address);
extern void* scene_stage_root_006115c0;
void __cdecl sim_resource_block_release_0043eda0();
}
