// Owner declarations for Run2127 (boundary of 00428410).
// Requested exact symbol in build-2112.log:
//   ?callee_00428410@porsche@@YIXPAX0I@Z
//   (void __fastcall porsche::callee_00428410(void*, void*, std::uint32_t))
// The 188-byte body 00428410..004284cb is thiscall-shaped fastcall: ECX is
// the receiver, EDX is ignored, one stack dword is consumed by ret 4, and
// the return is void-typed. The requested fastcall ABI matches the body and
// Run2037's caller declaration exactly; no caller declaration needs alignment.
//
// Reused provided callees (all defined in the admitted entry-289 library):
//   00431400 sink_00431400(void*, void*, uint32 x5)
//            fastcall ECX receiver plus five stack dwords, ret 0x14
//            (Run1767; symbol ?sink_00431400@porsche@@YIXPAX0IIIII@Z).
//   004345d0 tiny_copy_a_004345d0(void*, void*, std::uint32_t*)
//            fastcall ECX receiver plus one stack out pointer, ret 4, returns
//            std::uint32_t* in EAX. Corrected pointer-return declaration per
//            Run2033/Run2034/Run1697/Run1704/Run1705 (body leaves EAX=out).
//            Conflict: Run965's canonical header/provider spells the void
//            return symbol ?tiny_copy_a_004345d0@porsche@@YIXPAX0PAI@Z;
//            Run2022 adds the /alternatename alias from the pointer-return
//            symbol ?tiny_copy_a_004345d0@porsche@@YIPAIPAX0PAI@Z to the
//            admitted void provider, so every caller declaration must use
//            the pointer-return spelling.
//   0041b100 sink_0041b100(void*, void*, std::uint32_t*)
//            fastcall ECX receiver plus one stack out pointer, ret 4, returns
//            void* in EAX (Run1673/1680/1913;
//            symbol ?sink_0041b100@porsche@@YIPAXPAX0PAI@Z).
//   005a0f98 audio_stream_ftol_005a0f98()
//            cdecl int64, consumes live ST0 with RC=chop (Run522; admitted
//            entry-289 SECT6; symbol ?audio_stream_ftol_005a0f98@porsche@@YA_JXZ).
//
// Reused canonical data owner:
//   005b23f0 render_surface_half_005b23f0 (const float 0.5f; admitted
//            entry-289 definition ?render_surface_half_005b23f0@porsche@@3MB;
//            aliased by the data passes under audio_voice_selector_scale_005b23f0,
//            data_005b23f0, const_005b23f0, constant_005b23f0, float_005b23f0,
//            startup_const_005b23f0 and session_cell_005b23f0).
//
// Indirect boundary: virtual slot [vtable+0xc] on the object at [self+0x124]
// is invoked with two stack dwords (the two low ftol results) and must clean
// both (thiscall-shaped ret 8); fixture transport supplies a controlled slot.
#pragma once
#include <cstdint>
namespace porsche {
extern const float render_surface_half_005b23f0;
void __fastcall sink_00431400(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
    std::uint32_t a4, std::uint32_t a5);
std::uint32_t* __fastcall tiny_copy_a_004345d0(void* self, void* unused_edx,
    std::uint32_t* out);
void* __fastcall sink_0041b100(void* self, void* unused_edx,
    std::uint32_t* out);
std::int64_t __cdecl audio_stream_ftol_005a0f98();
}
