// Owner declarations for Run2160 (body of 005354c0).
// Requested exact symbol in build-2135.log:
//   ?callee_005354c0@porsche@@YAXPAXHH@Z
//   (void __cdecl porsche::callee_005354c0(void*, int, int))
// The 345-byte body 005354c0..00535619 has three caller-cleaned stack
// arguments and a plain RET; ECX/EDX are ignored on entry. Arg1 is the shape
// descriptor, arg2/arg3 are signed x/y coordinates. This matches Run1604's
// declaration exactly; no ABI correction and no caller declaration needs
// alignment.
// Canonical porsche/ declarations reused:
//   005de620  porsche/window_shutdown.hpp window_shutdown_config_005de620[12]
//             (uint32 array; admitted original-library definition SECT3
//             offset 0x0c). The body's absolute byte 005de630 is element 4's
//             low byte (+0x10, alias window_shutdown_mode_005de630) and
//             absolute dword 005de64c is element 11 (+0x2c, alias
//             window_shutdown_state_005de64c). Both aliases view the same
//             array storage; no competing storage is defined.
//   005deac8  porsche/render_display.hpp render_display_texture_width_005deac8
//             (uint32 scalar; admitted original-library definition SECT3
//             offset 0x1c)
//   005deacc  porsche/render_display.hpp render_display_texture_height_005deacc
//             (uint32 scalar; admitted original-library definition SECT3
//             offset 0x20)
//   005dead0  porsche/splash_progress.hpp splash_progress_format_005dead0
//             (uint32 scalar; admitted original-library definition SECT3
//             offset 0x08)
//   006bd910  porsche/render_loader.hpp render_thrash_exports_006bd910[43]
//             (admitted original-library array, defined in
//             source/recovered/Porsche.exe/render_loader.cpp). The body calls
//             slot 21 at +0x54 (006bd964, _THRASH_lockwindow@0, stdcall no
//             arguments, returns surface descriptor pointer) and slot 7 at
//             +0x1c (006bd92c, _THRASH_unlockwindow@4, stdcall one argument,
//             ret 4). Endpoint conflicts recorded: slot 7 is also named by
//             porsche/window_shutdown.hpp as window_shutdown_close_handle_
//             006bd92c (uint32 __stdcall(void*); Run494 adapter forwards to
//             exports[7]); slot 21 has no canonical porsche/ function name and
//             is identified by the Run528 export table (_THRASH_lockwindow@0).
//             Both cells are BSS loader-filled slots, not file-backed bytes.
// Provided/owned callees reused:
//   005323e0  porsche/heap.hpp heap_copy_dispatch_005323e0
//             (void __cdecl(void*, const void*, uint32); admitted
//             original-library definition SECT11 from
//             source/recovered/Porsche.exe/heap.cpp). Conflicts/aliases:
//             startup_vtable_callee_005323e0 (void __cdecl(void*,void*,int),
//             UNDEF in a bridge object) and probe spellings are alternate
//             names; the admitted definition is heap_copy_dispatch_005323e0.
//   00571630  render_shape_transfer_00571630 (void __cdecl(const void*, int32,
//             int32, const void* const*); admitted original-library definition
//             SECT7 from Run741/Run890; same signature in Run741/Run1928
//             headers).
// New data cell with no prior C++ owner found in the admitted closure:
//   005de5f0  render_shape_span_table_005de5f0[8] (8 dwords; raw PE initial
//             values 0x00535440, 0x00535460, 0x00535460, 0x00535480,
//             0x005354a0, 0, 0, 0). The body only passes its address as arg4
//             to render_shape_transfer_00571630; render_shape_transfer reads
//             indices 0..7. The first five entries are code addresses of small
//             00571530 wrappers; they are table data, not direct callees of
//             this body. Ghidra only labels PTR_LAB_005de5f0.
// Unowned direct callees admission would expose: none. Both direct callees
// (005323e0, 00571630) have admitted definitions; both indirect calls go
// through canonical render_thrash_exports_006bd910 slots 21 and 7.
#pragma once
#include <cstdint>
#include "porsche/window_shutdown.hpp"
#include "porsche/render_display.hpp"
#include "porsche/splash_progress.hpp"
#include "porsche/render_loader.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern std::uint32_t render_shape_span_table_005de5f0[8];

void __cdecl render_shape_transfer_00571630(
    const void* shape, std::int32_t x, std::int32_t y,
    const void* const* table);
}
