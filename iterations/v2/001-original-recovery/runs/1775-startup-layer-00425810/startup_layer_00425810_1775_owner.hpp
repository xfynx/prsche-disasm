// Owner declarations for Run1775 (boundary of 00425810).
// Requested ?sink_00425810@porsche@@YAXI@Z (void __cdecl(unsigned int)) matches
// the body: one cdecl stack dword is read and forwarded to 00467230; the exit
// is a plain ret and no return value is consumed.
// Canonical porsche/ declarations reused:
//   00628130  porsche/render_startup.hpp render_display_00628130 (RenderDisplay*)
//   00606ac4  porsche/startup_sequence.hpp startup_sequence_word_00606ac4
//             (uint32; admitted porsche_original.lib definition)
//   00537830  porsche_run797 render_driver_set_state28_00537830 (provided in
//             the admitted bridge library; conflict: canonical
//             application_context_core_candidate.hpp interpreter spelling
//             application_core_effect_00537830, not the original ABI)
//   005372a0  Run1698 callee_005372a0(int) cdecl (admitted bridge definition;
//             conflict: an unresolved fastcall overload spelling exists)
// Provided/owned callees reused as transport endpoints:
//   00467230  sink_00467230 (Run1769 / build-1754 requested spelling)
//   00423af0  sink_00423af0 (Run1687/Run1709 / build-1754 requested spelling)
//   004672a0  sink_004672a0 (Run1669 / build-1754 requested spelling)
// New unowned callees with transport-only declarations:
//   00467180  sink_00467180 (fastcall ECX receiver, EDX ignored, plain ret)
//   0041c6e0  sink_0041c6e0 (fastcall ECX receiver, plain ret, AL = byte[ECX+0x170])
//   00433420  sink_00433420 (fastcall ECX receiver, plain ret, byte[ECX+0x108]=1)
//   0041c6f0  sink_0041c6f0 (fastcall ECX receiver, plain ret, AL = byte[ECX+0x171])
//   00433430  sink_00433430 (fastcall ECX receiver, plain ret, byte[ECX+0x109]=1)
//   0041a330  sink_0041a330 (cdecl no args, plain ret)
// Data cells with owner conflicts:
//   0060ca80, 0060ca84, 0060ca88  admitted build defines pointer spellings
//             data_0060ca80/84/88 (3PAIA) in Run1580 startup_data_corrected.cpp;
//             conflicts: scalar data_0060ca80/84/88 (Run1726) and arrays
//             data_0060ca80/84/88[0x400] (Run1568). Reused the admitted
//             pointer-typed symbols; the fixture accesses their 4-byte storage.
//   0060ca8c  new exact dword data_0060ca8c; no exact-name owner found;
//             conflict: Run1568 data_0060ca88[0x400] array covers this cell.
//   00657424  neutral exact dword data_00657424; conflict: canonical
//             application_state_006573e8 arena storage (offset 0x3c),
//             global_00657424 reference (3AAIA) and pointer (3PAIA) spellings.
//   0060c9c4  frame_compact_vector_0060c9c4 (FrameVector_400*; admitted bridge
//             definition; conflict: Run1568 data_0060c9c4[0x400])
//   0060ca7c  sim_obj_0060ca7c (VirtualDeleteSlot0_400*; admitted bridge
//             definition; conflict: Run1568 data_0060ca7c[0x400])
//   0060c9bc  sim_obj_0060c9bc (VirtualDeleteSlot0_400*; admitted bridge
//             definition; conflict: Run1568 data_0060c9bc[0x400])
//   0060ca34  sim_obj_0060ca34 (VirtualDeleteSlot0_400*; admitted bridge
//             definition; conflict: Run1568 data_0060ca34[0x400])
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
#include "porsche/startup_sequence.hpp"
namespace porsche {
struct FrameVector_400 {
    std::uint32_t begin;
    std::uint32_t end;
};
struct VirtualDeleteSlot0_400;
extern std::uint32_t* data_0060ca80;
extern std::uint32_t* data_0060ca84;
extern std::uint32_t* data_0060ca88;
extern std::uint32_t data_0060ca8c;
extern std::uint32_t data_00657424;
extern FrameVector_400* frame_compact_vector_0060c9c4;
extern VirtualDeleteSlot0_400* sim_obj_0060ca7c;
extern VirtualDeleteSlot0_400* sim_obj_0060c9bc;
extern VirtualDeleteSlot0_400* sim_obj_0060ca34;

void __fastcall sink_00467230(void* self, void* unused_edx, std::uint32_t arg);
void __fastcall render_driver_set_state28_00537830(void* self, void* unused_edx,
    std::uint32_t value);
void __fastcall sink_00467180(void* self, void* unused_edx);
unsigned int __cdecl callee_005372a0(int selector);
void __fastcall sink_00423af0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
unsigned char __fastcall sink_0041c6e0(void* self, void* unused_edx);
void __fastcall sink_00433420(void* self, void* unused_edx);
unsigned char __fastcall sink_0041c6f0(void* self, void* unused_edx);
void __fastcall sink_00433430(void* self, void* unused_edx);
void __cdecl sink_0041a330();
void __fastcall sink_004672a0(void* self, void* unused_edx);
}
