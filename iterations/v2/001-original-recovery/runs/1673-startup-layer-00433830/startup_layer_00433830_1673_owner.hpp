// Owner declarations for Run1673 (boundary of 00433830).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//   005e8e50  porsche/application_heap_init.hpp application_object_heap_name_005e8e50
//             (conflict: porsche/network_groups.hpp network_group_text_005e8e50,
//             Run521 empty_005e8e50, Run652/976 file_null_name_005e8e50)
// Owned callees reused from earlier packets:
//   0041e160  owned Run1583 callee_0041e160 (cdecl, no args)
//   00536da0  owned Run1625 callee_00536da0 (cdecl, two args)
// New cells with no canonical owner:
//   00657494  startup_gate_flag_00657494 (Run1520 spelling; conflict:
//             application_globals.cpp global_00657494 uint32 reference)
//   005b3290, 005b3294, 005b3298, 005b32a8, 005b32b0
// Unowned callees with transport-only declarations below:
//   0041a510, 0041b100, 0042e8b0.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_heap_init.hpp"
namespace porsche {
extern std::int32_t startup_gate_flag_00657494;
extern std::uint32_t data_005b3290;
extern std::uint32_t data_005b3294;
extern std::uint32_t data_005b3298[4];
extern std::uint32_t data_005b32a8[2];
extern std::uint32_t data_005b32b0[16];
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
