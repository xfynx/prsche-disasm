// Owner declarations for Run2083 (boundary of 00467180).
// Requested spelling in build-2041.log:
//   ?sink_00467180@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00467180(void*, void*))
// The 170-byte body uses ECX as receiver, ignores EDX, takes no stack
// arguments, and exits with a plain ret. No ABI correction.
//
// Canonical declarations/mangled symbols reused from the admitted a2041
// libraries:
//   00619784 render_display_actual_width_00619784 (uint32, porsche/render_display.hpp)
//   00619788 render_display_actual_height_00619788 (uint32, porsche/render_display.hpp)
//   005b2628 audio_voice_minus_two_005b2628 (float; admitted non-const 3MA symbol
//            defined by Run1573, aliased from const spellings by Run1712/1828)
//   005b2580 sky_block_minimum_005b2580 (float const; admitted 3MB symbol
//            defined by Run916; float_005b2580/data_005b2580 spellings are
//            alternatename-aliased by Run1855/1873)
//   00539f40 startup_vtable_callee_00539f40 (int __fastcall(void*, void*);
//            Run2012 admitted original-ABI provider; supersedes Run484 cdecl
//            render_display_surface_transform_00539f40)
//   00539b80 startup_vtable_callee_00539b80 (int __fastcall(void*, void*, int,int,int);
//            Run2011 admitted original-ABI provider; supersedes Run484 cdecl
//            render_display_transform_init_00539b80)
//   00539b30 startup_vtable_callee_00539b30 (int __fastcall(void*, void*, int,int,int,int);
//            Run2010 admitted original-ABI provider; supersedes Run484 cdecl
//            render_display_transform_compose_00539b30)
// Data cell:
//   0069e0d4 render_driver_context_0069e0d4 (void*; Run515 definition/header,
//            reused by Run518/525/797/979/1769/1929; admitted 3PAXA symbol).
//            Ghidra DAT_0069e0d4 int*/int/undefined4*/undefined4 identity
//            variants remain recorded as in Run1929.
//
// Data-cell owner conflicts:
//   00619784/00619788: Run1568 declares render_display_actual_width_00619784
//            [0x400] and height[0x400] arrays; Run1580 aliases the 3PAIA
//            pointer spellings to the admitted scalar 3IA symbols. The scalar
//            uint32 declarations in porsche/render_display.hpp are reused.
//   005b2628: Run1570/1574/1855/1873 define const float spellings (3MB,
//            aliased by Run1573/1712/1828 to the admitted non-const 3MA symbol
//            defined by Run1573); Run1316 declares non-const float; Run1828
//            aliases data_005b2628 to it. Reused admitted 3MA non-const float.
//   005b2580: admitted canonical const float sky_block_minimum_005b2580 (3MB,
//            Run916). Conflicts/aliases: float_005b2580 const (3MB, Run1570/73/74,
//            aliased by Run1855/1873), float_005b2580 non-const (3MA, Run1262,
//            aliased by Run1718/1828), data_005b2580 uint32 (3IA, Run1167,
//            aliased by Run1718), data_005b2580 float (3MA, Run1471, Run1828).
//
// Unowned/original-ABI boundaries introduced with transport declarations:
//   005392d0 sink_005392d0 (fastcall ECX=surface, three stack args, ret 0xc).
//            Owner conflict: Run506 admits cdecl wrappers render_surface_config_
//            005392d0 (unsigned int) and render_display_surface_config_005392d0
//            (void) at the same VA (surface on stack, plain ret); neither matches
//            the original call ABI used here.
//   00539b00 sink_00539b00 (fastcall ECX=destination transform, one stack arg
//            matrix pointer, ret 4). Owner conflict: Run506/484 admit cdecl
//            wrappers render_matrix_attach_00539b00(void*,void const*) and
//            render_display_transform_attach_00539b00(void*,void*) at the same
//            VA; neither matches the original call ABI used here.
//   00540820 sink_00540820 (fastcall ECX=context, EDX ignored, plain ret;
//            declared by Run1769; still unresolved as ?sink_00540820@... in
//            build-2041.log). Documented here as a reused transport boundary.
#pragma once
#include <cstdint>
#include "porsche/render_display.hpp"
namespace porsche {
extern float audio_voice_minus_two_005b2628;
extern const float sky_block_minimum_005b2580;
extern void* render_driver_context_0069e0d4;
int __fastcall startup_vtable_callee_00539f40(void* self, void* unused_edx);
int __fastcall startup_vtable_callee_00539b80(void* self, void* unused_edx,
    int a, int b, int c);
int __fastcall startup_vtable_callee_00539b30(void* self, void* unused_edx,
    int a, int b, int c, int d);
void __fastcall sink_005392d0(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b, std::uint32_t c);
void __fastcall sink_00539b00(void* self, void* unused_edx, void* matrix);
void __fastcall sink_00540820(void* self, void* unused_edx);
}