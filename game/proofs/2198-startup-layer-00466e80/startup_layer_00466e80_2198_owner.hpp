// Owner declarations for Run2198 (body of 00466e80).
//
// Original body 00466e80..00466e88 (9 bytes, SHA-256
// aa1d0523d277f6a14d7950c488982e29fa08fe5d88274b15a712c4427302720a):
//   mov eax, [esp+4]; mov [ecx], eax; ret 4
// Real ABI: void __fastcall render_display_local_transform_00466e80(
//   void* self, void* unused_edx, std::uint32_t value)
// ECX is the receiver self, EDX is ignored, one stack dword value is consumed
// by RET 4, the value is stored at [self] and also left in EAX, void result.
// Symbol: ?render_display_local_transform_00466e80@porsche@@YIXPAX0I@Z.
// No direct calls, no absolute data operands, no x87 instructions, no globals.
//
// Owner conflicts recorded (existing wrong-ABI cdecl owners/callers are
// immutable proof archive; not modified or deleted):
//   source/recovered/functions.json maps 00466e80 to Run484
//     runs/484-render-constructor-repair/render_transform_484.cpp, which
//     defines the cdecl facade void __cdecl
//     render_display_local_transform_00466e80(void*, std::uint32_t)
//     (?render_display_local_transform_00466e80@porsche@@YAXPAXI@Z);
//     it takes self on the stack and uses plain RET, disproved by the 9-byte
//     original body above.
//   source/include/porsche/render_display.hpp declares the same cdecl facade.
//   runs/484-render-constructor-repair/render_display_484.hpp declares and
//     render_display_484.cpp calls the cdecl spelling.
//   runs/496-render-present-caller-repair/render_display_496.hpp/.cpp declare
//     and call the cdecl spelling.
//   source/recovered/Porsche.exe/render_display.cpp and
//     source/recovered/render_display_probe.cpp use the cdecl model.
//   The admitted porsche_original.lib cdecl symbol
//     ?render_display_local_transform_00466e80@porsche@@YAXPAXI@Z also
//     remains; the corrected fastcall symbol above is unprovided in the
//     canonical build frontier.
//   Run2168 startup_layer_00466e60_2168_owner.hpp already records the same
//     corrected fastcall ABI, and Run2183 startup_layer_004672f0_2183_owner.hpp
//     calls the corrected fastcall spelling.
//
// The packet provides the corrected fastcall proof body only; it does not
// modify the registry, canonical headers, Run484 provider or production build
// files. No data-cell owners or conflicts.
#pragma once
