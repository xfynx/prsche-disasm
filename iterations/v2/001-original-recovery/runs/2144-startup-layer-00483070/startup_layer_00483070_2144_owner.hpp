// Owner declarations for Run2144 (body of 00483070).
// Requested exact symbol in build-2135.log:
//   ?sink_00483070@porsche@@YIXPAX0I@Z
//   (void __fastcall porsche::sink_00483070(void*, void*, unsigned int))
// The 181-byte body 00483070..00483124 uses ECX as receiver self, ignores EDX
// and the single stack argument slot (cleaned by RET 4, never read). It
// allocates 0x1c bytes via 0059ef90, constructs that object through
// 00475e80(allocated, self) and stores the returned pointer at [self+0x14];
// allocates 0xc bytes via 0059ef90, constructs that object through
// 00474b90(allocated, self) and stores the returned pointer at [self+0xc];
// then iterates [self+0x18] entries (stride 0x38, base [self+0x40], flag byte
// +0x34), conditionally subtracting frame_step_005b2764 from float y(+4) when
// y > frame_limit_005b47d8 (duplicated strict comparison) and adding
// frame_step to float x(+0) when the reloaded y is <= frame_limit (including
// unordered). No other writes. The requested fastcall ABI matches the body and
// Run2117's caller declaration exactly; no ABI correction and no caller
// declaration needs alignment.
// Reused canonical declarations (defined by the admitted build):
//   0059ef90 startup_network_allocate_0059ef90(uint32 bytes) void* __cdecl
//            (porsche/application_alloc.hpp; exact symbol in
//            porsche_original.lib). Recorded owner conflicts: the same VA is
//            declared render_display_allocate_0059ef90
//            (porsche/render_display.hpp) and render_allocate_0059ef90
//            (porsche/render_startup.hpp). This packet reuses
//            startup_network_allocate_0059ef90.
//   005b47d8 frame_limit_005b47d8 const float 8000.0f (raw 0x45fa0000;
//            Run295/Run300/2132 canonical owner; exact symbol
//            ?frame_limit_005b47d8@porsche@@3MB in porsche_game_entry_bridges.lib;
//            Ghidra labels it DAT_005b47d8). No competing C++ owner found.
//   005b2764 frame_step_005b2764 const float 10000.0f (raw 0x461c4000;
//            Run1954/2132 canonical owner; exact symbol
//            ?frame_step_005b2764@porsche@@3MB in porsche_game_entry_bridges.lib).
//            Recorded owner conflict: the admitted bridge also defines
//            transform_zero_reciprocal_005b2764 const float (Run1128);
//            Run1286/Run1570/Run1855 alias session_cell_005b2764 to this
//            cell; Ghidra labels it DAT_005b2764. The frame_step spelling is
//            reused; no competing storage is defined here.
// Unowned direct callees admission would expose (transported by fixture stubs;
// neither is in functions.json, non-probe source/recovered, runs/*/*.cpp or
// the admitted a2135 libraries):
//   00475e80 callee_00475e80: 200-byte auto-index body 00475e80..00475f47,
//            fastcall ECX=allocated 0x1c object, EDX ignored, one stack dword
//            argument (the caller self), RET 4, returns EAX=self pointer.
//            Its own body calls provided 0059eff0 and unowned 00476280/004772f0.
//   00474b90 callee_00474b90: 30-byte auto-index body 00474b90..00474bad,
//            fastcall ECX=allocated 0xc object, EDX ignored, one stack dword
//            argument (the caller self), RET 4, returns EAX=self pointer.
//            Its own body calls unowned 00474ac0.
// Both boundary declarations below use new run-local spellings; their object
// symbols are ?callee_00475e80@porsche@@YAPAXPAX00@Z and
// ?callee_00474b90@porsche@@YAPAXPAX00@Z.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern const float frame_limit_005b47d8;
extern const float frame_step_005b2764;
void* __fastcall callee_00475e80(void* self, void* unused_edx, void* arg);
void* __fastcall callee_00474b90(void* self, void* unused_edx, void* arg);
}
