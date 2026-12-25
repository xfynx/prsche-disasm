// Owner declarations for Run2215 (body of 004405c0).
//
// Original body 004405c0..00440681 (194 bytes, SHA-256
// a810de42aaa771abb1c8057acb8b1a2170855d2bd41b1fb7ab3cc253543015b1):
//   push ecx; edx = [esp+0xc] after push = caller stack arg4 (key string);
//   push ebx/ebp/esi/edi; ebx = [ecx] (tree header/sentinel);
//   edi = [ebx+4] (root node); [esp+0x10] = ebx; ebp = ebx;
//   BST search: node key char[] at node+0x10, left child node+0x8,
//   right child node+0xc; inlined two-byte-at-a-time strcmp yields -1 when
//   node key < search key (go right, [edi+0xc]) else candidate ebp=node and
//   go left ([edi+8]); traverses until edi==0.
//   If candidate ebp == header or second key compare (search key vs
//   candidate key) is <0, not-found path writes header ebx into *out;
//   otherwise found path writes candidate node ebp into *out.
//   Both paths return EAX = out slot address (the first stack argument),
//   restore nonvolatiles, pop saved ecx, and RET 8.
//
// Real ABI (matches Run2155 caller and build-game-2193.log line 113):
//   void* __fastcall callee_004405c0(void* holder, void* unused_edx,
//       void* out_slot, void* key)
// Exact frontier symbol: ?callee_004405c0@porsche@@YIPAXPAX000@Z
// ECX = holder whose first dword is the header/sentinel pointer; incoming EDX
// is ignored and overwritten from stack arg4; stack arg3 [esp+4] = out slot
// pointer; stack arg4 [esp+8] = NUL-terminated key pointer; RET 8 (callee
// cleans both stack args); returns out-slot pointer in EAX. The caller
// 004400a9 sets ECX=[ebx], pushes key, pushes out, calls with no add esp and
// then reads [EAX] as the resulting node. Requested fastcall ABI matches.
// Note Ghidra inferred the equivalent __thiscall(func, param_2, param_3)
// shape (ECX this plus the same two stack args); the repo convention spells
// the ignored incoming EDX explicitly as the second fastcall parameter.
//
// No direct calls, no absolute data operands, no x87 instructions, no globals.
// Target owner conflicts: 004405c0 is absent from source/recovered/
// functions.json and has no real definition in non-probe source/recovered or
// runs/*/*.cpp/hpp; Run2155 (00440050) only declares and calls it with the
// same ABI. Unprovided in build-game-2193.log. No unowned callees or data
// cells are exposed. No production build file or canonical header is modified.
#pragma once
#include <cstdint>
