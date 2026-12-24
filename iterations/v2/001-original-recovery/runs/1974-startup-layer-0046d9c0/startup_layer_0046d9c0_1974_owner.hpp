// Owner declarations for Run1974 (boundary of 0046d9c0).
// Requested exact spelling in build-1966.log:
//   ?sink_0046d9c0@porsche@@YAHXZ
//   (int __cdecl porsche::sink_0046d9c0(void))
// The 80-byte body matches that ABI: no receiver registers are read, there are
// no stack arguments, the body exits with a plain ret and returns int in EAX
// (the count of non-zero formatter_compare results held in EBP). No ABI
// correction is required. The only non-probe caller declaration, Run1701
// startup_layer_004879d0_1701_owner.hpp, uses `int __cdecl sink_0046d9c0();`
// which is the same symbol and needs no alignment. Ghidra prototypes.h labels
// FUN_0046d9c0 as inferred __stdcall; that provisional declaration is not used
// by the admitted callers.
// Reused owned callees:
//   005a134b formatter_compare_005a134b (Run825 rtti_cast_825.hpp/cpp):
//            std::uint32_t __cdecl(std::uint32_t element, std::uint32_t arg1,
//            const void* scene_rtti, const void* camera_rtti,
//            std::uint32_t arg4); real proved definition in admitted Run825.
//   0046af50 camera_elem_u32_7c_0046af50 (Run832 entry_fe_call_832.hpp/cpp):
//            std::uint32_t __fastcall(const void* self, void* unused_edx);
//            real proved definition in admitted Run832.
// Data-cell owners reused:
//   00628168 scene_elem_vector_00628168 as std::uint32_t* (admitted symbol
//            ?scene_elem_vector_00628168@porsche@@3PAIA, defined in the
//            admitted game-entry library from Run702). Owner conflicts:
//            Run1573 defines void* (3PAXA), Run1712 maps PAXA to PAIA with
//            /alternatename, and Run1555/1692/1696/1699 headers use void*.
//            This packet uses the admitted uint32_t* spelling.
//   005cfa48 string_005cfa48 as const char[] (admitted symbol
//            ?string_005cfa48@porsche@@3QBDB, defined by Run1723); existing
//            declaration spelling reused from Run1397/Run702. No competing C++
//            owner; Ghidra globals.h labels the cell RTTI_Type_Descriptor.
//   005cf908 string_005cf908 as const char[] (spelling used by the Run1397
//            caller and by this body); admitted resolution is the Run1723
//            /alternatename to Run827 typed rtti_scene_elem_desc_005cf908
//            (RttiTypeDescriptor<17>), while Run702/706 also spell it
//            rtti_scene_elem_005cf908 via bindings.cmake. Both conflicts are
//            recorded; no new data owner is created.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t* scene_elem_vector_00628168;
extern const char string_005cfa48[];
extern const char string_005cf908[];
std::uint32_t __cdecl formatter_compare_005a134b(std::uint32_t element,
    std::uint32_t arg1, const void* scene_rtti, const void* camera_rtti,
    std::uint32_t arg4);
std::uint32_t __fastcall camera_elem_u32_7c_0046af50(const void* self,
    void* unused_edx);
int __cdecl sink_0046d9c0(void);
}
