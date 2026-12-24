// Owner declarations for Run1884 (boundary of 004680d0).
// Requested exact spelling in build-1846.log / build-1855.log:
//   ?sink_004680d0@porsche@@YIIPAX0@Z
//   (unsigned int __fastcall porsche::sink_004680d0(void *,void *))
// The body matches it: receiver in ECX, EDX ignored, no stack arguments,
// plain ret; returns the EAX left by the final call (or zero).
// Reused canonical declaration:
//   006bd978  porsche/render_loader.hpp render_thrash_exports_006bd910[43],
//             slot 26 (006bd910 + 0x68, the _THRASH_sync@4 function-pointer
//             cell); defined by admitted source/recovered/Porsche.exe/render_loader.cpp.
// Recorded conflicts at 006bd978 (not silently resolved):
//   - Storage identity conflict (Ghidra Run179 globals.jsonl marks
//     Global::DAT_006bd978 conflict=True): FARPROC (consumer 00574fa0),
//     undefined* (004677e0, 004680d0, 004a4a70, 004b0d70, 004dc850,
//     004dd4a0, 004dd600) and undefined4 (other render/cleanup consumers).
//     All variants describe the same 4-byte cell; this packet reuses the
//     canonical 43-slot array slot because the original instruction is
//     memory-indirect through that table. No competing C++ storage owner found.
//   - Endpoint declaration conflict at the same VA: render_display.hpp
//     render_display_sync_006bd978, game_setup.hpp
//     game_setup_render_finish_006bd978 and splash_progress.hpp
//     splash_progress_thrash_sync_006bd978 are all void __stdcall(uint32)
//     with identical call-site ABI.
// New unowned data cell:
//   00657da0  data_00657da0 (std::uint32_t; Ghidra DAT_00657da0 int, only
//             consumer 004680d0; no C++ owner found, no owner conflict).
// Indirect boundary:
//   call dword ptr [eax + 8] on the object at [self + 0x70] (slot 2 of its
//   vtable). No direct callees and no x87 use.
#pragma once
#include <cstdint>
#include "porsche/render_loader.hpp"
#include "porsche/render_display.hpp"
namespace porsche {
extern std::uint32_t data_00657da0;
}
