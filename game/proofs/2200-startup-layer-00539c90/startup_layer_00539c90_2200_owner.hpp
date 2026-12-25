// Owner declarations for Run2200 (body of 00539c90).
//
// Original body 00539c90..00539cc6 (55 bytes, SHA-256
// dace8dc64cbef3f96fb85e8dea58e68f1cbb31d4abbd1e47f8ef9f65f76d0d45):
//   mov edx,0x3f800000; xor eax,eax
//   16 dword stores through ECX: 0x3f800000 at words 0/5/10/15, 0 elsewhere
//   ret
// Real ABI: void __fastcall render_matrix_identity_00539c90(
//   void* matrix, void* unused_edx)
// ECX is the matrix pointer, EDX is ignored and overwritten with 0x3f800000,
// plain RET (no stack args), EAX returns 0 (void result; callers discard it).
// Symbol: ?render_matrix_identity_00539c90@porsche@@YIXPAX0@Z.
// No direct calls, no absolute data operands, no x87 instructions, no globals.
//
// Owner conflicts recorded (existing wrong-ABI cdecl owners/callers are
// immutable proof archive; not modified or deleted):
//   source/recovered/functions.json maps 00539c90 to Run503
//     runs/503-render-surface-construction/render_surface_503.cpp, which
//     defines the cdecl facade void __cdecl
//     render_matrix_identity_00539c90(void* matrix)
//     (?render_matrix_identity_00539c90@porsche@@YAXPAX@Z); it takes the matrix
//     on the stack and uses plain RET, disproved by the 55-byte original body
//     above.
//   runs/503-render-surface-construction/render_surface_503.hpp declares the
//     cdecl facade; Run503's constructors 00539e50 and 00538d10 (same file)
//     call that cdecl spelling.
//   runs/506-render-matrix-config/render_matrix_506.cpp calls the cdecl
//     spelling from its 005392d0 recovery.
//   Run2178 startup_layer_005392d0_2178_owner.hpp and Run2180
//     startup_layer_005391b0_2180_owner.hpp already declare the corrected
//     fastcall ABI (and record Run179's earlier inference); their fixtures stub
//     the corrected symbol. The admitted cdecl symbol ?...@@YAXPAX@Z remains;
//     the corrected fastcall symbol above is unprovided in the canonical build
//     frontier.
//
// No data-cell owners or conflicts. No registry, canonical header or
// production build file is modified.
#pragma once
