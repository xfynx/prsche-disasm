// Owner declarations for Run1778 (boundary of 00432880).
// Requested ?sink_00432880@porsche@@YIXPAX0II@Z (void __fastcall(void*,void*,
// unsigned int, unsigned int)) matches the body: ECX is the receiver, EDX is
// ignored, two stack words are consumed with ret 8, and return is void.
// Canonical porsche/ declarations reused:
//   00628130  porsche/render_startup.hpp render_display_00628130 (RenderDisplay*)
//   00619784  porsche/render_display.hpp render_display_actual_width_00619784
//   00619788  porsche/render_display.hpp render_display_actual_height_00619788
//   0059f050  porsche/application_alloc.hpp application_release_0059f050(void*)
//             cdecl uint32 (admitted porsche_original.lib definition; conflict:
//             startup_network_free_0059f050 void cdecl in run953 and free_0059f050)
//   005a0f98  audio_stream_ftol_005a0f98() cdecl int64 (Run522 shape, admitted
//             bridge definition; consumes live ST0 with chop rounding and
//             restores control word; conflicts: Run1458/Run1471/others spell
//             the same VA with alternate result spellings)
// Provided/owned callees reused:
//   004342e0  sink_004342e0 (Run1687/Run1709 requested spelling: fastcall ECX
//             receiver + 2 stack args, ret 8, void)
//   00466e90  callee_00466e90 (Run1649/build-1754 requested spelling: fastcall
//             ECX receiver, plain ret, void)
//   004672f0  sink_004672f0 (Run1658/build-1754 requested spelling: fastcall
//             ECX receiver + 8 stack words, ret 0x20, uint32 result)
//   00431400  sink_00431400 (concurrent Run1767 provider spelling: fastcall ECX
//             receiver + 5 stack words, ret 0x14, void)
//   004205a0, 004205c0  sink_004205a0/sink_004205c0 (build-1754 requested
//             spellings: cdecl no args, plain ret, uint32 result)
//   0041e160  callee_0041e160 (Run1583 provider spelling: cdecl no args, plain
//             ret, uint32 result; not yet in the a1754 bridge library)
//   00536da0  callee_00536da0 (Run1625 provider spelling: cdecl two pointers,
//             plain ret, uint32 result; admitted bridge definition)
// New unowned callees with transport-only declarations:
//   004207e0  sink_004207e0 (cdecl two dwords, plain ret, void)
//   00420bf0  sink_00420bf0 (cdecl no args, plain ret, EDX:EAX uint64; also
//             requested as sink_00420bf0 in Run1693/build-1754)
//   00420c20, 00420990  sink_00420c20/sink_00420990 (cdecl no args, plain ret,
//             EDX:EAX pair)
// Data cell:
//   0060d4d4  data_0060d4d4 (admitted bridge definition uint32; no competing
//             C++ owner found; original body treats the stored dword as a
//             pointer to a virtual object whose vtable+0xc is called).
// Indirect virtual calls through [self+0xc4], [0x60d4d4], [self+0xd4] and
// [self+0xdc] use a fixture-owned vtable slot +0xc (fastcall receiver + 2
// stack args, ret 8).
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/render_display.hpp"
#include "porsche/render_startup.hpp"
namespace porsche {
extern std::uint32_t data_0060d4d4;

void __cdecl sink_004207e0(std::uint32_t a1, std::uint32_t a2);
unsigned __int64 __cdecl sink_00420bf0();
void __fastcall sink_004342e0(void* self, void* unused_edx,
    std::uint32_t lo, std::uint32_t hi);
void __fastcall callee_00466e90(void* self, void* unused_edx);
unsigned __int64 __cdecl sink_00420c20();
unsigned __int64 __cdecl sink_00420990();
unsigned int __fastcall sink_004672f0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8);
unsigned int __cdecl callee_0041e160();
unsigned int __cdecl callee_00536da0(void* a1, void* a2);
void __fastcall sink_00431400(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5);
unsigned int __cdecl sink_004205a0();
unsigned int __cdecl sink_004205c0();
std::int64_t __cdecl audio_stream_ftol_005a0f98();
}
