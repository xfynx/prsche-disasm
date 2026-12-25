// Owner declarations for Run2219 (body of 005402b0).
//
// Original body 005402b0..005402f6 (71 bytes, SHA-256
// e543a91846cf70f8e6dad3f1bfc0e2d6e6ea9b72579e20dc38e603f5cf0e403a):
// cdecl three stack dwords (dst, src, factor), plain RET, void result. Body:
//   eax=src ([esp+8]); xor ecx,ecx; push esi; esi=dst ([esp+8] after push)
//   cl=src[0]; edx=ecx; ecx=factor ([esp+0x10] after push)
//   for each k=0..3: edx = src[k] (byte0 via cl/edx from zeroed ecx/edx),
//     imul edx,ecx; sar edx,8; dst[k]=(uint8)dl
//   pop esi; ret
// Symbol: ?callee_005402b0@porsche@@YAXPAEPBEH@Z.
// No direct calls, no absolute data operands, no x87, no globals. Every write
// is one of the four destination bytes through ESI; EAX ends as src, ECX as
// factor, EDX as the final shifted byte product.
//
// Unowned direct callee of Run2191: absent from
// source/recovered/functions.json, no non-probe definition in
// source/recovered or runs/*/*.cpp (Run2191 startup_layer_005400b0_2191_owner.hpp
// only declares and fixtures-stub it, calling it 256 times in its scaled path).
// Ghidra's inferred __stdcall is disproved by the plain RET and Run2191's
// add esp,0xc caller cleanup. This packet provides the cdecl original body;
// no competing ABI owner conflict and no data-cell owners or conflicts.
//
// No registry, canonical header or production build file is modified.
#pragma once
