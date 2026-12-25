// Owner declarations for Run2194 (body of 004661e0).
// Target symbol: ?sink_004661e0@porsche@@YIPAXPAX0@Z
//   (void* __fastcall porsche::sink_004661e0(void*, void*))
// Body: 56 bytes at 004661e0..00466217 (automatic-index body_bytes=56
// matching the SHA-checked PE file-backed bytes; body hash
// 923883637496a94d188670e84aedfbeafe452884e580c06f2b2c6849dd203eaf; 21
// instructions, one plain RET at 00466217, no calls, no branches, no 3DNow!,
// no external handler jump, no mid-function entry and no overlapping or
// interior index entry). No supplement was needed.
//
// ABI and behavior proved from the raw body:
//   ECX = receiver object, EDX ignored, no stack arguments, plain RET.
//   Returns EAX = receiver object pointer; leaves ECX = 0, EDX = 0,
//   restores ESI/EDI (saved around rep movsd), and leaves EBX/EBP untouched.
//   Copies nine dwords from 005bb2d0 into [object+0x30..0x53] and again into
//   [object+0x00..0x23], and zeroes [object+0x24/+0x28/+0x2c] and
//   [object+0x54/+0x58/+0x5c]. Writes exactly the low 0x60 bytes of object.
//
// Caller evidence:
//   004672f0 (Run2183) at 004673cd: lea ecx,[esi+0xb8]; call 004661e0. Run2183
//             declares `void* __fastcall sink_004661e0(void*, void*)` and its
//             compiled /O2 object has the UNDEF symbol
//             ?sink_004661e0@porsche@@YIPAXPAX0@Z (void * __fastcall
//             porsche::sink_004661e0(void *,void *)). Matches this body.
//   004526c0 (unprovided/unrecovered; absent from functions.json) at 004526da
//             and 004528a4: ECX = lea [esp+0x10] at both sites, no stack
//             arguments pushed, no post-call stack cleanup, return ignored.
//   004a6d80 (unindexed 10-byte tail-jump thunk: mov ecx,0x655ed4 followed by
//             jmp 004661e0; opcode E9 at 004a6d85 though calls.jsonl records
//             an unconditional call). Confirms ECX receiver and zero stack
//             arguments; not an admitted source owner.
//
// Existing owner check: 004661e0 is absent from
// source/recovered/functions.json, has no definition in non-probe
// source/recovered or runs/*/*.cpp, no existing canonical porsche/
// declaration, and no other spelling conflict; Run2183 is the only admitted
// caller declaration and it matches this exact ABI and mangled symbol.
// This packet provides the body; no registry update is performed here.
//
// Data cell reused (no new data storage defined here):
//   005bb2d0 startup_identity_matrix_005bb2d0
//            ?startup_identity_matrix_005bb2d0@porsche@@3QBMB
//            (const float[9]; canonical declaration from Run1552
//            startup_layer_005326c0_1552.hpp). PE bytes at 005bb2d0..005bb2f3
//            are the nine little-endian dwords 3f800000, 00000000, 00000000,
//            00000000, 3f800000, 00000000, 00000000, 00000000, 3f800000 (the
//            3x3 identity matrix). Owner conflict: Run1735
//            startup_data_corrected.cpp (included in canonical porsche_original)
//            defines the same mangled symbol as const float[16], over-reading
//            the following PE bytes at 005bb2f4.. as floats; its first nine
//            dwords match the PE identity bytes. This packet reuses the Run1552
//            [9] declaration matching the PE and defines no competing storage.
//
// Unowned direct callees exposed by this packet: none (the body has no calls).
// Unowned data cells exposed by this packet: none (only 005bb2d0 above, which
// already has the recorded owner/conflict; it is not newly created here).
#pragma once
#include <cstdint>
namespace porsche {
extern const float startup_identity_matrix_005bb2d0[9];
void* __fastcall sink_004661e0(void* self, void* unused_edx);
}
