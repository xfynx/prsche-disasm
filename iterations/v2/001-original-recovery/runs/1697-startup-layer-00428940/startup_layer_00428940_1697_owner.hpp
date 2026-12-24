// Owner declarations for Run1697 (boundary of 00428940).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (conflicts: render_allocate_0059ef90, render_display_allocate_0059ef90,
//             startup_network_allocate in other headers; admitted original
//             library defines this spelling)
//   005b23f0  audio_voice_selector_scale_005b23f0 (float; admitted Run1570
//             defines this spelling; conflicts: render_surface_half_005b23f0,
//             data_005b23f0, const_005b23f0, float_005b23f0,
//             startup_const_005b23f0, session_cell_005b23f0)
//   00619784, 00619788  porsche/render_display.hpp
//             render_display_actual_width_00619784 and
//             render_display_actual_height_00619788 (uint32 scalars; conflicts:
//             Run1568 declares both uint32[0x400]; Run1580 aliases scalar
//             spellings)
// Owned/provided callees reused:
//   0041e160  callee_0041e160 (Run1583: unsigned int __cdecl(), no args)
//   00536da0  callee_00536da0 (Run1625: unsigned int __cdecl(void*, void*))
//   005a0f98  audio_stream_ftol_005a0f98 (Run522: int64 __cdecl(), consumes
//             live ST0)
//   00538110  render_seed_prng_seed_00538110 (Run732: void __cdecl(uint32))
//   004345d0  tiny_copy_a_004345d0 (Run965 provider declared void __fastcall;
//             its body returns EAX=out pointer and this body relies on it, so
//             the transport declaration returns uint32_t*; ABI reconciliation
//             needed)
// Unowned callees with transport-only declarations:
//   0041a510  sink_0041a510 (fastcall ECX receiver + 7 stack args, ret 0x1c;
//             Run1679/Run1687 spelling)
//   0041b100  sink_0041b100 (fastcall ECX receiver + out pointer, ret 4,
//             returns out pointer; Run1673/1680 spelling)
//   00422df0  callee_00422df0 (fastcall ECX receiver + 10 stack args,
//             ret 0x28; Run1568/1687/1693 spelling)
//   0041b140  sink_0041b140 (fastcall ECX receiver + 6 stack args, ret 0x18;
//             Run1679/1687 spelling)
//   00420490, 00420600  sink_00420490 / sink_00420600 (cdecl no args, plain
//             ret, uint32; pending stack words belong to 00430ed0)
//   00430ed0  sink_00430ed0 (fastcall ECX receiver + 9 stack args, ret 0x24;
//             returns object pointer in EAX; Run1687/1693 spelling)
//   00431400  sink_00431400 (fastcall ECX receiver + 5 stack args, ret 0x14;
//             Run1687 spelling; last four args are local output pointers)
//   005a17eb  sink_005a17eb (cdecl one stack arg, plain ret; returns uint32
//             seed for 00538110)
// New cells with no prior owner found:
//   005b2c70, 005b2c74, 005b2c78, 005b2c7c (dword scalar controls),
//   005b2c80 (float threshold, original bytes 0x42580000 = 54.0f),
//   005ccd48 (read-only string "factorypeople"), 00657838 (dword scalar)
// Literal-only operand without a data owner (left as original literal):
//   005b2c88 (vtable address stored into receiver; tests use a proof-only
//            fixture vtable whose slot 3 is the object-call endpoint)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/render_display.hpp"
namespace porsche {
extern float audio_voice_selector_scale_005b23f0;
extern std::uint32_t data_005b2c70;
extern std::uint32_t data_005b2c74;
extern std::uint32_t data_005b2c78;
extern std::uint32_t data_005b2c7c;
extern float data_005b2c80;
extern const char data_005ccd48[];
extern std::uint32_t data_00657838;

unsigned int __cdecl callee_0041e160();
unsigned int __cdecl callee_00536da0(void*, void*);
unsigned int __fastcall callee_00422df0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9, std::uint32_t a10);
unsigned int __cdecl sink_00420490();
unsigned int __cdecl sink_00420600();
unsigned int __cdecl sink_005a17eb(std::uint32_t);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
std::uint32_t* __fastcall tiny_copy_a_004345d0(void* self, void* unused_edx,
    std::uint32_t* out);
void* __fastcall sink_0041b100(void* self, void* unused_edx,
    std::uint32_t* out);
void __fastcall sink_0041a510(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7);
unsigned int __fastcall sink_0041b140(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6);
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
void __fastcall sink_00431400(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5);
void __cdecl render_seed_prng_seed_00538110(std::uint32_t seed);

unsigned int __fastcall callee_00428940(void* self, void* unused_edx);
}
