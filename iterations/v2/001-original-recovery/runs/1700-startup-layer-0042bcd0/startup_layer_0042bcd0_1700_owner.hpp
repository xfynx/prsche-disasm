// Owner declarations for Run1700 (boundary of 0042bcd0).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (conflicts: render_allocate_0059ef90, render_display_allocate_0059ef90,
//             startup_network_allocate in other headers; admitted original library
//             defines startup_network_allocate_0059ef90)
// Proved providers reused:
//   0041e160  callee_0041e160 (Run1583: unsigned int __cdecl(), no arguments)
//   00536da0  callee_00536da0 (Run1625: unsigned int __cdecl(void*, void*))
// Cells with competing owners / new cells:
//   005b2e00, 005b2e04  data_005b2e00 / data_005b2e04 (uint32 scalar cells; no
//             prior source owner found)
//   006573e8  data_006573e8 (exact 4-byte cell; canonical storage
//             application_state_006573e8 arena in porsche/application_state.hpp
//             plus global_006573e8 reference alias in porsche/application_main.hpp;
//             conflicts: data_006573e8 array in Run1567/Run1568 and the
//             application_core_address_006573e8 view)
//   00657494  startup_gate_flag_00657494 (int32; Run1520/Run1673/Run1696
//             spelling; conflicts: global_00657494 reference alias in the
//             admitted original library)
//   006577e4  data_006577e4 (uint32 scalar; Run1680 owner; no canonical)
//   005b2e0c, 005b2e1c, 005b2e30, 005b2e44  data_* (read-only .rdata dword
//             argument tables; no prior source owner found; original contents
//             recorded in the fixture)
// Literal-only operands without a data owner (left as original literals):
//   005b2e60, 005b2e08 (vtable addresses stored into receiver fields)
// Unowned callees with transport-only declarations:
//   0041a510  sink_0041a510 (fastcall ECX receiver + 7 stack args, ret 0x1c)
//   0041b100  sink_0041b100 (fastcall ECX receiver + out pointer, ret 4,
//             returns out pointer)
//   0042e8b0  sink_0042e8b0 (fastcall ECX receiver + 8 stack args, ret 0x20,
//             returns value)
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern std::uint32_t data_005b2e00;
extern std::uint32_t data_005b2e04;
extern std::uint32_t data_006573e8;
extern std::int32_t startup_gate_flag_00657494;
extern std::uint32_t data_006577e4;
extern const std::uint32_t data_005b2e0c[4];
extern const std::uint32_t data_005b2e1c[5];
extern const std::uint32_t data_005b2e30[5];
extern const std::uint32_t data_005b2e44[6];

unsigned int __cdecl callee_0041e160();
unsigned int __cdecl callee_00536da0(void*, void*);
void __fastcall sink_0041a510(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7);
void* __fastcall sink_0041b100(void* self, void* unused_edx, std::uint32_t* out);
unsigned int __fastcall sink_0042e8b0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8);
}