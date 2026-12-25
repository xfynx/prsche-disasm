// Owner declarations for Run2199 (body of 00538d10).
//
// Original body 00538d10..00538d75 (102 bytes, SHA-256
// 3d348f7c123d550201ee51678fd279d78a899450233e4786399b3764be9482f7):
// fastcall ECX=self surface, EDX ignored, one stack dword driver_field at
// entry [esp+4] (read as [esp+8] after push esi), RET 4, EAX=self, void*
// result. Body:
//   push esi; mov esi, ecx
//   push 0x28; call 00539e50                       (ECX=self)
//   push 0x28; lea ecx,[esi+0x5c]; call 00539e50
//   lea ecx,[esi+0x108]; mov dword [esi+0xb8],0x3f
//   call 00539c90; lea ecx,[esi+0x148]; call 00539c90
//   lea ecx,[esi+0x188]; call 00539c90
//   mov eax,[esp+8]; [esi+0x1d0]=0; [esi+0x1d4]=0xffffffff
//   [esi+0x1c8]=eax; [eax+0x14]=esi; eax=esi; pop esi; ret 4
// Symbol: ?render_display_surface_ctor_00538d10@porsche@@YIPAXPAX0I@Z.
// No absolute data operands and no globals; five direct call relocations.
//
// Boundary declarations (transport declarations only; no production provider
// definitions created by this packet):
//   00539e50 render_transform_stack_ctor_00539e50:
//     Original 89-byte body (00539e50..00539ea7) uses ECX=stack object,
//     EDX ignored, one stack dword capacity, RET 4, EAX=object. Corrected
//     ABI: void* __fastcall(void*, void*, std::uint32_t).
//     Symbol: ?render_transform_stack_ctor_00539e50@porsche@@YIPAXPAX0I@Z.
//     Existing wrong-ABI owner recorded: Run503 render_surface_503.hpp/.cpp
//     defines void* __cdecl render_transform_stack_ctor_00539e50(void*,
//     std::uint32_t) (?...@@YAPAXPAXI@Z), cdecl with plain RET. This packet
//     calls it with the corrected fastcall ABI and the fixture supplies a
//     proof-only endpoint stub.
//   00539c90 render_matrix_identity_00539c90:
//     Original 55-byte body (00539c90..00539cc6) uses ECX=matrix, EDX ignored,
//     plain RET, writes 16 identity dwords. Corrected ABI:
//     void __fastcall(void*, void*). Symbol:
//     ?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z. Proved in Run2200.
//     Existing wrong-ABI owner recorded: Run503 render_surface_503.hpp/.cpp
//     defines void __cdecl render_matrix_identity_00539c90(void*)
//     (?...@@YAXPAX@Z); Run503 constructors 00539e50/00538d10 and Run506
//     render_matrix_506.cpp call that cdecl facade; Run2178/Run2180 declare the
//     corrected fastcall ABI. This packet calls the corrected fastcall ABI and
//     the fixture supplies a proof-only endpoint stub.
//
// Target owner conflicts recorded (existing wrong-ABI cdecl owners/callers are
// immutable proof archive; not modified or deleted):
//   source/recovered/functions.json maps 00538d10 to Run503
//     runs/503-render-surface-construction/render_surface_503.cpp, which
//     defines the cdecl facade void* __cdecl
//     render_display_surface_ctor_00538d10(void*, std::uint32_t)
//     (?render_display_surface_ctor_00538d10@porsche@@YAPAXPAXI@Z); it takes
//     the surface on the stack and uses plain RET, disproved by this 102-byte
//     original body.
//   runs/503-render-surface-construction/render_surface_503.hpp declares the
//     cdecl facade.
//   source/include/porsche/render_display.hpp declares the same cdecl facade.
//   runs/484-render-constructor-repair/render_display_484.hpp/.cpp and
//     runs/496-render-present-caller-repair/render_display_496.hpp/.cpp declare
//     and call the cdecl spelling.
//   source/recovered/Porsche.exe/render_display.cpp and
//     source/recovered/render_display_probe.cpp use the cdecl model.
//   The admitted cdecl symbol ?...@@YAPAXPAXI@Z also remains; the corrected
//     fastcall symbol above is unprovided in the canonical build frontier.
//   Run2183 startup_layer_004672f0_2183_owner.hpp already records the same
//     corrected fastcall ABI and calls it with ECX=surface and one stack dword.
//
// No data-cell owners or conflicts. No registry, canonical header or
// production build file is modified.
#pragma once
#include <cstdint>
namespace porsche {
void* __fastcall render_transform_stack_ctor_00539e50(
    void* self, void* unused_edx, std::uint32_t capacity);
void __fastcall render_matrix_identity_00539c90(
    void* matrix, void* unused_edx);
}
