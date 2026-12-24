// Owner declarations for Run1940 (boundary of 004aae50).
// Requested exact spelling in build-1877.log / build-1878.log:
//   ?sink_004aae50@porsche@@YAXXZ
//   (void __cdecl porsche::sink_004aae50(void)), confirmed UNDEF in
//   porsche_game_entry_bridges.lib of admitted a1878.
// The 30-byte body matches it: no stack arguments, plain ret, no return value.
// It loads the dword at 006564d0, pushes seven dwords
// (loaded value, 0, 0, 0x7f, 0x40, 0x10000, 0x7f), calls 004a98e0, cleans the
// 0x1c-byte cdecl argument area and returns. No x87 use.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in runs/*/*.cpp or non-probe source/recovered, and
// unresolved in build-1877.log and build-1878.log.
// Unowned callee declared transport-only in this header (no definition in
// runs, source/recovered or admitted libs; admission would expose it):
//   004a98e0  sink_004a98e0 (std::uint32_t __cdecl with seven dword
//             arguments; the caller cleans 0x1c bytes and the 808-byte
//             indexed body at 004a98e0..004a9c07 returns EAX; declared here
//             with seven dword parameters for transport only).
// Data cell owner (new exact owner):
//   006564d0  data_006564d0 (std::uint32_t exact dword read; no prior
//             porsche/ or run owner found).
//             Recorded owner/identity conflicts: Ghidra Global::DAT_006564d0
//             conflict variants, both 1-byte at 006564d0: char (consumer
//             004b04e0) versus undefined (consumers 004a9c10, 004aae30,
//             004aae50, 004aae70, 004aae90, 004aafb0); the original index
//             also exposes a 4-byte dword read at 004aae50.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_006564d0;
std::uint32_t __cdecl sink_004a98e0(std::uint32_t a, std::uint32_t b,
    std::uint32_t c, std::uint32_t d, std::uint32_t e, std::uint32_t f,
    std::uint32_t g);
}
