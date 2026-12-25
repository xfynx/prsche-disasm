// Owner declarations for Run2048 (boundary of 00490320).
// Requested spelling in build-2035b.log:
//   ?callee_00490320@porsche@@YGXPAX00@Z
//   (void __stdcall porsche::callee_00490320(void*, void*, void*))
// The 107-byte body uses three stack arguments (arg1 = output cell pointer,
// arg2 = list/node anchor with field +4, arg3 = byte source pointer), ignores
// ECX/EDX on entry, calls callees with callee-cleaned RET 0xc, and writes the
// detached node pointer through arg1. No ABI correction.
//
// Reused canonical porsche/ declarations (all admitted definitions):
//   porsche/heap.hpp:
//     005322b0 heap_enter_005322b0 (void __cdecl(void*))
//     005322c0 heap_leave_005322c0 (void __cdecl(void*))
//   porsche/application_context_base.hpp:
//     0059eeb0 application_context_new_head_0059eeb0
//              (void __cdecl(std::uint32_t, std::uint32_t))
//
// Provider spelling conflicts recorded for the same VAs in the admitted build:
//   005322b0 is also defined as splash_progress_enter_lock_005322b0
//            (porsche_recovered_links.lib), window_message_pump_005322b0 and
//            window_worker_game_pump_005322b0 (porsche_window_links.lib);
//   005322c0 likewise splash_progress_leave_lock_005322c0,
//            window_message_dispatch_005322c0 and
//            window_worker_game_dispatch_005322c0. The original heap lock
//            wrappers in source/recovered/Porsche.exe/heap_locks.cpp are the
//            canonical heap.hpp declarations reused here.
//
// Data cell and owner conflicts:
//   005e4fe8  heap_manager_005e4fe8 (void* cell, exact admitted symbol
//             ?heap_manager_005e4fe8@porsche@@3PAXA in the entry-289 library;
//             body loads the manager pointer from this cell). Conflicts:
//             `data_005e4fe8` and `startup_heap_state_005e4fe8` are declared by
//             other runs for the same address, and
//             porsche/application_context_base.hpp declares the accessor
//             function `application_context_heap_state_005e4fe8()` (which
//             returns the current pointer stored at 005e4fe8, not **005e4fe8).
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
}
