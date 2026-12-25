// Owner declarations for Run2169 (boundary of 00468ae0).
// Requested exact symbol in build-2153.log:
//   ?callee_00468ae0@porsche@@YIXPAX00@Z
//   (void __fastcall porsche::callee_00468ae0(void*, void*, void*))
// The 188-byte body 00468ae0..00468b9c matches the requested fastcall ABI:
// ECX is the receiver self (ignored by the body), EDX is ignored, one stack
// pointer (the child at [esp+4]) is consumed by RET 4, void return. The target
// was unprovided: absent from source/recovered/functions.json, no real
// definition in non-probe source/recovered or runs/*/*.cpp (Run2131 only
// declares and calls it), unresolved in build-2153.log. No 3DNow!, no
// external handler jump, no mid-function entry, no overlapping or interior
// index entry. gen-body needed no supplement: automatic-index body_bytes=188
// matches the SHA-checked file-backed PE bytes.
//
// Reused provided callees (both admitted in the a2153 entry-289 library):
//   00537870 callee_00537870 (void __fastcall(void*, void*, int), RET 4,
//            void; Run2047 definition and caller spelling ?callee_00537870@porsche@@YIXPAX0H@Z)
//   00537830 render_driver_set_state28_00537830 (void __fastcall(void*, void*,
//            std::uint32_t), RET 4, void; Run797/1775 definition
//            ?render_driver_set_state28_00537830@porsche@@YIXPAX0I@Z)
//
// Unowned direct callees admission would expose (transport declarations only;
// no provider definitions are created here):
//   004526c0 sink_004526c0: void __cdecl(), plain RET; 585-byte body
//   004520a0 sink_004520a0: void __cdecl(), plain RET; 87-byte body
//   0045d7d0 sink_0045d7d0: void __cdecl(), plain RET (tail jump 0045d4f0); 22-byte body
//   0047fb40 sink_0047fb40: void __fastcall(void*, void*), plain RET; 61-byte body
//   00443610 sink_00443610: void __cdecl(), plain RET; 42-byte body
//   00467290 sink_00467290: void __fastcall(void*, void*), plain RET; 8-byte body
//   00455260 sink_00455260: void __fastcall(void*, void*), plain RET; 66-byte body
//   0043f6e0 sink_0043f6e0: void __cdecl(), plain RET; 104-byte body
//   0045d7f0 sink_0045d7f0: void __cdecl(), plain RET (tail jump 0045d1a0); 11-byte body
//   00459020 sink_00459020: void __fastcall(void*, void*), plain RET; 479-byte body
// None has a definition in functions.json, non-probe source/recovered,
// runs/*/*.cpp or the admitted a2153 libraries, and none has a canonical
// porsche/ declaration.
//
// Reused canonical data owners:
//   00628130 render_display_00628130 (RenderDisplay*, porsche/render_startup.hpp;
//            admitted porsche_original.lib definition). Conflicts recorded:
//            Run1140/Run1198 data_00628130 uint32, Run1459 application_core_00628130
//            void*, Run1466 data_00628130 uint32*, Run1556 render_display_00628130
//            void*, Run1567 application_core_address_00628130 array, Run1573
//            void* definition, Ghidra int/undefined4* identity variants.
//   00619799 data_00619799 (std::uint8_t; admitted entry-289 definition from
//            Run1712; Run1672 declared the same cell).
//   00628bac startup_context_table_00628bac (void*; admitted entry-289
//            definition Run646). Conflict recorded: Run400 spells the same
//            cell render_registry_root_00628bac (void*); Ghidra DAT_00628bac int.
//   00627df0 scene_stage_tree_root_00627df0 (void*; admitted entry-289
//            definition Run721/1046/1669). Conflict recorded: Run1270 spells
//            the same cell startup_global_00627df0 (std::uint32_t).
//   00627e08 scene_stage_58b80_00627e08 (void*; admitted entry-289 definition
//            Run700/1043/1457; no conflicting C++ owner found).
//
// New data cell with no canonical owner:
//   00657db4 data_00657db4 (std::uint32_t). Run668 only accesses the same
//            original cell through application_state_006573e8.word(0x00657db4);
//            no prior C++ symbol/definition exists for it. Declared run-locally;
//            no provider definition is created here.
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
namespace porsche {
extern std::uint32_t data_00657db4;
extern std::uint8_t data_00619799;
extern void* startup_context_table_00628bac;
extern void* scene_stage_tree_root_00627df0;
extern void* scene_stage_58b80_00627e08;

void __cdecl sink_004526c0();
void __cdecl sink_004520a0();
void __cdecl sink_0045d7d0();
void __fastcall sink_0047fb40(void* self, void* unused_edx);
void __cdecl sink_00443610();
void __fastcall callee_00537870(void* self, void* unused_edx, int arg);
void __fastcall render_driver_set_state28_00537830(
    void* self, void* unused_edx, std::uint32_t value);
void __fastcall sink_00467290(void* self, void* unused_edx);
void __fastcall sink_00455260(void* self, void* unused_edx);
void __cdecl sink_0043f6e0();
void __cdecl sink_0045d7f0();
void __fastcall sink_00459020(void* self, void* unused_edx);
}
