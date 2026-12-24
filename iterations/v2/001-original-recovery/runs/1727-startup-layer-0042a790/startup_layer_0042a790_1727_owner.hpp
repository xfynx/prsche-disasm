// Owner declarations for Run1727 (boundary of 0042a790).
// Requested ?callee_0042a790@porsche@@YIIPAX0@Z matches the body: ECX is the
// receiver returned in EAX, EDX is ignored, no stack argument is taken and the
// exit is a plain ret.
// Canonical porsche/ declarations reused:
//   004211d0  porsche/application_context_base.hpp
//             application_context_member_storage_004211d0 (cdecl bytes, mode)
//   004237d0  porsche/application_context_base.hpp
//             application_context_clear_004237d0 (cdecl ptr, bytes, value;
//             conflicts: porsche/game_setup.hpp game_setup_movie_delta_004237d0,
//             application_context_core_candidate.hpp
//             application_core_effect_004237d0)
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (void* __cdecl(uint32); conflicts: render_allocate_0059ef90,
//             render_display_allocate_0059ef90, startup_services.hpp same
//             spelling, application_context_core view)
//   005a0fbf  porsche/formatter_entry.hpp formatter_entry_005a0fbf (cdecl
//             output, format, ...; conflicts: many format aliases in other
//             canonical headers, admitted original library defines the
//             formatter_entry spelling)
// Owned/provided callees reused:
//   00422df0  callee_00422df0 (Run1709: unsigned int __fastcall ECX receiver
//             + ten stack args, ret 0x28, returns receiver in EAX)
//   0042bcb0  assign_dword_if_nonnull_0042bcb0 (Run835/Run849/Run1677/Run1685:
//             cdecl, dst/src pointers)
//   0046db70  copy_dword_range_0046db70 (Run835/Run849/Run1685: cdecl,
//             first/last/dst pointers, returns new end; nodes may push a fourth
//             ignored stack word which belongs to the caller cleanup)
//   005a0f98  audio_stream_ftol_005a0f98 (Run522/Run1704: int64 __cdecl(),
//             consumes live ST0 with chop rounding)
// Unowned callees with transport-only declarations:
//   00420490, 004204b0, 004204d0, 004204f0, 004205a0, 004205c0, 004205e0,
//   00420600, 00420620  sink_0042* (8-48 byte getters, cdecl no args, plain
//             ret, uint32 return; pending stack words belong to 00430ed0)
//   004208c0, 004208e0, 00420bc0  sink_0042* (12-29 byte pair getters, cdecl
//             no args, plain ret, return EAX:EDX / uint64)
//   0042b650  sink_0042b650 (1293-byte body, fastcall ECX receiver + 2 stack
//             args, ret 8)
//   00430ed0  sink_00430ed0 (626-byte body, fastcall ECX receiver + 9 stack
//             args, ret 0x24, uint32 return)
//   00431400  sink_00431400 (77-byte body, fastcall ECX receiver + 5 stack
//             args, ret 0x14; writes local float outputs through pointers)
//   00433f90  sink_00433f90 (205-byte body, fastcall ECX receiver + 9 stack
//             args, ret 0x24, returns receiver)
//   004340a0  sink_004340a0 (111-byte body, fastcall ECX receiver + 3 stack
//             args, ret 0xc, void)
//   005a1d75  sink_005a1d75 (154-byte body, cdecl dst/src/count, plain ret,
//             returns dst; fills destination with source bytes/zero padding)
// Data cells with competing owners / new cells:
//   005e8ae8  startup_object_count_005e8ae8 (int32; admitted bridge/Run1688/
//             Run1703 spelling; conflicts: session_ext_primary_count_005e8ae8
//             in Run896/1012/1139/1287/1421/1514, data_005e8ae8 in Run1144,
//             data_005e8ae8[0x400] in Run1568)
//   005e8e2c  data_005e8e2c[64] (uint32 pointer array; conflicts:
//             session_ext_primary_list_005e8e2c void*[64] in Run896/1287,
//             startup_object_list_005e8e2c pointer in admitted Run1570/Run1429,
//             data_005e8e2c[]/[0x400] in Run1144/Run1568, data_005e8e2c[16]
//             in Run1678)
//   005b2da8  audio_stream_metric_threshold_005b2da8 (Run530/Run1705: const
//             double 0.4)
//   005b2db0  data_005b2db0 (Run1705: const double 0.6)
//   005b2d88, 005b2d8c  data_005b2d88 / data_005b2d8c (new uint32 scalars,
//             original value 5 each)
//   005b2da4  data_005b2da4 (new const float, original 55.0f)
//   005ccdc0  data_005ccdc0 (new read-only string " ")
//   005ccdc4  data_005ccdc4 (new read-only string "pingmeter")
// Literal-only operand without a data owner (left as original literal):
//   005b2dbc (vtable address stored into receiver; no virtual call through it)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_context_base.hpp"
#include "porsche/formatter_entry.hpp"
namespace porsche {
extern std::int32_t startup_object_count_005e8ae8;
extern std::uint32_t data_005e8e2c[64];
extern const double audio_stream_metric_threshold_005b2da8;
extern const double data_005b2db0;
extern std::uint32_t data_005b2d88;
extern std::uint32_t data_005b2d8c;
extern const float data_005b2da4;
extern const char data_005ccdc0[];
extern const char data_005ccdc4[];

unsigned int __fastcall callee_00422df0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9, std::uint32_t a10);
void __cdecl assign_dword_if_nonnull_0042bcb0(std::uint32_t* dst,
    const std::uint32_t* src);
std::uint32_t* __cdecl copy_dword_range_0046db70(
    const std::uint32_t* first, const std::uint32_t* last, std::uint32_t* dst);
std::int64_t __cdecl audio_stream_ftol_005a0f98();

std::uint64_t __cdecl sink_00420bc0();
std::uint64_t __cdecl sink_004208c0();
std::uint64_t __cdecl sink_004208e0();
unsigned int __cdecl sink_00420490();
unsigned int __cdecl sink_004204b0();
unsigned int __cdecl sink_004204d0();
unsigned int __cdecl sink_004204f0();
unsigned int __cdecl sink_004205a0();
unsigned int __cdecl sink_004205c0();
unsigned int __cdecl sink_004205e0();
unsigned int __cdecl sink_00420600();
unsigned int __cdecl sink_00420620();
void __fastcall sink_0042b650(void* self, void* unused_edx,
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
void* __cdecl sink_005a1d75(void* dst, const void* src, std::uint32_t count);
}
