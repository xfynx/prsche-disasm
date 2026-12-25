// Owner declarations for Run2232 (body of 004430a0).
// Requested exact symbol in build-game-2212.log (exposed by Run2204):
//   ?callee_004430a0@porsche@@YIXPAX0I@Z
//   (void __fastcall porsche::callee_004430a0(void*, void*, unsigned int))
// The 430-byte body 004430a0..0044324d matches the requested fastcall ABI:
// ECX is receiver self, EDX is ignored, one stack dword is read as a byte at
// [ebp+8] and consumed by RET 4, void result. Caller Run2204
// (startup_layer_00443610_2204.cpp) pushes 0, sets ECX=node and ignores EAX.
// Target was unprovided: absent from source/recovered/functions.json, no real
// definition in non-probe source/recovered or runs/*/*.cpp, unresolved in
// build-game-2212.log. No 3DNow!, no external handler jump, no mid-function
// entry, no overlapping/interior index entry; automatic-index body_bytes=430
// matches the SHA-checked file-backed PE bytes.
//
// Reused canonical declarations (no new storage/provider created):
//   00465d80 startup_vtable_callee_00465d80 (Run1912, cdecl int(int))
//   00443250 startup_vtable_callee_00443250 (Run1886, fastcall int(void*,void*,int), RET 4)
//   00443270 startup_vtable_callee_00443270 (Run1906, fastcall int(void*,void*,int,int,int,int), RET 0x10)
//   004432a0 startup_vtable_callee_004432a0 (Run1872, fastcall int(void*,void*))
//   00466a90 startup_vtable_callee_00466a90 (Run2122, fastcall int(void*,void*,const void*), RET 4)
//   0065b928 audio_transition_word_0065b928 (Run643 std::uint32_t definition in canonical build;
//            Run1712/1828 alternate-name data_0065b928; Ghidra DAT_0065b928)
//   00627f43 application_core_00627f43 (Run1828 std::uint8_t definition; conflicts:
//            Run1828 also defines data_00627f43 separately (same spelling? separate
//            symbol), Run2119/2164 reuse application_core_00627f43, Ghidra DAT_00627f43)
//   00628130 render_display_00628130 (porsche/render_startup.hpp RenderDisplay*;
//            canonical porsche_original.lib definition; conflicts: data_00628130
//            uint32/uint32*, application_core_00628130 void*, address view)
// Unowned direct callees admission would expose (transport declarations only):
//   00539480 callee_00539480: 411-byte body 00539480..0053961a; fastcall
//            ECX receiver + two stack pointers, RET 8, returns unsigned char AL
//            (body ends ret 8; caller pushes two args and tests AL). No prior
//            definition or canonical header.
//   00443730 callee_00443730: 43-byte body 00443730..0044375a; fastcall
//            ECX receiver + one stack out pointer, RET 4, returns the out
//            pointer in EAX (void* result). No prior definition/header.
// No registry, canonical header or production build file is modified.
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
namespace porsche {
extern std::uint32_t audio_transition_word_0065b928;
extern std::uint8_t application_core_00627f43;

int __cdecl startup_vtable_callee_00465d80(int arg);
unsigned char __fastcall callee_00539480(void* self, void* unused_edx,
    void* first, void* second);
void* __fastcall callee_00443730(void* self, void* unused_edx, void* out);
int __fastcall startup_vtable_callee_00443250(void* self, void* unused_edx, int source);
int __fastcall startup_vtable_callee_00443270(void* self, void* unused_edx,
    int a1, int a2, int a3, int a4);
int __fastcall startup_vtable_callee_004432a0(void* self, void* unused_edx);
int __fastcall startup_vtable_callee_00466a90(void* self, void* unused_edx,
    const void* entry);
}
