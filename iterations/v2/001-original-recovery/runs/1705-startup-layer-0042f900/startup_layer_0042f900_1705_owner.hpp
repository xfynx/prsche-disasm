// Owner declarations for Run1705 (boundary of 0042f900).
// Requested ?callee_0042f900@porsche@@YIIPAX0@Z matches the body: ECX is the
// receiver, EDX is ignored, no stack argument, plain ret, ESI (the receiver)
// is returned in EAX.
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (void* __cdecl(uint32); conflicts: render_allocate_0059ef90,
//             render_display_allocate_0059ef90, startup_network_allocate in
//             other headers; admitted original library defines this spelling)
// Owned/provided callees reused:
//   0041e160  callee_0041e160 (Run1583: unsigned int __cdecl(), no args)
//   00536da0  callee_00536da0 (Run1625: unsigned int __cdecl(void*,void*))
//   005a0f98  audio_stream_ftol_005a0f98 (Run522: int64 __cdecl(), consumes
//             live ST0)
//   004345d0  tiny_copy_a_004345d0 (Run965 canonical header declares
//             void __fastcall(self,unused,out); its body returns EAX=out
//             pointer and this body consumes that return value, so the
//             transport declaration returns uint32_t*; ABI reconciliation
//             needed)
// Unowned callees with transport-only declarations:
//   00420490, 004204b0, 004204d0, 004204f0, 004205a0, 004205c0, 004205e0,
//   00420600, 00420620 (8-48 byte getters, cdecl no args, plain ret, uint32;
//             pending stack words belong to 00430ed0)
//   00420860, 00420b90 (29/12-byte pair getters, cdecl no args, plain ret,
//             return EAX:EDX / uint64)
//   00430870  sink_00430870 (513-byte body, fastcall ECX receiver + 2 stack
//             args, ret 8)
//   00430ed0  sink_00430ed0 (unowned 626-byte body, fastcall ECX receiver + 9
//             stack args, ret 0x24; Run1647/1697 spelling)
//   00431400  sink_00431400 (77-byte body, fastcall ECX receiver + 5 stack
//             args, ret 0x14; last four args are local output pointers)
//   00433f90  sink_00433f90 (205-byte body, fastcall ECX receiver + 9 stack
//             args, ret 0x24; returns its receiver in EAX)
//   004340a0  sink_004340a0 (111-byte body, fastcall ECX receiver + 3 stack
//             args, ret 0xc)
// Read-only double constants:
//   005b2da8  audio_stream_metric_threshold_005b2da8 (Run530 spelling, double
//             0.4; conflicts: none found beyond free naming)
//   005b2db0  data_005b2db0 (double 0.6; no prior owner found)
// Literal-only operand without a data owner (left as original literal):
//   005b3120 (vtable address stored into receiver; this body makes no virtual
//            call through it)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern const double audio_stream_metric_threshold_005b2da8;
extern const double data_005b2db0;

unsigned int __cdecl callee_0041e160();
unsigned int __cdecl callee_00536da0(void*, void*);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
std::uint32_t* __fastcall tiny_copy_a_004345d0(void* self, void* unused_edx,
    std::uint32_t* out);

unsigned int __cdecl sink_00420490();
unsigned int __cdecl sink_004204b0();
unsigned int __cdecl sink_004204d0();
unsigned int __cdecl sink_004204f0();
unsigned int __cdecl sink_004205a0();
unsigned int __cdecl sink_004205c0();
unsigned int __cdecl sink_004205e0();
unsigned int __cdecl sink_00420600();
unsigned int __cdecl sink_00420620();
std::uint64_t __cdecl sink_00420860();
std::uint64_t __cdecl sink_00420b90();
void __fastcall sink_00430870(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2);
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
void __fastcall sink_00431400(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5);
unsigned int __fastcall sink_00433f90(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
void __fastcall sink_004340a0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3);
}
