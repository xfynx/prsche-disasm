// Owner declarations for Run1939 (boundary of 004513d0).
// Requested exact spelling in build-1877.log / build-1878.log:
//   ?sink_004513d0@porsche@@YIPAXPAX00@Z
//   (void* __fastcall porsche::sink_004513d0(void*, void*, void*)),
//   confirmed UNDEF in porsche_game_entry_bridges.lib of admitted a1878.
// The 30-byte body matches it: ECX is the receiver (returned in EAX), EDX is
// unused, one stack pointer argument, ret 4. It calls provided 0044fdd0 with
// the same receiver and argument, then stores the argument at [self+0x10],
// stores the relocation-patched vtable address 005b3d28 at [self], and
// returns self. No x87 use.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in runs/*/*.cpp or non-probe source/recovered (Runs
// 1378/1451/1800/1801 only declare unowned callees), and unresolved in
// build-1877.log and build-1878.log.
// Provided callee reused:
//   0044fdd0  child_0044fdd0 (Run1264, void* __fastcall(void*, void*, void*);
//             exact same declaration as Run1264's proved header; no canonical
//             porsche/ declaration exists).
// Data cell owner (new exact owner):
//   005b3d28  data_005b3d28 (const std::uint32_t[] vtable storage; written as
//             the object vptr). No prior run or porsche/ owner found.
//             Recorded conflict: Ghidra-only provisional PTR_FUN_005b3d28
//             (extern undefined*), with a DATA reference from 004513d0 and
//             004513f0; it is the same 4-byte vtable address cell.
#pragma once
#include <cstdint>
namespace porsche {
extern const std::uint32_t data_005b3d28[];
void* __fastcall child_0044fdd0(void* self, void* unused, void* arg);
}
