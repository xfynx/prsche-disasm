// Owner declarations for Run2128 (boundary of 005740a0).
// Requested exact symbol in build-2112.log:
//   ?endpoint_005740a0@porsche@@YAXIIII@Z
//   (void __cdecl porsche::endpoint_005740a0(unsigned int,
//                                          unsigned int, unsigned int,
//                                          unsigned int))
// The 193-byte body 005740a0..00574160 is plain cdecl with four stack
// arguments, caller cleans, and no return register contract (plain ret).
// The requested cdecl ABI matches the body and Run1478's caller declaration
// exactly; no caller declaration needs alignment.
//
// Reused canonical porsche/ declarations:
//   porsche/window_shutdown.hpp:
//     window_shutdown_config_005de620[12] (uint32 array; admitted definition
//     in porsche_original.lib SECT3)
//   porsche/render_display.hpp:
//     render_display_texture_width_005deac8,
//     render_display_texture_height_005deacc (uint32; admitted display cells)
//
// Reused admitted run-local scalar data owners (Run1714 data pass,
// porsche_game_entry_bridges.lib SECT4):
//   data_005de624, data_005de628 (uint32). Conflict recorded: the canonical
//   window_shutdown_config_005de620[12] array also spans these two addresses
//   as indices 1 and 2, while Run1714 defines separate scalar storage in the
//   admitted build. This body reads the scalar owners to stay consistent with
//   its caller Run1478 (which reads data_005de624/data_005de628), and writes
//   the four array entries indices 5..8 to stay consistent with Run2039's
//   consumer sink_00533fc0. Full storage canonicalization of 005de624/28 into
//   the array remains open; the split is recorded rather than silently picked.
//
// New data owners (no prior source definition, no owner conflict):
//   data_006a6410, data_006a6414 (float, loader-zero .bss cells; body stores
//     float(arg1), float(arg2) with FSTP dword)
//   data_005dfa14, data_005dfa18 (float, file-backed writable .data cells;
//     raw PE initial bits 0x44200000 (40.0f) and 0x43f00000 (480.0f); body
//     stores float(arg3), float(arg4) with FSTP dword)
#pragma once
#include <cstdint>
#include "porsche/window_shutdown.hpp"
#include "porsche/render_display.hpp"
namespace porsche {
extern std::uint32_t data_005de624;
extern std::uint32_t data_005de628;
extern float data_006a6410;
extern float data_006a6414;
extern float data_005dfa14;
extern float data_005dfa18;
}
