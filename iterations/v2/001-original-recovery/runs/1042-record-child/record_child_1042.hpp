// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall scene_tree_node_advance_00423840(void*, void*);
void __fastcall application_context_child_notify_00536220(void*, void*, void*);
void __fastcall pool_tree_release_0044db20(void*, void*, void*);
void* __fastcall pool_element_destroy_0044de00(void*, void*, std::uint32_t);
void __cdecl application_context_clear_004237d0(void*, std::uint32_t, std::uint32_t);
void __cdecl application_context_notify_node_004d7da0(void*, std::uint32_t);
std::uint32_t __cdecl application_release_0059f050(void*);
void __fastcall sim_record_child_0044d160(void* self, void* unused_edx);
}
