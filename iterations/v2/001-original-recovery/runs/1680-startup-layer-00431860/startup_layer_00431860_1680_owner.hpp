// Owner declarations for Run1680 (boundary of 00431860).
// Canonical porsche/ declarations reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (same VA also declared as render_allocate_0059ef90,
//             render_display_allocate_0059ef90 and startup_network_allocate
//             in other canonical headers; admitted build defines this one)
//   005e8e50  porsche/application_heap_init.hpp application_object_heap_name_005e8e50
//             (conflicts: porsche/network_groups.hpp network_group_text_005e8e50,
//             Run521 empty_005e8e50, Run652/Run976 file_null_name_005e8e50,
//             and the application_core_address_005e8e50 address view)
// Owned callees reused from earlier packets:
//   0041e160  owned Run1583 callee_0041e160 (cdecl, no arguments)
//   00536da0  owned Run1625 callee_00536da0 (cdecl, two arguments)
// New cells with no prior owner found:
//   005b31e0, 005b31e4 (dword scalar inputs),
//   005b31e8, 005b31f8 (16-dword argument target cells),
//   006577e4 (dword branch selector)
// Literal-only operands without a data owner (left as original literals):
//   005b3208 and 005b3210 (vtable addresses stored to receiver fields)
// Unowned callees with transport-only declarations (4 distinct):
//   0041a510 (ECX receiver + 7 stack words, RET 0x1C),
//   0041b100 (ECX receiver + one stack pointer, RET 4, returns pointer),
//   0042e8b0 (ECX receiver + 8 stack words, RET 0x20, returns value),
//   00436860 (ECX receiver, no stack arguments, returns pointer).
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/application_heap_init.hpp"
namespace porsche {
extern std::uint32_t data_005b31e0;
extern std::uint32_t data_005b31e4;
extern std::uint32_t data_005b31e8[16];
extern std::uint32_t data_005b31f8[16];
extern std::uint32_t data_006577e4;

unsigned int __cdecl callee_0041e160();
unsigned int __cdecl callee_00536da0(void*, void*);
void __fastcall sink_0041a510(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7);
void* __fastcall sink_0041b100(void* self, void* unused_edx, std::uint32_t* out);
unsigned int __fastcall sink_0042e8b0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8);
void* __fastcall sink_00436860(void* self, void* unused_edx);
}
