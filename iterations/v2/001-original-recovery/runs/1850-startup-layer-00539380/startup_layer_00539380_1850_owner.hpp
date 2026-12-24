// Owner declarations for Run1850 (boundary of 00539380).
// Requested ?sink_00539380@porsche@@YIXPAX0@Z (void __fastcall(void*, void*))
// matches the body: ECX is the receiver, EDX is ignored, field [ECX+0xb8] is
// loaded and passed as the second argument of a stdcall two-argument indirect
// call through slot 006bd97c with first argument 3, then a tail jmp through
// slot 006bd91c returns to the original caller. No direct calls, no x87 use.
// Canonical porsche/ declarations reused:
//   006bd97c  porsche/render_loader.hpp render_thrash_exports_006bd910[43]
//             slot 27 (also 006bd91c = slot 3); array definition in admitted
//             source/recovered/Porsche.exe/render_loader.cpp (Run528/Run543).
//   006bd97c  porsche/render_display.hpp render_display_setstate_006bd97c
//             (void __stdcall(uint32 key, uint32 value)); matches push value,
//             push 3 and stdcall ret-8 cleanup.
//   006bd91c  porsche/render_display.hpp render_display_clear_window_006bd91c
//             (void __stdcall()); matches tail jmp with no stack arguments.
// Data-cell owner/endpoint conflicts recorded (same VAs, not silently picked):
//   006bd97c storage: canonical array slot 27 versus Run1052/Run1068
//             `int sim_exit_callback_006bd97c` (4-byte scalar cell owner in
//             closure_data_1068.cpp). Both describe the same 4-byte slot; the
//             array is reused because the original instruction is memory-
//             indirect through the 43-slot table. Endpoint declarations also
//             conflict: render_settings_set_state_006bd97c (uint32 __stdcall
//             (uint32,uint32), different return type) and
//             render_loader_set_state_006bd97c (void __cdecl(uint32,uint32,
//             uint32), three stack args, incompatible call-site ABI).
//   006bd91c storage: canonical array slot 3; no competing storage owner found.
//             Endpoint declarations conflict in name at the same VA:
//             game_setup_render_reset_006bd91c and
//             splash_progress_thrash_clear_window_006bd91c (both void __stdcall
//             no-arg, same ABI as render_display_clear_window_006bd91c).
#pragma once
#include <cstdint>
#include "porsche/render_loader.hpp"
#include "porsche/render_display.hpp"
namespace porsche {
void __fastcall sink_00539380(void* self, void* unused_edx);
}
