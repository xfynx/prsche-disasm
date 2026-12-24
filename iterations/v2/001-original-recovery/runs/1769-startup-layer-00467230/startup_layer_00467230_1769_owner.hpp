// Owner declarations for Run1769 (boundary of 00467230).
// Requested ?sink_00467230@porsche@@YIXPAX0I@Z matches the body: fastcall
// ECX=receiver, EDX ignored, one stack dword cleaned by ret 4, void return.
// The body stores arg at [self+0x10], calls 0044a150, then 00466f30 with
// ECX=arg object, computes a float from [arg+0x24]/[arg+0x18] using x87 and
// stores it at [render_display_00628130+0xc], sets byte [arg+0x134]=1, calls
// 005390d0 with ECX=[arg+0xc], conditionally calls 00539380 with
// ECX=[arg+0xc] when [arg+0x28]!=0, and finally calls 00540820 with
// ECX=render_driver_context_0069e0d4.
// Canonical porsche/ declarations reused:
//   porsche/render_startup.hpp: RenderDisplay and render_display_00628130
//   (RenderDisplay*; defined in admitted source/recovered/Porsche.exe/
//   render_startup.cpp). Conflicts: Run1573 defines void* render_display_
//   00628130 = nullptr, Run1556 declares extern void*, Run1459
//   application_core_00628130 (void*), Run1466 data_00628130 (uint32*), and
//   Run1712 aliases data_00628130/application_core_address_00628130 and
//   void* render_display_00628130 to the canonical RenderDisplay* spelling.
// Data cell:
//   0069e0d4  canonical admitted owner render_driver_context_0069e0d4 (void*;
//             Run515 definition/header, reused by Run518/Run525/Run797/Run979).
//             No conflicting owner found.
// Unowned direct callees (none are defined in the registry, runs or source):
//   0044a150  sink_0044a150 (cdecl no args, plain ret; Ghidra FUN_0044a150).
//   00466f30  sink_00466f30 (fastcall ECX=receiver, plain ret; Ghidra
//             FUN_00466f30).
//   005390d0  sink_005390d0 (fastcall ECX=receiver, plain ret; Ghidra
//             FUN_005390d0).
//   00539380  sink_00539380 (fastcall ECX=receiver, plain ret in transport;
//             Ghidra FUN_00539380, 21-byte thunk ending in IAT tail jmp).
//   00540820  sink_00540820 (fastcall ECX=receiver, plain ret; Ghidra
//             FUN_00540820).
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
namespace porsche {
extern void* render_driver_context_0069e0d4;
void __cdecl sink_0044a150();
void __fastcall sink_00466f30(void* self, void* unused_edx);
void __fastcall sink_005390d0(void* self, void* unused_edx);
void __fastcall sink_00539380(void* self, void* unused_edx);
void __fastcall sink_00540820(void* self, void* unused_edx);
}
