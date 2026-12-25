// Owner declarations for Run2063 (body 0059fe10).
// Requested exact spelling in build-2036.log:
//   ?sink_0059fe10@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_0059fe10(void*, void*))
// The 148-byte body takes its receiver in ECX, ignores EDX, uses no stack
// arguments, and exits with a plain RET. Run1692, Run1696 and Run1699 all
// declare `void __fastcall sink_0059fe10(void* self, void* unused_edx);`
// exactly; no ABI correction and no caller declaration needs alignment.
// Canonical porsche/ declarations reused:
//   004e4560  porsche/application_context_base.hpp
//             application_context_release_node_004e4560
//             (void* __fastcall(void* member, void* unused_edx, uint32 flags);
//             admitted original-lib SECT6 definition; call uses ECX=node+0x10,
//             stack flags=0, callee RET 4).
//   004237d0  porsche/application_context_base.hpp
//             application_context_clear_004237d0
//             (void __cdecl(void* address, uint32 bytes, uint32 value);
//             admitted original-lib SECT3 definition; call zeroes 0x1c bytes
//             at node). Conflicts recorded: porsche/game_setup.hpp
//             game_setup_movie_delta_004237d0 (bridges SECT3 wrapper) and
//             porsche/application_context_core_candidate.hpp
//             application_core_effect_004237d0 both name the same VA; the
//             canonical context_base declaration is reused.
//   005322b0/005322c0  porsche/heap.hpp heap_enter_005322b0 /
//             heap_leave_005322c0 (void __cdecl(void*); admitted original-lib
//             SECT5/SECT6 definitions). Conflicts recorded:
//             porsche/splash_progress.hpp splash_progress_enter_lock/
//             leave_lock_005322b0/c0 (recovered-links SECT27/2C) and
//             porsche/window_messages.hpp window_message_pump/dispatch_005322b0/c0
//             plus porsche/window_worker.hpp window_worker_game_pump/
//             dispatch_005322b0/c0 (window-links SECT7/8/10/11) are same-VA
//             alias spellings; the heap.hpp declarations are reused.
// Data-cell owner conflicts:
//   005e4fe8  heap_manager_005e4fe8 (void* cell; admitted bridges SECT4
//             symbol ?heap_manager_005e4fe8@porsche@@3PAXA; body loads the
//             manager pointer from this cell). Conflicts recorded:
//             data_005e4fe8 (Run1573), startup_heap_state_005e4fe8 (Run1644),
//             and the accessor function application_context_heap_state_
//             005e4fe8() in porsche/application_context_base.hpp (admitted
//             bridges SECT9; returns the current pointer stored at 005e4fe8,
//             not **005e4fe8). The admitted scalar symbol is reused, matching
//             Run2048's binding.
// Literal-only operand without a data owner (left as the original literal):
//   005c1820  vtable address stored to [ECX] (`mov dword ptr [ecx], 0x5c1820`).
//             No admitted C++ vtable/owner exists; Ghidra only gives
//             PTR_FUN_005c1820. Kept as an immediate constant as in Run1678.
// Unowned direct callee admission would expose:
//   005a00e0  sink_005a00e0: 105-byte original body 005a00e0..005a0148,
//             fastcall ECX receiver + one stack argument, exits `ret 4`
//             (callee-clean). It is recursive (calls itself with the same
//             ECX receiver and one stack argument), calls cdecl 00441200 with
//             two stack arguments, and uses heap_manager_005e4fe8 plus
//             heap_enter/leave_005322b0/c0 above. New boundary symbol
//             ?sink_005a00e0@porsche@@YIXPAX00@Z (declared below as
//             void __fastcall(void* self, void* unused_edx, void* node),
//             return value ignored by this body).
// No other direct data cells are referenced.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;

void __fastcall sink_005a00e0(void* self, void* unused_edx, void* node);
}
