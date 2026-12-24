// Owner declarations for Run1975 (boundary of 0044b170).
// Requested exact spelling in build-1966.log:
//   ?sink_0044b170@porsche@@YIPAXPAX0I@Z
//   (void * __fastcall porsche::sink_0044b170(void *, void *, unsigned int))
// The 81-byte body matches that ABI: ECX is the receiver `self` (saved into
// EBX and returned in EAX), EDX is unused, one stack dword is popped by
// `ret 4`, and the returned pointer is `self`. The body never reads the stack
// argument, but the requested single-unsigned stack parameter remains the
// required call shape for the `ret 4` cleanup. The only non-probe caller,
// Run1729 startup_layer_0044a770_1729_owner.hpp, uses the exact declaration
// `void* __fastcall sink_0044b170(void* self, void* unused_edx,
// std::uint32_t arg);` and its call site pushes one dword; no caller
// declaration needs ABI alignment. Ghidra's provisional prototype is
// `FUN_0044b170(int *param_1)`.
// Canonical porsche/ declarations reused:
//   005322b0  porsche/heap.hpp heap_enter_005322b0(void*) (real definition
//             in admitted source/recovered/Porsche.exe/heap_locks.cpp;
//             conflicts: recovered-links also defines
//             splash_progress_enter_lock_005322b0 at the same VA and other
//             headers spell it window_message_pump/window_worker_game_pump;
//             this packet reuses the admitted heap_enter spelling)
//   005322c0  porsche/heap.hpp heap_leave_005322c0(void*) (real definition in
//             heap_locks.cpp; conflicts: splash_progress_leave_lock_005322c0,
//             window_message_dispatch_005322c0, window_worker_game_dispatch)
//   0059eeb0  porsche/application_context_base.hpp
//             application_context_new_head_0059eeb0(std::uint32_t kind,
//             std::uint32_t slot) (real definition in
//             source/recovered/Porsche.exe/context_ranges.cpp)
// Data-cell owner reused:
//   005e4fe8  heap_manager_005e4fe8 as void* (admitted symbol
//             ?heap_manager_005e4fe8@porsche@@3PAXA, defined by Run1068
//             closure_data_1068.cpp). Owner/spelling conflicts recorded:
//             data_005e4fe8 (Run1146/1148/1151/1573), startup_global_005e4fe8
//             (void* Run1272 vs uint32 Run1268; reconciled in Run1720/1723/
//             1724/1725/1735/1737/1780/1793/1828), startup_heap_state_005e4fe8
//             (Run1828 alias), and canonical accessor
//             application_context_heap_state_005e4fe8() in
//             porsche/application_context_base.hpp / application_heap_state.cpp
//             which returns the current pointer stored at this cell.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
void* __fastcall sink_0044b170(void* self, void* unused_edx, std::uint32_t arg);
}
