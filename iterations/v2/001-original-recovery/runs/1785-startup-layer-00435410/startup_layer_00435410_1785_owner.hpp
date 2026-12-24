// Owner declarations for Run1785 (boundary of 00435410).
// Requested ?sink_00435410@porsche@@YAIPAI@Z
// (unsigned int __cdecl(unsigned int*)) matches the body: one stack pointer
// argument, plain ret, EAX holds the prior data_00610a6c value. The out buffer
// receives two dwords copied from data_00610a70 and data_00610a74 while the
// shared pool lock is held, then data_00610a6c is cleared before unlock.
// Canonical porsche/ declarations reused:
//   005322b0  porsche/heap.hpp heap_enter_005322b0 (void*)
//   005322c0  porsche/heap.hpp heap_leave_005322c0 (void*)
// Existing cell owner reused:
//   00610a88  sim_pool_lock_00610a88 (void*; Run1674/Run813 pool lock cell;
//             Ghidra auto-names DAT_00610a88 int/undefined4 are not owners)
// New cells with no prior owner (Ghidra DAT_00610a6c/70/74 undefined4):
//   00610a70  data_00610a70 (uint32)
//   00610a74  data_00610a74 (uint32)
//   00610a6c  data_00610a6c (uint32; capture count returned then cleared)
#pragma once
#include <cstdint>
#include "porsche/heap.hpp"
namespace porsche {
extern void* sim_pool_lock_00610a88;
extern std::uint32_t data_00610a70;
extern std::uint32_t data_00610a74;
extern std::uint32_t data_00610a6c;
}
