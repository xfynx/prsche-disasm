// Owner declarations for Run1977 (boundary of 00532a80).
// Requested exact spelling in build-1966.log:
//   ?startup_vtable_callee_00532a80@porsche@@YAXHPAX000H@Z
//   (void __cdecl porsche::startup_vtable_callee_00532a80(
//        int, void *, void *, void *, void *, int))
// The 86-byte body matches that ABI: six cdecl stack arguments are read (arg1
// int count, arg2 src, arg3 a, arg4 b, arg5 dst, arg6 size), the body ends
// with plain ret (caller cleans 24 bytes), and no value is returned (EAX is
// the final callee's result and is ignored). The non-probe callers Run1465
// startup_vtable_0043b220_1465.hpp and Run1467
// startup_vtable_0043bb40_1467.hpp declare the exact same six-argument symbol
// and clean 0x18 bytes; no caller declaration needs ABI alignment. Ghidra
// prototypes.h infers __stdcall for FUN_00532a80, in conflict with the plain
// ret and the cdecl call sites.
// Reused accepted/proved callees:
//   00559a40  set_transform_matrix_00559a40(const void*) from Run848
//             (camera_transform_848.hpp, real definition in
//             camera_transform_848.cpp; admitted bridge library defines
//             ?set_transform_matrix_00559a40@porsche@@YAPBXPBX@Z SECT6),
//             cdecl one stack arg, returns previous matrix.
//   00559ab0  set_transform_destination_stride_00559ab0(std::uint32_t) from
//             Run848 camera_transform_848.hpp/.cpp, cdecl one stack arg,
//             returns previous stride; admitted bridge library defines
//             ?set_transform_destination_stride_00559ab0@porsche@@YAII@Z
//             SECT5.
//   0055a930  transform_vector_dispatch_0055a930(std::uint32_t mode,
//             std::int32_t count, const float* source, float* destination)
//             from Run848 camera_transform_848.hpp and Run986
//             transform_kernel_select_986.hpp/.cpp (real proved body in
//             Run986; admitted bridge library defines
//             ?transform_vector_dispatch_0055a930@porsche@@YAIIHPBMPAM@Z
//             SECT8).
// Unowned direct callee admission would expose:
//   00559a10  No real definition exists in non-probe runs/*/*.cpp or
//             source/recovered, and functions.json has no owner. Its 41-byte
//             body at 00559a10..00559a38 (disassembled from the SHA-checked
//             PE, not recovered here) is a cdecl setter taking one dword at
//             [esp+4], returning the previous dword [006a3b34] in EAX, storing
//             the new value at 006a3b34, writing 1 to 006a3b58 when non-zero,
//             or writing -1 to 005df358 when zero, ending in plain ret. This
//             packet declares the transport boundary
//             set_transform_src_flag_00559a10(std::uint32_t) matching that
//             machine ABI. Candidate conflict recorded: porsche/
//             application_context_core_candidate.hpp declares
//             application_core_effect_00559a10(ApplicationCoreCallState&) as
//             a void-returning compile-candidate effect at the same VA (used
//             by candidate-only application_context_core_candidate.cpp); a
//             future provider must align whichever spelling admission binds.
// This body has no absolute data relocations of its own; the cells touched
// by 00559a10 belong to that unowned callee and are not owned here.
#pragma once
#include <cstdint>
namespace porsche {
const void* __cdecl set_transform_matrix_00559a40(const void* matrix);
std::uint32_t __cdecl set_transform_src_flag_00559a10(std::uint32_t value);
std::uint32_t __cdecl set_transform_destination_stride_00559ab0(std::uint32_t stride);
std::uint32_t __cdecl transform_vector_dispatch_0055a930(
    std::uint32_t mode, std::int32_t count, const float* source,
    float* destination);
void __cdecl startup_vtable_callee_00532a80(int count, void* src, void* a,
    void* b, void* dst, int size);
}
