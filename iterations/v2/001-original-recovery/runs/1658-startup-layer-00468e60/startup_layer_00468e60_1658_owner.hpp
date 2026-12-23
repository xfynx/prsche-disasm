// Owner declarations for Run1658 (boundary of 00468e60).
// 00628130: canonical porsche::render_display_00628130 from porsche/render_startup.hpp.
// 00657d5c: the canonical spelling is the reference render_mode_setting_00657d5c
//   (porsche/render_mode.hpp); it is bound here as the exact 4-byte cell because a
//   reference would add an indirection the original addressing does not perform.
// 00628140: owner conflict recorded (Run1567 std::uint32_t[0x400] vs Run1580
//   std::uint32_t*; the admitted build defines a 4-byte pointer). Bound as a
//   4-byte cell, matching the original dword store.
// 004672f0: unowned. Body reads ECX as receiver, takes eight stack words and ends
//   in ret 0x20, so the boundary is declared __fastcall (ECX receiver, EDX unused,
//   eight stack arguments). Fixture stub only, not an ABI claim about internals.
// 00466eb0: unowned. Body reads ECX as receiver, takes two stack float words and
//   ends in ret 8, so the boundary is declared __fastcall with two float stack
//   arguments. Fixture stub only.
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t data_00657d5c;
extern std::uint32_t data_00628140;
unsigned int __fastcall sink_004672f0(void* self, void* unused_edx, unsigned int a,
    unsigned int b, unsigned int c, unsigned int d, unsigned int e,
    unsigned int f, unsigned int g, unsigned int h);
unsigned int __fastcall sink_00466eb0(void* self, void* unused_edx, float a, float b);
}
