// Owner declarations for Run2087 (boundary of 0046d1d0).
// Requested exact spelling in build-2041.log:
//   ?sink_0046d1d0@porsche@@YAXXZ
//   (void __cdecl porsche::sink_0046d1d0(void))
// The 178-byte body matches that ABI: no stack arguments, ECX/EDX are not read,
// both exits are plain RET and EAX is not used as a return value. The only
// non-probe caller, Run1701 startup_layer_004879d0_1701_owner.hpp, declares
// `void __cdecl sink_0046d1d0();` (same symbol) and calls it with no pushes;
// no caller declaration needs alignment. Ghidra prototypes.h inferred
// zero-argument undefined FUN_0046d1d0, consistent for this boundary.
// Owned/provided callees reused:
//   005a134b  Run825 rtti_cast_825.hpp/cpp formatter_compare_005a134b
//             (uint32 __cdecl(uint32,uint32,const void*,const void*,uint32);
//             admitted bridge library defines its SECT4 body). Conflicting
//             spellings recorded by Run1974/Run2069: some headers use
//             startup_vtable_callee_005a134b(void* __cdecl(int)) or
//             application_core_effect_005a134b; the body only passes a void*
//             back as a pointer argument. This packet reuses the Run825/Run1974
//             spelling.
//   0046af50  Run832 entry_fe_call_832.hpp/cpp camera_elem_u32_7c_0046af50
//             (uint32 __fastcall(const void*,void*); admitted bridge library
//             defines SECTB, real proved body). This 4-byte leaf returns
//             dword [ecx+0x7c] with plain RET.
// Unowned direct callees admission would expose (transport declarations only):
//   00482de0  sink_00482de0: 99-byte body 00482de0..00482e42, ECX receiver
//             (the dword at [frame_service_root+0x1c]), no stack arguments,
//             plain RET, void return. New boundary symbols used below:
//             ?sink_00482de0@porsche@@YIXPAX0@Z. The body itself reads/writes
//             receiver fields +0x34/+0x48, reads cells 005bb2b0/b4/b8, and
//             calls 00482ea0; those remain outside this packet until 00482de0
//             is recovered.
//   0046b020  sink_0046b020: 203-byte body 0046b020..0046b0ea, ECX receiver
//             (the formatter element pointer), one stack pointer argument at
//             [esp+4], RET 4, returns the same pointer in EAX after copying
//             9 dwords to it. New boundary symbol
//             ?sink_0046b020@porsche@@YIAPAXPAX0@Z. Its body reads cells
//             005b3ca0 and calls 00532470 and a vtable slot; outside this packet.
//   00483260  sink_00483260: 38-byte body 00483260..00483285, ECX receiver
//             (world_registry_00628bd4 value), three stack dwords, RET 0xc,
//             returns the old dword [receiver+0xc] in EAX after incrementing
//             it and forwarding the three args to 00482ea0. New boundary symbol
//             ?sink_00483260@porsche@@YAIPAX0III@Z.
//   004832b0  sink_004832b0: 46-byte body 004832b0..004832dd, ECX receiver
//             (world_registry_00628bd4 value), one stack byte/word flag, RET 4,
//             void return; reads cell 00628960 and calls 00482dd0/00483070.
//             New boundary symbol ?sink_004832b0@porsche@@YIXPAX0I@Z.
// Data-cell owners/conflicts:
//   00628960  frame_service_root_00628960 (std::uint32_t; admitted symbol
//             ?frame_service_root_00628960@porsche@@3IA, defined in Run1570/
//             Run1574/Run1855 data owners). Conflict: startup_table_root_
//             00628960 is the void* spelling (?startup_table_root_00628960@
//             porsche@@3PAXA, Run1431/Run1432); Run1537/Run1574/Run1855 add
//             /alternatename 3PAXA=3IA. This packet reuses the admitted uint32
//             storage and treats its value as the object pointer value at
//             [cell+0x1c]. No competing storage is defined here.
//   00628168  scene_elem_vector_00628168 (std::uint32_t*; admitted symbol
//             ?scene_elem_vector_00628168@porsche@@3PAIA, Run702/1573 chain).
//             Conflicts: Run1573 spells the same cell void* (3PAXA); Run1555/
//             Run1692/Run1696/Run1699 headers use void*; Run1712 alternatively
//             aliases 3PAXA to 3PAIA. This packet uses the admitted uint32*
//             spelling, matching Run1974.
//   00628bd4  world_registry_00628bd4 (void*; admitted symbol
//             ?world_registry_00628bd4@porsche@@3PAXA SECT4 in the game-entry
//             bridges, Run1570/Run1574 owner; declared by Run1372/Run1397/
//             Run1770). No conflicting owner spelling found.
//   005cfa48  string_005cfa48 as const char[] (admitted symbol
//             ?string_005cfa48@porsche@@3QBDB, Run1723); declaration spelling
//             reused from Run1397/Run702/Run1974. No competing C++ owner;
//             Ghidra globals labels the cell RTTI_Type_Descriptor.
//   005cf908  string_005cf908 as const char[] (spelling used by Run1397 and
//             Run1974); admitted resolution is Run1723 /alternatename to Run827
//             typed rtti_scene_elem_desc_005cf908 (RttiTypeDescriptor<17>) while
//             Run702/Run706 also spell it rtti_scene_elem_005cf908 via
//             bindings.cmake. Both conflicts recorded; no new data owner.
// The body uses one indirect call through [dword [element]+0x38] (fastcall
// receiver ECX=element, one stack pointer argument, RET 4); the callee is a
// vtable slot of the object returned by formatter_compare_005a134b, not a
// direct symbol. No 3DNow!, no external handler jump, no mid-function entry.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t frame_service_root_00628960;
extern std::uint32_t* scene_elem_vector_00628168;
extern void* world_registry_00628bd4;
extern const char string_005cfa48[];
extern const char string_005cf908[];

std::uint32_t __cdecl formatter_compare_005a134b(std::uint32_t element,
    std::uint32_t arg1, const void* scene_rtti, const void* camera_rtti,
    std::uint32_t arg4);
std::uint32_t __fastcall camera_elem_u32_7c_0046af50(const void* self,
    void* unused_edx);

void __fastcall sink_00482de0(void* self, void* unused_edx);
void* __fastcall sink_0046b020(void* self, void* unused_edx, void* out);
unsigned int __fastcall sink_00483260(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b, std::uint32_t c);
void __fastcall sink_004832b0(void* self, void* unused_edx,
    std::uint32_t flag);

void __cdecl sink_0046d1d0(void);
}
