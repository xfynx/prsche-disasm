// Owner declarations for Run2222 (body of 0045d1a0).
// Requested exact unresolved symbol in build-game-2219.log:
//   ?callee_0045d1a0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::callee_0045d1a0(void*, void*))
// The 263-byte body 0045d1a0..0045d2a6 matches fastcall ECX=receiver self,
// EDX ignored, no stack arguments, plain RET, void. Caller 0045d7f0 (Run2202)
// tail-jumps here with ECX=dword [scene_flare_table_00627e48]. The target was
// unprovided: absent from source/recovered/functions.json, no real definition
// in non-probe source/recovered or runs/*/*.cpp, and unresolved in
// build-game-2219.log. No 3DNow!, no external handler jump, no mid-function
// entry and no overlapping/interior index entry; automatic-index
// body_bytes=263 matches the SHA-checked file-backed PE bytes.
//
// Behavior: saves self at local [esp]; loads p=[scene_sky_cleanup_state_00627e5c]
// and tests byte [p+0x140]; if zero restores stack and returns. Otherwise loads
// D=render_display_00628130, saves EBX/EBP/ESI/EDI, reads C=[D+0x70] and
// B=[D+0x10], calls 00537870(ECX=[C+4], arg 0), then calls
// 00537830(ECX=[[D+0x70]+4], arg 7). Copies 0x18 dwords from [B+0xb8] to local
// stack frame, adds 0x38 to saved self and copies 3 dwords from [B+0xb8+0x54]
// into [self+0x38..0x40], then clears three local dwords and calls
// 00466220(ECX=B+0xb8, &local). Calls the 006bd97c THRASH slot stdcall with
// (0x24,0xa), calls 00466f30(ECX=B), 00460460(ECX=[scene_sky_cleanup_state]),
// 00537870/00537830 again with locals, copies the local frame back to
// [B+0xb8], calls 00466f30(ECX=B), restores saved registers and returns.
//
// Data owners reused:
//   00627e5c scene_sky_cleanup_state_00627e5c (Run883, admitted bridge):
//            exact symbol ?scene_sky_cleanup_state_00627e5c@porsche@@3PAXA
//            (void*, loader-zero .bss cell). Conflicts recorded: Run1469/
//            Run1828 also alias data_00627e5c as std::uint32_t; Ghidra
//            Global::DAT_00627e5c has undefined4. This packet uses the
//            canonical void* spelling.
//   00628130 render_display_00628130 (porsche/render_startup.hpp; defined in
//            admitted porsche_original.lib render_startup.cpp):
//            ?render_display_00628130@porsche@@3PAURenderDisplay@1@A
//            (RenderDisplay*). Conflicts recorded by earlier packets:
//            uint32/void*/int/uint32* variants (Runs1140/1198/1459/1466/
//            1556/1567/1573; Ghidra int/undefined4*/void*).
//   006bd97c render_thrash_exports_006bd910[27] (porsche/render_loader.hpp;
//            defined in admitted porsche_original.lib render_loader.cpp):
//            ?render_thrash_exports_006bd910@porsche@@3PAIA (43-dword
//            array). Conflicts recorded: same address has competing
//            render_display_setstate_006bd97c, render_settings_set_state_006bd97c,
//            render_loader_set_state_006bd97c and sim_exit_callback_006bd97c
//            declarations/storage spellings; this packet calls the canonical
//            array slot at +0x6c as a two-argument stdcall endpoint.
//
// Provided callees reused:
//   00537870 callee_00537870 (Run2047, admitted bridge): exact symbol
//            ?callee_00537870@porsche@@YIXPAX0H@Z
//            (void __fastcall(void*, void*, int)); ECX receiver, one stack int
//            arg, RET 4, void. Calls render_buffer_state_00540480.
//   00537830 render_driver_set_state28_00537830 (Run797, admitted bridge):
//            exact symbol ?render_driver_set_state28_00537830@porsche@@YIXPAX0I@Z
//            (void __fastcall(void*, void*, unsigned int)); RET 4, void.
//   00466f30 sink_00466f30 (Run2133, admitted bridge): exact symbol
//            ?sink_00466f30@porsche@@YIXPAX0@Z
//            (void __fastcall(void*, void*)); plain RET, void.
//
// Unowned direct callees admission would expose (transport declarations only):
//   00466220 callee_00466220: 84-byte body 00466220..00466273, fastcall
//            ECX receiver, one stack argument pointer at [esp+4], RET 4, void.
//            Ghidra inferred undefined FUN_00466220(void) (prototype not
//            reliable); body reads three dwords from the stack pointer
//            argument, copies them to [self+0x54], negates three floats and
//            calls 00532a40; no definition in functions.json, non-probe
//            source/recovered, runs/*/*.cpp or admitted libraries.
//   00460460 callee_00460460: 785-byte body 00460460..00460770, fastcall
//            ECX receiver only, no stack args, plain RET, void. Ghidra
//            inferred undefined FUN_00460460(void). Body tests [self+0x140]
//            and related fields, calls 0053bfd0, the [006bd96c] indirect
//            slot, 00467030, 00452260, 00452100, 00451710 and 004670e0; no
//            definition in functions.json, non-probe source/recovered,
//            runs/*/*.cpp or admitted libraries.
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
#include "porsche/render_loader.hpp"
namespace porsche {
extern void* scene_sky_cleanup_state_00627e5c;
void __fastcall callee_00537870(void* self, void* unused_edx, int arg);
void __fastcall render_driver_set_state28_00537830(void* self,
    void* unused_edx, std::uint32_t value);
void __fastcall callee_00466220(void* self, void* unused_edx, void* arg);
void __fastcall sink_00466f30(void* self, void* unused_edx);
void __fastcall callee_00460460(void* self, void* unused_edx);
}
