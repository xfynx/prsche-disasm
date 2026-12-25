// Owner declarations for Run2223 (body of 0045d030).
// Requested exact unresolved symbol in build-game-2219.log:
//   ?callee_0045d030@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::callee_0045d030(void*, void*))
// The 357-byte body 0045d030..0045d194 matches fastcall ECX=receiver self,
// EDX ignored, no stack arguments, plain RET, void. Caller 0045d7d0 (Run2203)
// calls it with ECX=dword [scene_flare_table_00627e48]. The target was
// unprovided: absent from source/recovered/functions.json, no real definition
// in non-probe source/recovered or runs/*/*.cpp, and unresolved in
// build-game-2219.log. No 3DNow!, no external handler jump, no mid-function
// entry and no overlapping/interior index entry; automatic-index
// body_bytes=357 matches the SHA-checked file-backed PE bytes.
//
// Behavior: maintains [self+0x5c] against startup_sequence_word_00606ac4 using
// the original signed half-delta computation capped at 0x40; calls
// 0045a350(ECX=[self+0x44], stack arg [self+0x50]) and stores the returned
// ST0 float through a local slot. Loads device=[self+0x34], device+0x104 ->
// render data, reads and negates float [data+0x3c], calls 005327f0/005327e0
// pairs with [self+0x38]/[self+0x40] factors (four pairs, eight accumulated
// stack args later cleaned with add esp,0x20), reads/negates [data+0xb3c],
// repeats the four trig pairs, combines into two local float pairs, then when
// count=[self+0x28] > 0 loops count times calling the virtual slot
// [[self+4*i]]->[0] with ECX=object and four stack arguments (two pointers and
// two values), ECX advancing by 4 each iteration. Finally calls
// 0045a560(ECX=[self+0x48], stack arg [self+0x50]), converts ST0 to float,
// calls 0045a910(ECX=[self+0x48], stack arg float), then calls
// 0045ccf0(ECX=[scene_route_sky_bytes_00627e38], stack args float, int),
// pops EDI/ESI/EBX, cleans local 0x20 bytes and returns.
//
// Reused canonical data owners:
//   00606ac4 startup_sequence_word_00606ac4 (porsche/startup_sequence.hpp;
//            defined in admitted porsche_original.lib startup_sequence.cpp):
//            ?startup_sequence_word_00606ac4@porsche@@3IA (std::uint32_t).
//            Conflicts recorded: aliases session_cell_00606ac4 (Run1873),
//            data_00606ac4 (Run1668/1712) and startup_time_00606ac4
//            (Run1414) exist; canonical C++ owner remains the uint32 cell.
//   00627e38 scene_route_sky_bytes_00627e38 (Run882, admitted bridge):
//            ?scene_route_sky_bytes_00627e38@porsche@@3PAXA (void*, loader-
//            zero .bss cell). No competing C++ storage owner found; Ghidra
//            Global::DAT_00627e38 exists in unused prototypes.
//
// Provided callees reused:
//   0045a350 callee_0045a350 (Run2192, admitted bridge): exact symbol
//            ?callee_0045a350@porsche@@YIMPAX0H@Z
//            (float __fastcall(void*, void*, int)); RET 4, ST0 float result.
//   0045a560 route_key_weight_0045a560 (Run875, admitted bridge): exact symbol
//            ?route_key_weight_0045a560@porsche@@YINPAURouteCursor875@1@PAXH@Z
//            (double __fastcall(RouteCursor875*, void*, int)); RET 4, ST0
//            result. RouteCursor875 is forward-declared to match mangling.
//   005327e0 math_fsin_tau_005327e0 (Run913/821, admitted bridge): exact
//            symbol ?math_fsin_tau_005327e0@porsche@@YANM@Z
//            (double __cdecl(float)); caller cleans stack arg.
//   005327f0 math_fcos_tau_005327f0 (Run913/821, admitted bridge): exact
//            symbol ?math_fcos_tau_005327f0@porsche@@YANM@Z
//            (double __cdecl(float)); caller cleans stack arg.
//
// Unowned direct callees admission would expose (transport declarations only):
//   0045a910 callee_0045a910: 47-byte body 0045a910..0045a93f, fastcall ECX
//            receiver, EDX ignored, one stack float argument consumed by RET 4,
//            ST0 result (interpolates [self] records at [self+0xc]/[self+8]
//            using 0x30-byte record stride and field +0x1c); no definition in
//            functions.json, non-probe source/recovered, runs/*/*.cpp or
//            admitted libraries.
//   0045ccf0 callee_0045ccf0: 150-byte body 0045ccf0..0045cd86, fastcall
//            ECX receiver, EDX ignored, two stack args (float value, int delta)
//            consumed by RET 8, void result; body accumulates [self+4], compares
//            against global float constants, stores [self+0x10] mode and calls
//            005561d0/0045cd90; no definition in functions.json, non-probe
//            source/recovered, runs/*/*.cpp or admitted libraries.
//   Dynamic memory-indirect call `call dword ptr [eax]` in the object loop:
//            target is vtable slot 0 of each object pointer in the array at
//            [self]; fixture binds it to a proof-only thiscall-shaped stub
//            with four stack args (RET 0x10). No fixed VA/owner exists.
#pragma once
#include <cstdint>
#include "porsche/startup_sequence.hpp"
namespace porsche {
extern void* scene_route_sky_bytes_00627e38;
struct RouteCursor875;
float __fastcall callee_0045a350(void* self, void* unused_edx, int key);
double __fastcall route_key_weight_0045a560(RouteCursor875* self,
    void* unused_edx, int position);
double __cdecl math_fsin_tau_005327e0(float turns);
double __cdecl math_fcos_tau_005327f0(float turns);
float __fastcall callee_0045a910(void* self, void* unused_edx, float value);
void __fastcall callee_0045ccf0(void* self, void* unused_edx, float value,
    int delta);
}
