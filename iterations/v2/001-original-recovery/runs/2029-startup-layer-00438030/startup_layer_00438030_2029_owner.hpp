// Owner declarations for Run2029 (body 00438030).
// Requested exact spelling in build-1969.log:
//   ?startup_vtable_callee_00438030@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::startup_vtable_callee_00438030(void*, void*))
// The `YI` convention is __fastcall and the `X` return is void; the body uses
// ECX as self, ignores EDX, and ends in a plain RET with no stack arguments.
// Returning void matches the requested mangling and Run1454/Run1458 caller
// declarations exactly; no ABI correction and no caller alignment needed.
// No canonical porsche/ declaration exists for this VA.
// Reused canonical callee:
//   005a134b  formatter_compare_005a134b (Run825 rtti_cast_825.hpp/cpp,
//             std::uint32_t __cdecl(uint32 element, uint32 arg1,
//             const void* scene_rtti, const void* camera_rtti, uint32 arg4))
// New unowned direct callee admission would expose:
//   0043e120  callee_0043e120 (void __fastcall(void* self, void* unused_edx);
//             automatic-index body 0043e120..0043e38a, 619 bytes, Ghidra infers
//             void __fastcall FUN_0043e120(int) with ECX receiver; no registry
//             owner and no real non-probe definition found at handoff)
// New data cells with no prior source owner found:
//   005cd668  rtti_lod_type_descriptor_005cd668 (8-byte read-only RTTI
//             descriptor; raw PE bytes f8 18 5c 00 00 00 00 00 = dwords
//             {0x005c18f8, 0}; Ghidra R3DLOD::RTTI_Type_Descriptor,
//             consumer 00438030/00438230/00439f90)
//   005cd680  rtti_car_lod_type_descriptor_005cd680 (8-byte read-only RTTI
//             descriptor; raw PE bytes f8 18 5c 00 00 00 00 00 = dwords
//             {0x005c18f8, 0}; Ghidra R3DCarLOD::RTTI_Type_Descriptor,
//             consumer 00438030/00438230/00439f90)
// No data-cell owner conflict beyond the Ghidra provisional descriptor labels.
// The body writes only the receiver object at self+0x578..self+0x617 (bytes
// 0..7 at stride 0x14) and reads self+0xb0/+0xb4 list bounds.
#pragma once
#include <cstdint>
namespace porsche {
extern const std::uint32_t rtti_lod_type_descriptor_005cd668[2];
extern const std::uint32_t rtti_car_lod_type_descriptor_005cd680[2];
std::uint32_t __cdecl formatter_compare_005a134b(std::uint32_t element,
    std::uint32_t arg1, const void* scene_rtti, const void* camera_rtti,
    std::uint32_t arg4);
void __fastcall callee_0043e120(void* self, void* unused_edx);
}
