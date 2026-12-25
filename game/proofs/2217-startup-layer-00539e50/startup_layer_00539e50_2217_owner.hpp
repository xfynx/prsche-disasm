// Owner declarations for Run2217 (body of 00539e50).
//
// Original body 00539e50..00539ea8 (89 bytes, SHA-256
// 3f717a60a6c3107a2b466376cd648ba79877ec1ef49c8f9d3a79b537735e5ff8):
// fastcall ECX=self stack-object, EDX ignored, one stack dword capacity at
// entry [esp+4] (read as [esp+4] before pushes), RET 4, EAX=self, void* result.
// Body:
//   mov eax,[esp+4]; push esi; push edi; mov esi,ecx; xor edi,edi
//   cmp eax,1; zero [esi]/[esi+4]/[esi+8]/[esi+0xc]
//   jae L_023: [esi+0xc]=1 else [esi+0xc]=eax
//   L_026: eax=[esi+0xc]; shl eax,6; push eax
//   call startup_network_allocate_0059ef90 (cdecl, one stack dword)
//   add esp,4; ecx=eax; [esi]=eax; [esi+8]=edi; [esi+4]=eax
//   call render_matrix_identity_00539c90 (fastcall, ECX=eax)
//   [esi+0x14]=edi; [esi+0x10]=1; byte [esi+0x18]=1
//   eax=esi; pop edi; pop esi; ret 4
// Symbol: ?render_transform_stack_ctor_00539e50@porsche@@YIPAXPAX0I@Z.
// No absolute data operands and no globals; two direct call relocations.
//
// Canonical declaration reused:
//   0059ef90 porsche/application_alloc.hpp
//            startup_network_allocate_0059ef90 (void* __cdecl(uint32),
//            admitted original-library provider; duplicate owners recorded in
//            Run2183: render_allocate_0059ef90 and
//            render_display_allocate_0059ef90).
//
// Corrected callee ABI declared (proved by Run2200; existing cdecl conflict):
//   00539c90 render_matrix_identity_00539c90: original 55-byte body uses
//            ECX=matrix, EDX ignored, plain RET. Corrected ABI:
//            void __fastcall(void*, void*), symbol
//            ?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z.
//            Conflict: Run503 render_surface_503.hpp/.cpp declares/defines
//            void __cdecl render_matrix_identity_00539c90(void*)
//            (?...@@YAXPAX@Z); Run503 constructors and Run506
//            render_matrix_506.cpp call that cdecl facade; Run2178/Run2180
//            declare the corrected fastcall ABI. The fixture supplies a
//            proof-only corrected fastcall endpoint stub.
//
// Target owner conflicts recorded (existing wrong-ABI cdecl owners/callers are
// immutable proof archive; not modified or deleted):
//   source/recovered/functions.json maps 00539e50 to Run503
//     runs/503-render-surface-construction/render_surface_503.cpp, which
//     defines the cdecl facade void* __cdecl
//     render_transform_stack_ctor_00539e50(void*, std::uint32_t)
//     (?render_transform_stack_ctor_00539e50@porsche@@YAPAXPAXI@Z) with the
//     stack object receiver and plain RET, disproved by this 89-byte original
//     body.
//   runs/503-render-surface-construction/render_surface_503.hpp declares the
//     cdecl facade; Run503 constructors 00538d10 (same file) call it and the
//     Run503 native fixture uses the cdecl spelling.
//   Run2199 startup_layer_00538d10_2199_owner.hpp already declares the
//     corrected fastcall ABI and calls it with ECX=receiver and one stack dword.
//   The corrected fastcall symbol above is unprovided in the canonical build
//     frontier under the cdecl-owned 00539e50.
//
// No data-cell owners or conflicts. No registry, canonical header or
// production build file is modified.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
void __fastcall render_matrix_identity_00539c90(
    void* matrix, void* unused_edx);
}
