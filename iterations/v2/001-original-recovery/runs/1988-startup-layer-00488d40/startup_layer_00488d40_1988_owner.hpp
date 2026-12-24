#pragma once
// Owner declarations for Run1988 (boundary of 00488d40).
// Requested exact spelling in build-1966.log:
//   ?sink_00488d40@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00488d40(void *, void *))
// The 98-byte body matches that ABI: ECX is the receiver, EDX is ignored, no
// stack argument is consumed and both exits are plain RET. It treats the
// receiver as {begin=+0, end=+8}, computes ((end-begin)>>3)*8, and:
//   - returns immediately when the arithmetic-shifted count is zero;
//   - releases begin through 0059ecd0 when the unsigned byte span > 0x100;
//   - otherwise pushes begin onto the heap pool free list at
//     heap_manager+0x28, under lock [heap_manager+0x28], using slot
//     ((span-1)>>3) at state+0xc+slot*4 and storing the old head at block+4.
// ECX is overwritten with the begin pointer through the saved-register slot
// before the branch, so ECX at return equals begin in every return path.
// Canonical porsche/ declarations reused:
//   0059ecd0 porsche/context_effects.hpp context_table_release_0059ecd0(void*)
//            (real definition source/recovered/Porsche.exe/context_effects.cpp,
//            registry native-differential-verified).
//   005322b0 porsche/heap.hpp heap_enter_005322b0(void*) and
//   005322c0 porsche/heap.hpp heap_leave_005322c0(void*) (real definitions
//            source/recovered/Porsche.exe/heap_locks.cpp, registry verified).
//            Owner-name conflicts: porsche/splash_progress.hpp declares
//            splash_progress_enter_lock_005322b0 / splash_progress_leave_lock_005322c0,
//            porsche/window_messages.hpp and porsche/window_worker.hpp declare
//            uint32 window_message_pump/dispatch and
//            window_worker_game_pump/dispatch for the same VAs; admitted
//            definitions use heap_enter_005322b0/heap_leave_005322c0.
// Data cell 005e4fe8:
//   Reused admitted scalar spelling heap_manager_005e4fe8 (void*), owner Run1068
//   closure_data_1068.cpp (void* heap_manager_005e4fe8=&application_heap_contexts),
//   reused by Run1729 and Run1972. Recorded data-cell owner conflicts:
//     - data_005e4fe8 (Run1573 void*; bound to heap_manager by Run1828);
//     - startup_global_005e4fe8 (Run1268 uint32 / Run1272 void*; bound aliases);
//     - startup_heap_state_005e4fe8 (Run1644 void*; bound to heap_manager by Run1828);
//     - canonical function view application_context_heap_state_005e4fe8()
//       (porsche/application_context_base.hpp / application_heap_state.cpp)
//       returning application_heap_contexts.current, not a separate cell;
//     - Ghidra PTR_PTR_005e4fe8.
//   Run1068 records that 005e4fe8 in the original .data holds the pointer to
//   the canonical ApplicationHeapContexts object (the current field at +0x11d0).
// The function VA 00488d40 has no canonical porsche/ declaration; Run1701
// declares the same exact symbol and requires no alignment.
// Unowned direct callees admission would expose: none.
#include <cstdint>
#include "porsche/context_effects.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
void __fastcall sink_00488d40(void* self, void* unused_edx);
}
