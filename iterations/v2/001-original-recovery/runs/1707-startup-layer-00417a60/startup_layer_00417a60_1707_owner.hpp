// Owner declarations for Run1707 (boundary of 00417a60).
// Requested ?callee_00417a60@porsche@@YIIPAX0@Z (unsigned int __fastcall(
// void*,void*)) matches the body: ECX is the receiver returned in EAX, EDX is
// never read, no stack argument is taken and the exit is a plain ret.
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//   00619784, 00619788  porsche/render_display.hpp
//             render_display_actual_width_00619784 and
//             render_display_actual_height_00619788 (conflicts: Run1568
//             declares both uint32[0x400]; Run1580 aliases scalar spellings)
//   006197aa  porsche/render_mode.hpp render_mode_state_00619790 + 0x1a byte
//             (Run063 canonical state block; no prior conflict found)
// Owned/provided callees reused:
//   005a17bc  audio_resampler_seed_005a17bc (Run553 provider; admitted bridge
//             also defines it; cdecl one uint32)
//   00422df0  callee_00422df0 (unowned in this packet; recovered by Run1709 in
//             this batch: fastcall ECX receiver + 10 stack args, ret 0x28;
//             Run1568/1697 spelling)
// Data cells with competing owners / new cells:
//   005b27c0  data_005b27c0[6] (read-only dword constants 0x82,0x82,0x80,
//             0x80,0x80,0x80; no prior owner found)
//   005cc838  data_005cc838[12] (read-only dword constants 0x29,0x37,0x2c,
//             0x39,0x2d,0x3a,0x2c,0x39,0x2e,0x3b,0x2f,0x3c; no prior owner)
//   005cc8b0, 005cc8b8, 005cc8c0, 005cc8d0  data_005cc8b0/b8/c0/d0
//             (read-only strings "321go", "321go2", "circleoutline",
//             "circlefull"; Run1702 owner spellings)
// Literal-only operand without a data owner (left as original literal):
//   005b27ec (vtable address stored into receiver; body makes no virtual calls)
// Unowned callees with transport-only declarations:
//   00433f90  sink_00433f90 (fastcall ECX receiver + 9 stack args, ret 0x24;
//             205-byte body, unowned)
//   005a17eb  sink_005a17eb (cdecl one stack arg, plain ret; returns uint32;
//             220-byte body, unowned)
//   00423d70  sink_00423d70 (fastcall ECX receiver + 4 stack args, ret 0x10;
//             105-byte body, unowned)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/render_display.hpp"
#include "porsche/render_mode.hpp"
namespace porsche {
extern std::uint32_t data_005b27c0[6];
extern std::uint32_t data_005cc838[12];
extern const char data_005cc8b0[];
extern const char data_005cc8b8[];
extern const char data_005cc8c0[];
extern const char data_005cc8d0[];

unsigned int __fastcall sink_00433f90(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
unsigned int __cdecl sink_005a17eb(std::uint32_t out_or_zero);
void __cdecl audio_resampler_seed_005a17bc(std::uint32_t seed);
unsigned int __fastcall callee_00422df0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9, std::uint32_t a10);
void __fastcall sink_00423d70(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4);
}
