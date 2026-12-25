// Owner declarations for Run2236 (boundary of 00419f90).
// Requested exact symbol in build-game-2212.log:
//   ?callee_00419f90@porsche@@YAXPBXPBI@Z
//   (void __cdecl porsche::callee_00419f90(void const*, unsigned int const*))
// The 494-byte body 00419f90..0041a17d reads two caller-cleaned stack dwords
// (record at [esp+4], four-dword block at [esp+8]), preserves ECX/EBX/EBP/ESI/
// EDI, calls 00420e00, and ends in a plain RET. Run2209 exposes the same
// declaration and ABI; no conflicting provider or declaration was found.
//
// Provided callee reused:
//   00420e00 sink_00420e00 (Run2026: unsigned char __cdecl(), 6-byte body
//            reading 0060c820, plain RET; symbol ?sink_00420e00@porsche@@YAEXZ).
//
// Data cells and ownership:
//   0060c7f4 data_0060c7f4 (uint32 BSS counter; no provider found in functions.
//            json, recovered source or run/data-owner sources -> exposed unowned).
//   0060ab10/0060ab18/0060ab1c are members at_ab10/at_ab18/at_ab1c of Run1643
//            StartupPool_1643 startup_pool_0060ab10 (defined in Run1735 bulk
//            data pass; run1735 spells the same struct tag as an opaque 256-byte
//            blob, same decorated symbol and layout). Run813 separately defines
//            sim_teardown_buf_0060ab10/18/1c at the same raw VAs (naming conflict).
//   005b2838..005b2854 eight read-only PE dwords
//            {0, 0, 0x3f800000, 0, 0x3f800000, 0x3f800000, 0, 0x3f800000};
//            no provider found -> exposed unowned constant cells.
#pragma once
#include <cstdint>
namespace porsche {
struct StartupPool_1643 {
    std::uint32_t at_ab10;   // 0060ab10
    std::uint32_t at_ab14;   // 0060ab14
    std::uint32_t at_ab18;   // 0060ab18
    std::uint32_t at_ab1c;   // 0060ab1c
    std::uint32_t table[0x14]; // 0060ab20..0060ab70
};
extern StartupPool_1643 startup_pool_0060ab10;
extern std::uint32_t data_0060c7f4;
extern const std::uint32_t data_005b2838;
extern const std::uint32_t data_005b283c;
extern const std::uint32_t data_005b2840;
extern const std::uint32_t data_005b2844;
extern const std::uint32_t data_005b2848;
extern const std::uint32_t data_005b284c;
extern const std::uint32_t data_005b2850;
extern const std::uint32_t data_005b2854;
unsigned char __cdecl sink_00420e00(void);
}
