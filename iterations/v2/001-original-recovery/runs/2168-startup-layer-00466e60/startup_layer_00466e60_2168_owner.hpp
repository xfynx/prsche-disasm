// Owner declarations for Run2168 (boundary of 00466e60).
// Requested exact symbol in build-2153.log:
//   ?callee_00466e60@porsche@@YIXPAX0I@Z
//   (void __fastcall porsche::callee_00466e60(void*, void*, std::uint32_t))
// The 29-byte body 00466e60..00466e7c matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, one stack dword is consumed by
// RET 4, void return. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run2131 only declares and calls it),
// unresolved in build-2153.log. No 3DNow!, no external handler jump, no
// mid-function entry, no overlapping or interior index entry (neighbors
// 00466c? and 00466e80 are disjoint). gen-body needed no supplement:
// automatic-index body_bytes=29 matches the SHA-checked file-backed PE bytes.
//
// Direct callee 00466e80:
//   00466e80 has an existing canonical declaration in
//   source/include/porsche/render_display.hpp as
//     void __cdecl render_display_local_transform_00466e80(void*, std::uint32_t)
//   and an admitted cdecl provider in Run484's render_transform_484.cpp
//   (?render_display_local_transform_00466e80@porsche@@YAXPAXI@Z).
//   The original 9-byte body at 00466e80 is
//     mov eax, [esp+4]; mov [ecx], eax; ret 4
//   and the 00466e60 call site sets ECX=[self+0xc]+0xb8, copies the stack
//   argument into a reserved stack slot, and relies on the callee cleaning
//   that 4-byte slot. The canonical cdecl ABI is therefore disproved by the
//   caller/callee bodies: the real ABI is fastcall ECX receiver + one stack
//   dword, RET 4, void. This owner header declares the canonical name with
//   the corrected ABI. Caller declarations that must be aligned before the
//   corrected symbol can be admitted: porsche/render_display.hpp,
//   runs/484-render-constructor-repair/render_transform_484.hpp and .cpp
//   (provider implementation currently cdecl),
//   runs/496-render-present-caller-repair/render_display_496.hpp and .cpp,
//   and any direct spelling of render_display_local_transform_00466e80.
//   The corrected fastcall spelling
//   (?render_display_local_transform_00466e80@porsche@@YIXPAX0I@Z) is
//   currently unprovided and would be exposed on admission until Run484 is
//   aligned. No data cells and no data-cell owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall render_display_local_transform_00466e80(
    void* self, void* unused_edx, std::uint32_t value);
}
