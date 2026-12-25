// Owner declarations for Run2040 (body 005342a0).
// Requested exact spelling in build-2022.log:
//   ?sink_005342a0@porsche@@YAIPAX@Z
//   (unsigned int __cdecl porsche::sink_005342a0(void*))
// The body takes one caller-cleaned stack argument, builds a 0x60-byte stack
// buffer, makes eight direct calls, and returns the value produced by
// sink_005695a0 in EAX with a plain RET. This matches the requested unsigned
// int cdecl ABI and Run1627's caller declaration exactly; no ABI correction.
// Canonical porsche/ declaration reused:
//   00534550  porsche/window_shutdown.hpp window_shutdown_prepare_00534550
//             (std::uint32_t __cdecl(void), admitted definition in
//             source/recovered/Porsche.exe/window_shutdown.cpp).
//             Conflict recorded: porsche/splash_progress.hpp declares
//             void __cdecl splash_progress_driver_frame_end_00534550(void)
//             at the same VA; this body pushes no arguments and ignores EAX,
//             so the canonical window_shutdown declaration is reused.
// Provided/owned callees reused:
//   00533fc0  sink_00533fc0 (Run2039, unsigned int __cdecl(void), plain RET)
//   0056dac0  child_0056dac0 (Run1159, void* __stdcall(int32 size), RET 4)
//   00570ed0  startup_cursor_state_save_00570ed0 (Run371, void __cdecl(void*))
//   00570f00  startup_cursor_state_restore_00570f00 (Run371,
//             void __cdecl(const void*))
//   0056dae0  child_0056dae0 (Run1193, int __stdcall(void* block), RET 4)
// Unprovided/unowned callees exposed on admission:
//   00534010  sink_00534010 (Run1627 caller spelling; 406-byte original body
//             at 00534010..005341a5, cdecl one stack argument, caller-clean;
//             already unresolved in build-2022.log from Run1627, not closed
//             by this packet)
//   005695a0  sink_005695a0 (new boundary; no prior owner declaration and no
//             build-2022 symbol; original 24-byte body at 005695a0..005695b7
//             reads three stack arguments and tail-calls 00562340 with
//             caller cleanup, so declared unsigned int __cdecl(void*,
//             void*, std::uint32_t); a producer name will be needed on
//             admission)
// No data cells are referenced directly.
#pragma once
#include <cstdint>
#include "porsche/window_shutdown.hpp"
namespace porsche {
unsigned int __cdecl sink_00533fc0();
void* __stdcall child_0056dac0(std::int32_t size);
unsigned int __cdecl sink_00534010(void* buffer);
unsigned int __cdecl sink_005695a0(void* arg, void* buffer, std::uint32_t size);
void __cdecl startup_cursor_state_save_00570ed0(void* snapshot);
void __cdecl startup_cursor_state_restore_00570f00(const void* snapshot);
int __stdcall child_0056dae0(void* block);
}
