// Owner declarations for Run2176 (boundary of 00466db0).
// Requested exact symbol in build-2167.log:
//   ?sink_00466db0@porsche@@YIPAXPAX0PBX@Z
//   (void * __fastcall porsche::sink_00466db0(void *, void *, void const *))
// The 109-byte body 00466db0..00466e1c matches the requested fastcall ABI:
// ECX and EDX are unused, one stack argument pointer at [esp+0xc] after the
// saved ESI/EDI pushes is consumed by RET 4, and EAX returns the allocated
// 0x10+16-byte node pointer. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run2122 only declares and calls it),
// unresolved in build-2167.log. No 3DNow!, no external handler jump, no
// mid-function entry and no overlapping or interior index entry; gen-body
// needed no supplement (automatic-index body_bytes=109 matches the raw PE).
// Run2122 already declares the exact symbol and const void* third parameter
// in startup_vtable_00466a90_2122_owner.hpp; no caller declaration needs
// alignment.
//
// Reused canonical/provided declarations (all defined by the admitted a2167
// libraries):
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
//   0059eeb0 application_context_new_head_0059eeb0(uint32 kind, uint32 slot)
//            void __cdecl (porsche/application_context_base.hpp; exact symbol
//            in porsche_original.lib SECT4, owner source recovered
//            context_ranges.cpp, registry native-differential-verified).
//            Ghidra labels it FUN_0059eeb0; porsche/context_effects.hpp still
//            documents it as an unresolved pool-refill seam. This body calls
//            it with kind=3 and slot=0 when the free-list head is null.
// Data cell 005e4fe8: reused admitted scalar spelling heap_manager_005e4fe8
// (void*, defined by Run1068 closure_data_1068.cpp in the admitted bridge
// library). Recorded data-cell owner conflicts: data_005e4fe8 (Run1573),
// startup_heap_state_005e4fe8 (Run1644), startup_global_005e4fe8 (void* and
// unsigned int spellings), the canonical function view
// application_context_heap_state_005e4fe8() in
// porsche/application_context_base.hpp / application_heap_state.cpp returning
// the stored pointer, the canonical ApplicationHeapContexts object view in
// porsche/application_heap_state.hpp (005e4fe8 is its +0x11d0 current field
// address in the original image), and Ghidra PTR_PTR_005e4fe8. This packet
// reuses the admitted void* scalar rather than defining competing storage.
//
// Unowned direct callees admission would expose: none; all three direct
// callees are provided by admitted definitions.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
}
