// Owner declarations for Run2155 (boundary of 00440050).
// Requested exact symbol in build-2135.log:
//   ?startup_vtable_callee_00440050@porsche@@YIPAXPAX00@Z
//   (void* __fastcall porsche::startup_vtable_callee_00440050(void*, void*, void*))
// Body 00440050..00440180 uses ECX as receiver self, ignores incoming EDX,
// reads one stack arg at [esp+4], exits with ret 4 and returns pointer in EAX.
// Existing caller declaration in Run1470 matches exactly; no alignment needed.
// No absolute data relocations; all memory is receiver/stack state.
// Provided callees reused with their canonical proven declarations:
//   0059f880  scene_mapped_file_init_0059f880  (Run810, fastcall ECX, void, ret0)
//   0059f8a0  scene_mapped_file_close_0059f8a0 (Run810, fastcall ECX, void, ret0)
//   0059f8f0  scene_mapped_file_open_0059f8f0  (Run810/Run996, fastcall ECX,
//             path/mode stack args, unsigned char AL, ret8)
//   0059fb90  scene_mapped_file_data_0059fb90  (Run810, fastcall ECX, void*, ret0)
//   00440200  tree_node_remove_00440200        (Run2101, fastcall ECX,
//             node stack arg, void, ret4)
// Unowned direct callees admission would expose (no provider or admitted def):
//   004405c0  callee_004405c0  (fastcall ECX receiver, two stack args, ret8;
//             returns first stack-arg out pointer, writes node dword at [out])
//   004402f0  callee_004402f0  (fastcall ECX receiver, two stack args, ret8;
//             returns first stack-arg out pointer, writes node dword at [out])
// Data-cell owner conflicts: none (no data cells referenced).
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall scene_mapped_file_init_0059f880(void* self, void* unused_edx);
void __fastcall scene_mapped_file_close_0059f8a0(void* self, void* unused_edx);
unsigned char __fastcall scene_mapped_file_open_0059f8f0(void* self,
    void* unused_edx, char const* path, std::uint32_t flags);
void* __fastcall scene_mapped_file_data_0059fb90(void* self, void* unused_edx);
void __fastcall tree_node_remove_00440200(void* self, void* unused_edx,
    void* node);
void* __fastcall callee_004405c0(void* self, void* unused_edx,
    void* out, void* text);
void* __fastcall callee_004402f0(void* self, void* unused_edx,
    void* out, void* src);
}
