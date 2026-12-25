// Owner declarations for Run2179 (boundary of 0041c910).
// Requested exact symbol in build-2167.log:
//   ?sink_0041c910@porsche@@YIXPAX000@Z
//   (void __fastcall porsche::sink_0041c910(void*, void*, void*, void*))
// The 217-byte body 0041c910..0041c9e8 matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, two stack pointer dwords are
// consumed by ret 8, and the result is void. Caller Run2124 declares the exact
// symbol and ABI; no caller declaration needs alignment. The target was
// unprovided: absent from source/recovered/functions.json, no real definition
// in non-probe source/recovered or runs/*/*.cpp (Run2124 only declares and
// calls it), unresolved in build-2167.log. No 3DNow!, no external handler jump,
// no mid-function entry, no overlapping or interior index entry; gen-body
// needed no supplement because automatic-index body_bytes=217 matches the
// SHA-checked file-backed PE bytes.
//
// Reused provided callees (all defined in admitted a2167 entry-289/other libs):
//   004342e0 sink_004342e0 (Run1943: void __fastcall(void*, void*, uint32,
//            uint32), admitted SECT3)
//   004205c0 sink_004205c0 (Run1864: unsigned int __cdecl(), admitted SECT3)
//   004205a0 sink_004205a0 (Run1863: unsigned int __cdecl(), admitted SECT3)
//   00431400 sink_00431400 (Run1767: void __fastcall(void*, void*, uint32 x5),
//            call-cleaned ret 0x14, admitted SECT3)
//   005a0f98 audio_stream_ftol_005a0f98 (Run522: std::int64_t __cdecl(),
//            consumes live ST0, returns EDX:EAX; admitted SECT6)
//   004345d0 tiny_copy_a_004345d0: Run965 canonical header tiny_leaves_5_965.hpp
//            declares void __fastcall(void*, void*, unsigned int*); its naked
//            body copies self[0x10]/self[0x14] to out[0..1] and leaves
//            EAX=out despite the void declaration. The admitted entry-289 SECT3
//            symbol is ?tiny_copy_a_004345d0@porsche@@YIXPAX0PAI@Z. Run2033 and
//            Run2034 documented the true return type std::uint32_t*; callers
//            Run1697/1704/1705/2127 declare pointer return and reference
//            ?tiny_copy_a_004345d0@porsche@@YIPAIPAX0PAI@Z, which is UNDEF in
//            a2167. This packet reuses the admitted Run965 void spelling so the
//            call resolves to the admitted provider whose machine body preserves
//            EAX=out; if the pointer-return correction is admitted, this header
//            (symbol only; call address unchanged) and Run965's provider/header
//            plus all pointer-return callers must be aligned together.
//
// Indirect receiver callbacks used by the body (no absolute data symbols):
//   [self+0xcc] cdecl two stack pointers (ECX incidentally holds arg1);
//   [self+0xd0] cdecl no stack arguments returning a 64-bit EDX:EAX pair;
//   [self+0xc8]->[vtable+0xc] thiscall-shaped fastcall ECX=receiver + two stack
//       dwords, callee ret 8; [self+0xc4]->[vtable+0xc] the same.
// Data cells: none. Literal 0x5ccad0 is passed as the first 00431400 stack
// argument and is not dereferenced in the body; no C++ data-cell owner exists.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sink_004342e0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2);
void __fastcall tiny_copy_a_004345d0(void* self, void* unused_edx,
    std::uint32_t* out);
unsigned int __cdecl sink_004205c0();
unsigned int __cdecl sink_004205a0();
void __fastcall sink_00431400(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
    std::uint32_t a4, std::uint32_t a5);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
}
