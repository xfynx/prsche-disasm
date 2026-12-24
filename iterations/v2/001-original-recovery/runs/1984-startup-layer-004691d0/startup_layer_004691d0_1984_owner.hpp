// Owner declarations for Run1984 (boundary of 004691d0).
// Requested exact spelling in build-1966.log:
//   ?sink_004691d0@porsche@@YAXIIIIII@Z
//   (void __cdecl porsche::sink_004691d0(unsigned int, unsigned int,
//    unsigned int, unsigned int, unsigned int, unsigned int))
// The 92-byte body matches it: six stack dwords are read from caller
// arguments (ret leaves the caller to clean them), ECX/EDX enter ignored, and
// the function returns void with plain ret. It reads the global dword at
// 00628144; when non-null it calls callee_00466e90(ECX=esi) and
// application_release_0059f050(esi) (cdecl, add esp,4), then clears 00628144.
// It then loads ECX from render_display_00628130 and calls sink_004672f0
// (fastcall receiver in ECX, unused EDX, eight stack dwords, callee ends in
// ret 0x20) with arguments (1, arg1, arg2, arg3, arg4, 0xff77bbff, arg5,
// arg6) in stack order, stores the returned unsigned int into 00628144 and
// returns.
// Reused canonical porsche/ declarations:
//   0059f050  porsche/application_alloc.hpp application_release_0059f050
//             (unsigned int __cdecl(void*); real definition in admitted
//             source/recovered/Porsche.exe/application_alloc.cpp)
//   00628130  porsche/render_startup.hpp render_display_00628130
//             (RenderDisplay*; canonical admitted display pointer).
// Reused existing run-local declarations:
//   00466e90  callee_00466e90 (Run1649/Run1778/Run1883 requested spelling,
//             void __fastcall(void*, void*); real definition in
//             runs/1883-startup-layer-00466e90/startup_layer_00466e90_1883.cpp,
//             compiled as startup_layer_00466e90_1883.cpp in build-1966.log).
// Unowned direct callee (real ABI observed from its 372-byte indexed body
// 004672f0..00467463: ECX receiver, EDX unused, eight stack dwords, ret 0x20,
// returns unsigned int in EAX):
//   004672f0  sink_004672f0 (Run1658/Run1778 requested spelling
//             ?sink_004672f0@porsche@@YIIPAX0IIIIIIII@Z; still unresolved in
//             build-1966.log from startup_layer_00468e60_1658.obj and
//             startup_layer_00432880_1778.obj). Candidate header conflict:
//             porsche/application_context_core_candidate.hpp declares
//             void __cdecl application_core_effect_004672f0(
//             ApplicationCoreCallState&) with comment "Original RET cleanup
//             32 bytes"; that compile-candidate adapter is not an admitted
//             provider and its cdecl reference shape does not match the raw
//             call site, so the fastcall 8-stack-word spelling is used here.
// Data-cell owner conflict recorded:
//   00628130  canonical porsche/render_startup.hpp render_display_00628130
//             (RenderDisplay*, admitted) vs Run1567 application_core_address_
//             00628130 (uint32[0x400]; also in porsche/application_context_
//             core_candidate.hpp as a no-storage address view), Run1580/Run
//             1649 data_00628130/application_core_00628130, and porsche/
//             render_display.hpp etc. This packet reuses the canonical
//             render_display_00628130 4-byte pointer cell.
//   00628144  no canonical porsche/ or C++ owner (Ghidra DAT_00628144 int
//             only); declared as exact 4-byte uint32 storage data_00628144
//             exactly as Run1649.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/render_startup.hpp"
namespace porsche {
extern std::uint32_t data_00628144;
void __fastcall callee_00466e90(void* self, void* unused_edx);
unsigned int __fastcall sink_004672f0(void* self, void* unused_edx,
    unsigned int a, unsigned int b, unsigned int c, unsigned int d,
    unsigned int e, unsigned int f, unsigned int g, unsigned int h);
}
