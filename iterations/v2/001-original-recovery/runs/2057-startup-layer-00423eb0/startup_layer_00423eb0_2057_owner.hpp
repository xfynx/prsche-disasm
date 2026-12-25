// Owner declarations for Run2057 (boundary of 00423eb0).
// Requested exact symbol in build-2036.log:
//   ?sink_00423eb0@porsche@@YIXPAX000@Z
//   (void __fastcall porsche::sink_00423eb0(void*, void*, void*, void*))
// The 119-byte body at 00423eb0..00423f26 matches that ABI: ECX is the
// receiver, EDX is ignored, two stack dwords are consumed with RET 8 (only
// the first stack arg is read, as a byte source), and EAX returns the receiver
// although the requested return type is void. Contract: pop the head block of
// the 0065... manager pool at [[005e4fe8]+0x28+0x20] under heap_enter/leave,
// refilling with application_context_new_head_0059eeb0(5, 0) when empty,
// initialise the receiver and returned block links, and copy one input byte.
// No caller declaration needs alignment: Run1709 declares the same spelling
// and ABI and marks it transport-only.
//
// Reused canonical porsche/ declarations:
//   005322b0 heap_enter_005322b0(void*) __cdecl (porsche/heap.hpp, admitted
//            porsche_original.lib SECT5; conflict: window_message_pump_005322b0
//            in porsche_window_links.lib and window_worker_game_pump_005322b0 /
//            splash_progress_enter_lock_005322b0 declarations at the same VA)
//   005322c0 heap_leave_005322c0(void*) __cdecl (porsche/heap.hpp, admitted
//            porsche_original.lib SECT6; conflict:
//            window_message_dispatch_005322c0 in porsche_window_links.lib and
//            window_worker_game_dispatch_005322c0 /
//            splash_progress_leave_lock_005322c0 declarations at the same VA)
//   0059eeb0 application_context_new_head_0059eeb0(uint32,uint32) __cdecl
//            (porsche/application_context_base.hpp, admitted
//            porsche_original.lib SECT4)
// Data cell:
//   005e4fe8 heap_manager_005e4fe8 (void*; admitted entry bridge SECT4 owner,
//            also exposed through application_context_heap_state_005e4fe8() in
//            porsche/application_context_base.hpp). Conflicts: data_005e4fe8
//            (Run1573 and others), startup_global_005e4fe8, and Ghidra
//            PTR_PTR_005e4fe8 views. This packet reuses the admitted
//            heap_manager_005e4fe8 symbol.
// No unowned callees: admission would expose no new function symbol.
#pragma once
#include <cstdint>
#include "porsche/heap.hpp"
#include "porsche/application_context_base.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
}
