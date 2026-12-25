// Owner declarations for Run2131 (boundary of 00468ba0).
// Requested exact symbol in build-2112.log:
//   ?sink_00468ba0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00468ba0(void*, void*))
// The 251-byte body at 00468ba0..00468c9a matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, no stack arguments, plain RET,
// void return. Caller declaration: Run1669
// startup_layer_004689c0_1669_owner.hpp declares the exact same symbol/ABI;
// no caller declaration needs alignment. The target was unprovided: absent
// from source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp, and unresolved in build-2112.log.
//
// Reused provided callees (admitted a2112 bridge definitions):
//   00537890 render_driver_set_state2_00537890 (Run797; fastcall
//            void*(void*, void*, std::uint32_t), RET 4)
//   00467230 sink_00467230 (Run1769; fastcall void(void*, void*, uint32),
//            RET 4)
//   004672a0 sink_004672a0 (Run1893; fastcall void(void*, void*), plain RET)
//
// Unowned direct callees admission would expose (transport declaration only):
//   004611a0 callee_004611a0: 24-byte body, cdecl one stack pointer, plain
//            RET, void.
//   00459a70 callee_00459a70: 219-byte body, fastcall ECX receiver, plain
//            RET, returns a 32-bit value in EAX.
//   00466e60 callee_00466e60: 29-byte body, fastcall ECX receiver + one stack
//            dword, RET 4, void.
//   00468ae0 callee_00468ae0: 188-byte body, fastcall ECX receiver + one
//            stack pointer, RET 4, void.
//   0044fea0 callee_0044fea0: 53-byte body, cdecl no args, plain RET, void.
// None has a definition in functions.json, non-probe source/recovered,
// runs/*/*.cpp or admitted a2112 libraries.
//
// Data cells:
//   00628130 render_display_00628130 (RenderDisplay*, porsche/render_startup.hpp;
//            admitted porsche_original.lib definition; conflicts recorded as
//            data_00628130 uint32/uint32*, application_core_00628130 void*,
//            application_core_address_00628130 array and void* spelling).
//   006197cc new data_006197cc (float; no prior canonical/run owner except
//            raw-byte zero writes in render_mode.cpp/render_state_init.cpp and
//            Ghidra DAT_006197cc; declared run-locally, no provider created).
//   0065742c data_0065742c (std::int32_t; admitted bridge definition, Run1828;
//            owner conflict: admitted porsche_original.lib also defines
//            std::uint32_t& global_0065742c aliasing application_state_006573e8,
//            and Runs1470/1471/2069 declare int32. The bridge int scalar is
//            reused; the competing arena-alias owner is recorded).
//   00627e1c scene_flare_aux_00627e1c (void*; admitted bridge definition,
//            Run882; no conflicting owner found).
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
namespace porsche {
extern float data_006197cc;
extern std::int32_t data_0065742c;
extern void* scene_flare_aux_00627e1c;

void __cdecl callee_004611a0(void* pointer);
void __fastcall render_driver_set_state2_00537890(void* self, void* unused_edx,
    std::uint32_t value);
std::uint32_t __fastcall callee_00459a70(void* self, void* unused_edx);
void __fastcall callee_00466e60(void* self, void* unused_edx,
    std::uint32_t value);
void __fastcall sink_00467230(void* self, void* unused_edx,
    std::uint32_t value);
void __fastcall callee_00468ae0(void* self, void* unused_edx, void* child);
void __fastcall sink_004672a0(void* self, void* unused_edx);
void __cdecl callee_0044fea0();
}
