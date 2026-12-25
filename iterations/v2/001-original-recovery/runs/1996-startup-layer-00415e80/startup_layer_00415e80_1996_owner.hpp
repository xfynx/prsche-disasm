// Owner declarations for Run1996 (boundary of 00415e80).
// Requested exact spelling in build-1966.log:
//   ?callee_00415e80@porsche@@YAIPAX0@Z
//   (unsigned int __cdecl porsche::callee_00415e80(void*, void*))
// The 111-byte body matches the requested cdecl ABI: two stack dwords are
// read at entry [esp+4] (table row index, 0..7) and [esp+8] (4-byte source
// pointer), there are two plain ret exits, and the return value is AL
// (0 or 1) while EAX's upper bytes come from [00657404]-1 or the observed used
// value.
// Behavior: row = arg1; slot = row*128 + (counters[row] & 0x7f); offset =
// slot*4. If used[slot] != 0 return false (AL=0). Otherwise copy 4 bytes from
// arg2 into slots[slot] through heap_copy_dispatch_005323e0, mark used[slot]=1,
// increment counters[row], and when [00657404] == 1 and row != 0 increment the
// dword at 005cc818; return AL=1.
// Data-cell ownership and conflicts:
//   00606af0..00608af4+  One fixed-layout fixture struct StartupRegion_1996
//             spanning the block addressed by the body: slots[0x1000] at
//             00606af0..00607af0, used[0x400] at 00607af0..00608af0, tail at
//             00608af0..00608af4 and counters[8] at 00608af4..00608b14. No
//             canonical porsche/ declaration exists (only Ghidra DAT_ labels
//             at 00606af0/00607af0/00608af0/00608af4). Conflicting owners
//             recorded: Run1641 StartupRegion_1641 (below/words/tail/after)
//             and Run1642 StartupRegion_1642 (copy_dest/zero_dest/counter/pad/
//             source), which model overlapping regions with different member
//             shapes; the admitted bridge library defines Run1641's
//             startup_block_00606af0 symbol.
//   00657404  Exact 4-byte cell startup_00657404. Canonical reference owner
//             global_00657404 in source/recovered/Porsche.exe/
//             application_globals.cpp into application_state_006573e8.words_
//             (porsche/application_state.hpp), and application_services_next.cpp
//             reads application_state_006573e8.word(0x00657404u). A C++
//             reference cannot be named as an inline-asm data operand, so the
//             exact cell is bound. Conflicting spellings: Run1645
//             startup_00657404 (also undefined in the admitted bridge lib) and
//             the 068-application-state layout name global_00657404.
//   005cc818  Exact 4-byte cell startup_flag_005cc818. Conflicting owners
//             recorded: Run1567 data_005cc818[0x400]; Run1580 pointer variable
//             data_005cc818 (admitted bridge lib defines
//             ?data_005cc818@porsche@@3PAIA); Run1641 StartupFlags_1641
//             startup_flags_005cc818 (admitted bridge lib defines
//             ?startup_flags_005cc818@porsche@@3UStartupFlags_1641@1@A);
//             Run1645 StartupFlags_1645 startup_flags_005cc818 (bound to the
//             1641 block via Run1735 /alternatename). The neighbouring bytes
//             005cc81c/005cc81d are separately named by Run1089/Run1133
//             sky_flag_005cc81c/005cc81d, Run481 startup_gate_byte_005cc81c/
//             005cc81d and Run1567 data_005cc81c[0x400]; this body touches
//             only the dword at 005cc818.
// Canonical callee reused unchanged:
//   005323e0  porsche/heap.hpp heap_copy_dispatch_005323e0
//             (void __cdecl(void* dst, const void* src, std::uint32_t count)).
#pragma once
#include <cstddef>
#include <cstdint>
namespace porsche {
struct StartupRegion_1996 {
    std::uint8_t slots[0x1000];   // 00606af0..00607af0
    std::uint32_t used[0x400];    // 00607af0..00608af0
    std::uint32_t tail;           // 00608af0
    std::uint32_t counters[8];    // 00608af4..00608b14
};
static_assert(offsetof(StartupRegion_1996, used) == 0x1000,
    "used must be at 00607af0");
static_assert(offsetof(StartupRegion_1996, tail) == 0x2000,
    "tail must be at 00608af0");
static_assert(offsetof(StartupRegion_1996, counters) == 0x2004,
    "counters must be at 00608af4");
extern StartupRegion_1996 startup_block_00606af0;
extern std::uint32_t startup_00657404;
extern std::uint32_t startup_flag_005cc818;
unsigned int __cdecl callee_00415e80(void* first, void* second);
}
