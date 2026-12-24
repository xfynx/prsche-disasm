// Owner declarations for Run1787 (boundary of 00529450).
// Requested ?sink_00529450@porsche@@YIXPAX0III@Z
// (void __fastcall(void*, void*, unsigned int, unsigned int, unsigned int))
// matches the body: incoming ECX/EDX are never read; the three stack words are
// the out pointer a1, the list anchor a2, and the 5-dword payload source a3;
// the exit is RET 0xc (callee-cleaned three stack arguments).
// Canonical porsche/ declarations reused:
//   005322b0  porsche/heap.hpp heap_enter_005322b0 (void*)
//   005322c0  porsche/heap.hpp heap_leave_005322c0 (void*)
//   0059eeb0  porsche/application_context_base.hpp
//             application_context_new_head_0059eeb0 (uint32, uint32)
// Existing cell owner reused (with recorded conflicts):
//   005e4fe8  heap_manager_005e4fe8 (void*; run-local spelling used by
//             Runs1055/1058/1061/1062/1066/1069/1070/1071/1074/1076/1077/
//             1674/1729; conflicts: data_005e4fe8 void* in Run1146/1148/1151
//             and admitted bridge array spelling, startup_global_005e4fe8 in
//             Run1268/1272, and the shared accessor view
//             application_context_heap_state_005e4fe8())
#pragma once
#include <cstdint>
#include "porsche/heap.hpp"
#include "porsche/application_context_base.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
}
