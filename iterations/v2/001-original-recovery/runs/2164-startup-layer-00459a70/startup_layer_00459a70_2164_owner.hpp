// Owner declarations for Run2164 (boundary of 00459a70).
// Requested exact symbol in build-2153.log:
//   ?callee_00459a70@porsche@@YIIPAX0@Z
//   (unsigned int __fastcall porsche::callee_00459a70(void*, void*))
// The 219-byte body 00459a70..00459b4a matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, no stack arguments, plain RET,
// and the 32-bit result is returned in EAX. The target was unprovided:
// absent from source/recovered/functions.json, no real definition in
// non-probe source/recovered or runs/*/*.cpp (Run2131 only declares and calls
// it), unresolved in build-2153.log. No 3DNow!, no external handler jump, no
// mid-function entry, no overlapping or interior index entry. gen-body needed
// no supplement: automatic-index body_bytes=219 matches the SHA-checked
// file-backed PE bytes.
//
// Reused provided callee:
//   0045dd80 scene_flare_table_get_0045dd80 (void* __cdecl(); Run786,
//            admitted bridge definition; body is mov eax,[00627e48]; ret).
//
// Unowned direct callees admission would expose (transport declarations only;
// no provider definitions were created):
//   0045d2b0 callee_0045d2b0 (0045d2b0..0045d2d6, 38 bytes; fastcall ECX
//            receiver, no stack args, plain RET; its body forwards ECX to
//            0045a560/0045a720 and leaves the nested call's EAX as the return
//            value, which 00459a70 immediately returns; transport return type
//            is uint32 to preserve that observed EAX flow).
//   0045cfc0 callee_0045cfc0 (0045cfc0..0045cfcc, 13 bytes; fastcall ECX
//            receiver, no stack args, plain RET; returns a float in ST0 from
//            [ecx+0x44]/[ecx+0x50] through 0045a350, consumed by fstp).
// Neither has a definition in functions.json, non-probe source/recovered,
// runs/*/*.cpp or the admitted a2153 libraries.
//
// Data-cell owners/conflicts:
//   00627f43 reused admitted porsche::application_core_00627f43
//            (std::uint8_t; admitted SECT3 definition; Run1452/Run1457 use it,
//            Run2119 reuses it; only bit 0x10 is tested). Conflict recorded:
//            data_00627f43 is also defined separately as std::uint8_t
//            (storage-split cluster recorded by Run2036), and Run2036 aliases
//            the pointer spelling data_00627f43 (3PAEA) to the byte spelling;
//            Run1466/Run1694 use data_00627f43. No competing storage is
//            defined here.
//   005b24a8 reused canonical Run221 global float _DAT_005b24a8
//            (PE raw bytes 00 00 80 3f = 1.0f; admitted global symbol
//            ?_DAT_005b24a8@@3MA; Run1003/Run1007/Run1008 and others declare
//            it in the global namespace). Conflicts recorded: porsche::
//            _DAT_005b24a8 non-const float in the bridges lib and const float
//            ?_DAT_005b24a8@porsche@@3MB in Run1570/Run1873, plus
//            data_005b24a8, audio_voice_one_005b24a8, audio_voice_ratio_limit_
//            005b24a8, float_one_005b24a8, mix_unit_005b24a8, session_scale_
//            005b24a8, startup_vtable_float_005b24a8 (all non-const float),
//            const_005b24a8/float_005b24a8/unit_scale_005b24a8 (const float),
//            session_cell_005b24a8 (unsigned char*), and startup_const_
//            005b24a8 (uint32 view). This packet reuses the global Run221
//            spelling.
#pragma once
#include <cstdint>
extern float _DAT_005b24a8;
namespace porsche {
extern std::uint8_t application_core_00627f43;

void* __cdecl scene_flare_table_get_0045dd80();
std::uint32_t __fastcall callee_0045d2b0(void* self, void* unused_edx);
float __fastcall callee_0045cfc0(void* self, void* unused_edx);
}
