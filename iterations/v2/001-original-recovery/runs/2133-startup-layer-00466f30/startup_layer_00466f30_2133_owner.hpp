// Owner declarations for Run2133 (boundary of 00466f30).
// Requested exact symbol in build-2112.log:
//   ?sink_00466f30@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::sink_00466f30(void*, void*))
// The 253-byte body at 00466f30..0046702c matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, no stack arguments, plain RET,
// void return. Caller declaration: Run1769
// startup_layer_00467230_1769_owner.hpp declares the exact same symbol/ABI;
// no caller declaration needs alignment. The target was unprovided: absent
// from source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp, and unresolved in build-2112.log.
//
// Reused provided callees:
//   00538da0 render_surface_init_bits_00538da0 (Run511; fastcall
//            ECX receiver + six stack dwords, RET 0x18; admitted bridge).
//            Owner conflict: admitted bridge also defines the cdecl wrapper
//            render_display_surface_init_00538da0 at the same VA.
//   00539f40 startup_vtable_callee_00539f40 (Run2012; fastcall ECX receiver,
//            plain RET, returns int in EAX; admitted bridge). Owner conflict:
//            admitted porsche_original.lib defines cdecl
//            render_display_surface_transform_00539f40 at the same VA.
//   00539cd0 startup_vtable_callee_00539cd0 (Run1989; fastcall ECX receiver
//            + two pointer stack args, RET 8, void; admitted bridge).
//   00540820 sink_00540820 (Run2105; fastcall ECX receiver, plain RET, void;
//            run packet exists; not present in a2112 libs yet).
// Unowned direct callees admission would expose (transport declaration only):
//   004662e0 callee_004662e0: 92-byte body, fastcall ECX receiver, plain RET,
//            void; no definition in functions.json, non-probe source/recovered,
//            runs/*/*.cpp or admitted a2112 libraries.
//   005391b0 sink_005391b0 (from Run2082 owner): 278-byte body, fastcall
//            ECX receiver + four stack dwords, RET 0x10, void; no definition
//            anywhere in the tree or admitted libraries.
//
// Data cells:
//   00619780 render_display_mode_index_00619780 (uint32; porsche/render_activate.hpp;
//            admitted porsche_original.lib definition).
//   00619784 render_display_actual_width_00619784 and
//   00619788 render_display_actual_height_00619788 (uint32;
//            porsche/render_display.hpp; admitted porsche_original.lib
//            definitions). Conflicts recorded: Run1568 declares both as
//            [0x400] arrays; Run1580 aliases pointer spellings.
//   005b2a8c data_005b2a8c (float; admitted bridge SECT4 definition, Run1828;
//            no competing owner found).
//   005b2a88 new data_005b2a88 (float; no prior owner in functions.json,
//            canonical/run headers, runs, or admitted a2112 libraries; Ghidra
//            DAT_005b2a88); declared run-locally only.
//   0069e0d4 render_driver_context_0069e0d4 (void*; Run515 canonical owner,
//            admitted bridge definition; Ghidra int/undefined4 identity
//            variants recorded, no competing C++ owner).
#pragma once
#include <cstdint>
#include "porsche/render_activate.hpp"
#include "porsche/render_display.hpp"
namespace porsche {
extern float data_005b2a8c;
extern float data_005b2a88;
extern void* render_driver_context_0069e0d4;

unsigned int __fastcall render_surface_init_bits_00538da0(void* surface,
    void* unused_edx, std::uint32_t width, std::uint32_t height,
    std::uint32_t x, std::uint32_t y, std::uint32_t opaque1e8,
    std::uint32_t opaque1ec);
void __fastcall callee_004662e0(void* self, void* unused_edx);
int __fastcall startup_vtable_callee_00539f40(void* self, void* unused_edx);
void __fastcall startup_vtable_callee_00539cd0(void* self, void* unused_edx,
    void* a, void* b);
void __fastcall sink_005391b0(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b, std::uint32_t c, std::uint32_t d);
void __fastcall sink_00540820(void* self, void* unused_edx);
}
