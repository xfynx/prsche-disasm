// Owner declarations for Run2218 (body of 00540280).
//
// Original body 00540280..005402ae (47 bytes, SHA-256
// 2225dbe243e7ddb73783b19b5032fb904bdf6fcebb4fe4fc6fe9b24d211260ce):
// cdecl one stack dword scale (entry [esp+4], read as [esp+8] after push esi),
// plain RET, EAX/EDX/ECX scratch, void result. Body:
//   mov eax,[render_scale_cache_0069ecb8]
//   push esi; mov esi,[esp+8]; cmp eax,esi; je L_02d
//   xor eax,eax; xor ecx,ecx
//   L_012: mov edx,ecx; add ecx,esi; sar edx,8
//          mov byte ptr [eax + render_scale_table_0069ebb8], dl
//          inc eax; cmp eax,0x100; jl L_012
//   mov [render_scale_cache_0069ecb8],esi
//   L_02d: pop esi; ret
// Symbol: ?callee_00540280@porsche@@YAXI@Z.
// When the argument differs from the cached scale it writes all 256 table
// bytes byte[i] = ((i * scale) >> 8) & 0xff (using signed sar on the 32-bit
// accumulator, whose low byte equals the shifted bit range) and updates the
// 4-byte cache; when equal it returns without writing. No direct calls, no x87.
//
// Unowned direct callee of Run2191: absent from
// source/recovered/functions.json, no non-probe definition in
// source/recovered or runs/*/*.cpp (Run2191 startup_layer_005400b0_2191_owner.hpp
// only declares and fixtures-stub it). Ghidra's inferred __stdcall is
// disproved by the plain RET and Run2191's add esp,4 caller cleanup. This
// packet provides the cdecl original body; no competing ABI owner conflict.
//
// New run-local data-cell declarations (no prior C++ owner found in
// functions.json, non-probe source/recovered, runs headers/sources,
// canonical/game source or admitted libraries; fixture definitions are
// proof-only transport):
//   0069ebb8 render_scale_table_0069ebb8[256] (uint8):
//            Body indexes 256 bytes 0069ebb8..0069ecb7. Ghidra
//            Global::DAT_0069ebb8 in Run179 reports only a 1-byte undefined1
//            view; width/shape conflict recorded (contiguous 256-byte table is
//            written by the loop). Adjacent existing owners do not overlap:
//            Run599 render_cleanup_head_0069ebb0 covers 0069ebb0..0069ebb3;
//            Run2191 render_palette_data_pointer_0069ebb4 covers
//            0069ebb4..0069ebb7.
//   0069ecb8 render_scale_cache_0069ecb8 (uint32):
//            Body loads/stores the dword 0069ecb8..0069ecbb. Ghidra
//            Global::DAT_0069ecb8 in Run179 reports a 4-byte `int`; signedness/
//            name conflict recorded (assembly comparisons are bitwise
//            `cmp`/`je` and the loop uses the raw dword). The next known owner
//            is Run503 render_resource_cells_0069ecc0[13] at 0069ecc0..0069ecf3,
//            leaving the 4-byte gap 0069ecbc..0069ecbf unclaimed.
//   Both cells are BSS (loader-zero; not file-backed). Their new symbols
//   ?render_scale_table_0069ebb8@porsche@@3PAEA and
//   ?render_scale_cache_0069ecb8@porsche@@3IA would need canonical providers
//   on admission.
//
// No registry, canonical header or production build file is modified.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t render_scale_table_0069ebb8[256];
extern std::uint32_t render_scale_cache_0069ecb8;
}
