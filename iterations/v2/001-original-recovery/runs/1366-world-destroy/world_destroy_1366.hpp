// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/heap.hpp"
#include "porsche/context_effects.hpp"
namespace porsche {
void __fastcall child_004878e0(void* self, void* unused_edx);
void __fastcall child_0044a690(void* self, void* unused_edx);
void __fastcall scene_mapped_file_close_0059f8a0(void* self, void* unused_edx);
void __fastcall child_0047ba50(void* self, void* unused_edx);
void __fastcall child_004890b0(void* self, void* unused_edx, void* node);
void __cdecl sim_arena_deallocate_0050e1f0(void* block, unsigned int count);
extern void* heap_manager_005e4fe8;
extern "C" void __fastcall frame_world_destroy_00487590(void*, void*);
}
