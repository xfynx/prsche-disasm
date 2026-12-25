// Owner declarations for Run2007 (boundary of 00466eb0).
// Requested exact spellings in build-1966.log:
//   ?sink_00466eb0@porsche@@YIIPAX0MM@Z
//   (unsigned int __fastcall porsche::sink_00466eb0(void *,void *,float,float))
//     from Run1658's caller declaration, and
//   ?sink_00466eb0@porsche@@YGIMM@Z
//   (unsigned int __stdcall porsche::sink_00466eb0(float,float))
//     from Run1614's caller declaration.
// The 123-byte body at 00466eb0..00466f2a proves the fastcall form:
//   sub esp,8; store first stack dword into [ecx+0x14], second stack dword
//   into [ecx+0x20]; load signed dwords at 00619788/00619784 with FILD; use
//   ECX receiver fields +0x0c/+0x10/+0x1c and both stack float words; call
//   00538da0; add esp,8; ret 8; return EAX from the call.
// ECX is the receiver, EDX is ignored, two float stack arguments are taken,
// and the exit is ret 8. Run1658's requested symbol is kept exactly.
// Caller declarations that must be aligned:
//   Run1614 startup_layer_00468e30_1614.hpp declares
//   unsigned int __stdcall sink_00466eb0(float,float) and its fixture stub
//   defines the stdcall symbol ?sink_00466eb0@porsche@@YGIMM@Z. Its body
//   00468e30 already loads ECX=[receiver+4] and pushes the two float bit
//   patterns in the same order as Run1658, so only its declaration/fixture
//   symbol must be aligned to unsigned int __fastcall sink_00466eb0(
//   void* self, void* unused_edx, float a, float b)
//   (?sink_00466eb0@porsche@@YIIPAX0MM@Z).
// Canonical porsche/ declarations reused:
//   00619784  porsche/render_display.hpp render_display_actual_width_00619784
//   00619788  porsche/render_display.hpp render_display_actual_height_00619788
//             (uint32 scalars; admitted porsche_original.lib defines both
//             ...3IA symbols). Owner conflicts recorded: Run1568 declares both
//             as uint32[0x400] arrays, and Run1580 aliases pointer spellings
//             ?render_display_actual_width_00619784@porsche@@3PAIA and
//             ?render_display_actual_height_00619788@porsche@@3PAIA to the
//             scalars through /alternatename.
// Callee 00538da0 (ECX=surface + six stack dwords, ret 0x18):
//   Owned in functions.json via Run511, but the canonical
//   porsche/render_display.hpp declaration
//   render_display_surface_init_00538da0(void*,float,float,uint,uint,uint,uint)
//   is a __cdecl seven-stack-argument facade whose ABI differs from the
//   original direct call at 00466f20 (ECX receiver + six stack args + ret 0x18).
//   The admitted bridge library provides that cdecl facade, so binding the
//   The admitted bridge library provides that cdecl facade, so binding the
//   direct call to it would corrupt the stack. Run511's
//   `render_surface_init_bits_00538da0` provider was realigned in attempt 007
//   to the observed direct ABI:
//     render_surface_init_bits_00538da0(void* surface, void* unused_edx,
//                   uint32 a1, uint32 a2, uint32 a3, uint32 a4, uint32 a5,
//                   uint32 a6) -> uint32 EAX
//   and this packet binds that canonical symbol (attempt 002 PASS). The six
//   stack words are raw dwords (two float-bit computations plus 1.0f bits
//   0x3f800000 and 65536.0f bits 0x47800000).
#pragma once
#include <cstdint>
#include "porsche/render_display.hpp"
namespace porsche {
unsigned int __fastcall render_surface_init_bits_00538da0(void* surface, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
    std::uint32_t a4, std::uint32_t a5, std::uint32_t a6);
}
