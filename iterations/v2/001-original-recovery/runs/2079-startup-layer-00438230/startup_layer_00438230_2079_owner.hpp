// Owner declarations for Run2079 (boundary of 00438230).
// Requested exact symbol in build-2041.log:
//   ?startup_vtable_callee_00438230@porsche@@YIXPAX0H@Z
//   (void __fastcall porsche::startup_vtable_callee_00438230(
//        void*, void*, int))
// The 161-byte body at 00438230..004382d1 matches that fastcall ABI: ECX is
// the receiver, EDX is ignored, one stack int argument is consumed by RET 4,
// and the function returns void. Run1454 declares the same symbol and ABI, so
// no caller declaration needs alignment.
//
// Reused canonical/owned declarations:
//   005a134b  formatter_compare_005a134b (Run825 RTTI helper; also reused by
//             Run2029 at sibling 00438030): unsigned int __cdecl(unsigned int
//             element, unsigned int arg1, const void* scene_rtti,
//             const void* camera_rtti, unsigned int arg4), RET cleanup 0.
//             Conflicts: porsche/application_context_core_candidate.hpp
//             spells the same VA application_core_effect_005a134b(
//             ApplicationCoreCallState&) with an arena-state ABI, and
//             Run1463/Run1466 declare void* __cdecl
//             startup_vtable_callee_005a134b(int); the admitted build resolves
//             via formatter_compare_005a134b. This body pushes five dwords and
//             cleans 0x14, matching formatter_compare_005a134b.
//   005cd668  rtti_lod_type_descriptor_005cd668 (8-byte read-only RTTI
//             descriptor; PE bytes f8 18 5c 00 00 00 00 00 = dwords
//             {0x005c18f8, 0}; Run2029 owner / Run2042 data owner; Ghidra
//             R3DLOD::RTTI_Type_Descriptor). Reused exact name and const
//             uint32[2] type.
//   005cd680  rtti_car_lod_type_descriptor_005cd680 (8-byte read-only RTTI
//             descriptor; PE bytes f8 18 5c 00 00 00 00 00 = dwords
//             {0x005c18f8, 0}; Run2029 owner / Run2042 data owner; Ghidra
//             R3DCarLOD::RTTI_Type_Descriptor). Reused exact name and const
//             uint32[2] type. No competing owner conflict beyond the Ghidra
//             provisional descriptor labels.
//
// Unowned direct callees admission would expose:
//   004382e0  callee_004382e0: 161-byte body 004382e0..00438381, fastcall
//             ECX = receiver object, one stack index argument, RET 4, returns
//             float in ST0. Reads receiver +0xf4 and FMUL/FCOMP cells; absent
//             from functions.json, non-probe source/recovered and
//             runs/*/*.cpp definitions; no canonical porsche/ declaration.
//   0043e390  callee_0043e390: 731-byte body 0043e390..0043e66b, fastcall
//             ECX = object pointer returned by formatter_compare, no stack
//             arguments, plain RET, void result. Absent from functions.json,
//             non-probe source/recovered and runs/*/*.cpp definitions; no
//             canonical porsche/ declaration.
//   004451e0  callee_004451e0: 38-byte body 004451e0..00445206, fastcall
//             ECX = receiver, no stack arguments, plain RET, void result.
//             Calls 00448010 with two stack dwords when receiver byte +0x47c
//             is nonzero. Absent from functions.json, non-probe
//             source/recovered and runs/*/*.cpp definitions; no canonical
//             porsche/ declaration.
// The body's receiver fields (+0x6a8..+0x6cf ten-float cache, +0xb0/+0xb4
// list bounds, +0x90 tested address) are caller-owned object memory, not data
// cells.
#pragma once
#include <cstdint>
namespace porsche {
extern const std::uint32_t rtti_lod_type_descriptor_005cd668[2];
extern const std::uint32_t rtti_car_lod_type_descriptor_005cd680[2];

std::uint32_t __cdecl formatter_compare_005a134b(std::uint32_t element,
    std::uint32_t arg1, const void* scene_rtti, const void* camera_rtti,
    std::uint32_t arg4);
float __fastcall callee_004382e0(void* self, void* unused_edx,
    std::int32_t index);
void __fastcall callee_0043e390(void* self, void* unused_edx);
void __fastcall callee_004451e0(void* self, void* unused_edx);
}
