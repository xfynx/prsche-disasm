// Owner declarations for Run2171 (boundary of 0047c3a0).
// Requested exact symbol in build-2153.log:
//   ?callee_0047c3a0@porsche@@YIPAXPAX0I0@Z
//   (void* __fastcall porsche::callee_0047c3a0(void*, void*, std::uint32_t, void*))
// The 232-byte body 0047c3a0..0047c488 matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, two stack dwords are consumed by
// RET 8, and EAX ends as the first stack dword (returned as void*). The
// requested mangled name stays exact; the body shows parameter semantics that
// must be noted without changing the ABI: the third parameter (declared
// std::uint32_t a by Run2130 and by the symbol) is actually the output
// float-triple pointer and is returned in EAX, while the fourth parameter
// (declared void* out) is the input object pointer supplying the vector at
// +4..+0xc and the scale table at +0x10+index*4. Both stack parameters are
// 4-byte values, so the mangled signature is unchanged and no caller
// declaration needs alignment. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run2130 only declares and calls it),
// unresolved in build-2153.log. No 3DNow!, no external handler jump, no
// mid-function entry, no overlapping or interior index entry. gen-body needed
// no supplement: automatic-index body_bytes=232 matches the SHA-checked
// file-backed PE bytes.
//
// Reused provided callee (admitted entry-289 definition):
//   0047bab0 sink_0047bab0 (float __fastcall(void*, void*, std::uint32_t),
//            RET 4; Run1927; reads float [self+0x10+index*4])
//
// Unowned direct callee admission would expose (transport declaration only):
//   0047ba80 sink_0047ba80: 30-byte body 0047ba80..0047ba9e, fastcall ECX
//            receiver + one stack out pointer, RET 4, returns the out pointer
//            in EAX after copying three dwords [self+4..+0xc] to out. No
//            definition in functions.json, non-probe source/recovered,
//            runs/*/*.cpp or the admitted a2153 libraries, and no canonical
//            porsche/ declaration.
//
// Reused canonical data owner:
//   005b23f0 render_surface_half_005b23f0 (const float 0.5f; admitted
//            entry-289 definition ?render_surface_half_005b23f0@porsche@@3MB,
//            Run511). Conflicts recorded: audio_voice_selector_scale_005b23f0
//            (float, aliased by the startup data passes), data_005b23f0 (float
//            and uint32 spellings), const_005b23f0, constant_005b23f0,
//            float_005b23f0, startup_const_005b23f0, session_cell_005b23f0,
//            Ghidra DAT_005b23f0. No competing storage is defined here.
#pragma once
#include <cstdint>
namespace porsche {
extern const float render_surface_half_005b23f0;
float __fastcall sink_0047bab0(void* self, void* unused_edx,
    std::uint32_t index);
void* __fastcall sink_0047ba80(void* self, void* unused_edx, void* out);
}
