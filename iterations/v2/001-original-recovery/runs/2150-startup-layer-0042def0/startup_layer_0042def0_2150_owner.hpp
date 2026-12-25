// Owner declarations for Run2150 (boundary of 0042def0).
// Requested exact symbol in build-2135.log:
//   ?sink_0042def0@porsche@@YIXPAX0III@Z
//   (void __fastcall porsche::sink_0042def0(void*, void*, unsigned int,
//    unsigned int, unsigned int))
// The 278-byte body 0042def0..0042e006 matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, three stack dwords are read at
// [esp+0xc], [esp+0x10] and [esp+0x14] after two saved registers and are
// forwarded unchanged, and the only exit is ret 0xc (void return). Caller
// declaration Run1728 already uses the exact same symbol and ABI; no caller
// declaration needs alignment. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run1728 only declares and calls it), and
// UNDEF in the admitted a2135 libraries. No canonical porsche/ declaration
// exists for this VA.
//
// Reused provided callees (both defined in admitted entry-289 bridges):
//   004340a0 sink_004340a0 (Run1997; fastcall ECX receiver + three uint32
//            stack args, ret 0xc, void; SECT3 symbol
//            ?sink_004340a0@porsche@@YIXPAX0III@Z).
//   004342e0 sink_004342e0 (Run1943; fastcall ECX receiver + two uint32
//            stack args, ret 8, void; SECT3 symbol
//            ?sink_004342e0@porsche@@YIXPAX0II@Z).
// Unowned direct callees admission would expose: none.
//
// Data cells:
//   005b2ef0 data_005b2ef0 (Run1728 owner; const uint32_t[18] read-only
//            table, raw PE bytes 15 00 00 00 12 00 00 00 ... = {21,18,14,
//            12,8,9,9,10,11,9,16,13,14,13,14,13,9,9}; admitted SECT5 symbol
//            ?data_005b2ef0@porsche@@3QBIB in porsche_game_entry_bridges.lib).
//            No competing owner found; this body reads only the first dword.
//   00619784 render_display_actual_width_00619784 and
//   00619788 render_display_actual_height_00619788 (uint32; canonical
//            porsche/render_display.hpp; admitted porsche_original.lib SECT3
//            definitions). Conflicts recorded: Run1568 declares both as
//            [0x400] arrays; Run1580 aliases pointer spellings.
#pragma once
#include <cstdint>
#include "porsche/render_display.hpp"
namespace porsche {
extern const std::uint32_t data_005b2ef0[18];

void __fastcall sink_004340a0(void* self, void* unused_edx,
    unsigned int a1, unsigned int a2, unsigned int a3);
void __fastcall sink_004342e0(void* self, void* unused_edx,
    std::uint32_t lo, std::uint32_t hi);
}
