// Owner declarations for Run1972 (boundary of 0044b250).
// Requested exact symbol in build-1966.log:
//   ?sink_0044b250@porsche@@YIXPAX00@Z
//   (void __fastcall porsche::sink_0044b250(void*, void*, void*))
// The 79-byte body matches that ABI: ECX is the receiver, EDX is ignored, one
// stack pointer node argument is consumed by ret 4. The body is recursive
// through its own direct call with the same ABI and, after the recursive call,
// locks the canonical heap manager lock to link the node into the list head at
// heap_manager+0x3c (hub+0x28 + 0x14), using node+8 as the iteration next
// pointer and node+0xc as the recursion child pointer.
// Reused canonical declarations:
//   005322b0 heap_enter_005322b0(void*) and
//   005322c0 heap_leave_005322c0(void*) from porsche/heap.hpp. Both are cdecl
//   (the body cleans its two pushed arguments with add esp,8), correspond to
//   verified recovered bodies in source/recovered/Porsche.exe/heap_locks.cpp,
//   and are defined in the admitted library. Recorded spelling conflict:
//   porsche/splash_progress.hpp uses splash_progress_enter_lock_005322b0 /
//   splash_progress_leave_lock_005322c0 for the same VAs; porsche/heap.hpp is
//   the canonical declaration reused by heap consumers.
//   005e4fe8 heap_manager_005e4fe8 (void*) data cell. Admitted owner is Run1068
//   closure_data_1068.cpp (void* heap_manager_005e4fe8 = &application_heap_contexts),
//   reused by runs/1729. Recorded data-cell owner conflicts: data_005e4fe8
//   (Run1573 void*), startup_global_005e4fe8 (Run1268 uint32/Run1272 void*),
//   startup_heap_state_005e4fe8 (Run1644 void*), and the canonical function view
//   application_context_heap_state_005e4fe8() returning the current cell value
//   (porsche/application_context_base.hpp / application_heap_state.cpp). Run1828
//   binds data_005e4fe8 and startup_heap_state_005e4fe8 to heap_manager_005e4fe8
//   via /alternatename; this packet prefers the admitted scalar spelling
//   heap_manager_005e4fe8 (void*).
// No unowned direct callees; no other data cells.
#pragma once
#include <cstdint>
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
}
