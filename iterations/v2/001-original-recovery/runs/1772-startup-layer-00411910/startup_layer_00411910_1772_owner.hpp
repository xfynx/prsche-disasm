// Owner declarations for Run1772 (boundary of 00411910).
// Requested ?sink_00411910@porsche@@YAXXZ (void __cdecl()) matches the body:
// no stack arguments, plain ret; EAX ends holding the loop count though the
// requested return type is void.
// Canonical porsche/ declaration reused:
//   005e8e60  porsche/fe_callbacks.hpp fe_input_devices_005e8e60[32]
//             (std::int8_t signed input-device byte array)
// Existing owned cells reused:
//   005e8e5c  fe_input_device_count_005e8e5c (std::int32_t; Run676; admitted
//             build provider)
//   00606a90  frame_reset_word_00606a90 (std::uint32_t; admitted build
//             provider; conflicts: Run1426/Run1570 entry_fe_word_00606a90,
//             Run1471 data_00606a90, Ghidra DAT_00606a90)
// New cells with no prior owner found:
//   005e8e58  data_005e8e58 (std::uint32_t flag word; Ghidra DAT_005e8e58)
//   005e8ea4  data_005e8ea4 (uint32 backing table with 0x28-byte stride; the
//             body reads the dword at slot+0 as a record pointer; Ghidra
//             DAT_005e8ea4 undefined 1 byte, also consumed by 00411860)
// Unowned direct callees with transport-only declarations:
//   00411860  sink_00411860 (cdecl one stack argument, plain ret; caller
//             cleans 4; no provider found)
//   00533010  sink_00533010 (cdecl one stack argument, plain ret, returns
//             zero-extended status byte; no provider found)
#pragma once
#include <cstdint>
#include "porsche/fe_callbacks.hpp"
namespace porsche {
extern std::int32_t fe_input_device_count_005e8e5c;
extern std::uint32_t data_005e8e58;
extern std::uint32_t frame_reset_word_00606a90;
extern std::uint32_t data_005e8ea4[];

std::uint32_t __cdecl sink_00411860(std::uint32_t value);
std::uint32_t __cdecl sink_00533010(std::uint32_t index);
}
