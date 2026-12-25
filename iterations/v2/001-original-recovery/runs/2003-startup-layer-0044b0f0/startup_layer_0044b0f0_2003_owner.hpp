// Owner declarations for Run2003 (boundary of 0044b0f0).
// Requested spelling in build-1966.log:
//   ?sink_0044b0f0@porsche@@YIPAXPAX0@Z
//   (void* __fastcall porsche::sink_0044b0f0(void*, void*))
// The 117-byte body matches it: ECX is the receiver pointer (`mov esi, ecx`),
// initial EDX is not read, no stack arguments are consumed, plain ret, and
// EAX returns the receiver (ESI). It stores the receiver's high address byte
// into [self+8] by reading the saved initial ECX byte at [esp+0x13].
// Canonical porsche/ declarations reused (via headers):
//   005322b0  porsche/heap.hpp heap_enter_005322b0 (void __cdecl(void*);
//             admitted porsche_original.lib defines
//             ?heap_enter_005322b0@porsche@@YAXPAX@Z). Conflicts recorded:
//             splash_progress_enter_lock_005322b0 (recovered-links lib),
//             window_message_pump_005322b0 / window_worker_game_pump_005322b0
//             (window links; uint32 cdecl arg/return spellings).
//   005322c0  porsche/heap.hpp heap_leave_005322c0 (void __cdecl(void*);
//             admitted porsche_original.lib defines
//             ?heap_leave_005322c0@porsche@@YAXPAX@Z). Conflicts recorded:
//             splash_progress_leave_lock_005322c0, window_message_dispatch_
//             005322c0, window_worker_game_dispatch_005322c0.
//   0059eeb0  porsche/application_context_base.hpp
//             application_context_new_head_0059eeb0 (void __cdecl(uint32 kind,
//             uint32 slot); admitted porsche_original.lib defines
//             ?application_context_new_head_0059eeb0@porsche@@YAXII@Z).
// Data cell:
//   005e4fe8  heap_manager_005e4fe8 (void*; spelling used by Run1677/Run1683/
//             Run1729 and defined in the admitted entry-289 library as
//             ?heap_manager_005e4fe8@porsche@@3PAXA). Recorded owner conflicts:
//             data_005e4fe8 (Run1146/Run1148/Run1151), startup_global_005e4fe8
//             (Run1268/Run1272), startup_heap_state_005e4fe8 (Run1644), and the
//             canonical function view application_context_heap_state_005e4fe8()
//             in porsche/application_context_base.hpp (returns the same pointer
//             in the admitted porsche_original.lib). This body loads the cell
//             directly, so it uses the data spelling.
// Direct callees: all three are owned/provided; no unowned callees admission
// would expose.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
void* __fastcall sink_0044b0f0(void* self, void* unused_edx);
}
