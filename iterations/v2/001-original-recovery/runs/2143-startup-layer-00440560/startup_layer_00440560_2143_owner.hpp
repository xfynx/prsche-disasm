// Owner declarations for Run2143 (body of 00440560).
// Requested exact symbol in build-2135.log:
//   ?callee_00440560@porsche@@YIXPAX00@Z
//   (void __fastcall porsche::callee_00440560(void*, void*, void*))
// The 96-byte body 00440560..004405bf uses ECX as the receiver self, ignores
// incoming EDX, reads one stack node pointer at [esp+0x1c] after three saved
// registers and three pushes, and exits RET 4. It loads the tree container
// pointer [self], pushes rightmost/leftmost/root references ([tree+0xc],
// [tree+8], [tree+4]) and the node to sim_stage_tree_grow_0043fae0 (cdecl
// 4-arg, returning EAX in EBX), closes the mapped-file field at result+0x90
// with scene_mapped_file_close_0059f8a0 (fastcall ECX=self, EDX unused),
// reloads heap_manager_005e4fe8, locks [manager+0x28] via heap_enter, links
// the result into manager+0x84 (storing the old head at result+4), unlocks the
// reloaded manager+0x28 via heap_leave, decrements [self+4], and returns void.
// The requested fastcall ABI matches the body and Run2101's caller declaration
// exactly; no ABI correction and no caller declaration needs alignment.
// Reused canonical/provided declarations:
//   0043fae0 sim_stage_tree_grow_0043fae0(void*, void**, void**, void**) void*
//            __cdecl (Run1067 canonical name/ABI; exact symbol
//            ?sim_stage_tree_grow_0043fae0@porsche@@YAPAXPAXPAPAX11@Z is
//            defined by porsche_game_entry_bridges.lib)
//   0059f8a0 scene_mapped_file_close_0059f8a0(void*, void*) void __fastcall
//            (Run810 canonical name/ABI; exact symbol
//            ?scene_mapped_file_close_0059f8a0@porsche@@YIXPAX0@Z is defined
//            by porsche_game_entry_bridges.lib)
//   005322b0 heap_enter_005322b0(void*) void __cdecl (porsche/heap.hpp; exact
//            symbol in porsche_original.lib). Recorded owner conflicts: the
//            same VA is spelled splash_progress_enter_lock_005322b0
//            (porsche/splash_progress.hpp), window_message_pump_005322b0
//            (porsche/window_messages.hpp) and window_worker_game_pump_005322b0
//            (porsche/window_worker.hpp). This packet reuses heap_enter.
//   005322c0 heap_leave_005322c0(void*) void __cdecl (porsche/heap.hpp; exact
//            symbol in porsche_original.lib). Recorded owner conflicts:
//            splash_progress_leave_lock_005322c0, window_message_dispatch_005322c0
//            and window_worker_game_dispatch_005322c0 at the same VA.
//   005e4fe8 heap_manager_005e4fe8 void* cell (admitted bridge symbol
//            ?heap_manager_005e4fe8@porsche@@3PAXA; Run1068 owner). Recorded
//            owner conflicts: porsche/application_context_base.hpp exposes the
//            function view application_context_heap_state_005e4fe8() returning
//            the cell value; the admitted bridge also defines data_005e4fe8,
//            startup_heap_state_005e4fe8, startup_global_005e4fe8 (void* and
//            unsigned int spellings); Ghidra labels it PTR_PTR_005e4fe8. This
//            packet reuses the admitted void* scalar.
// Unowned callees admission would expose: none; all direct callees are admitted.
#pragma once
#include <cstdint>
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
void* __cdecl sim_stage_tree_grow_0043fae0(
    void* node, void** root, void** leftmost, void** rightmost);
void __fastcall scene_mapped_file_close_0059f8a0(void* self, void* unused_edx);
}
