// Owner declarations for Run1986 (boundary of 0055d7a0).
// Requested exact spelling in build-1966.log:
//   ?callee_0055d7a0@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::callee_0055d7a0())
// The 96-byte body matches that ABI: no stack arguments, plain RET, EAX holds
// the last loaded network_worker_active_006a4660 value.
// Canonical porsche/ declarations reused:
//   006a4660  porsche/network_workers_members.hpp
//             std::uint32_t network_worker_active_006a4660 (real definition
//             in source/recovered/Porsche.exe/network_workers_members.cpp).
//             Owner/view conflicts: Ghidra globals.h int DAT_006a4660 and
//             provisional int prototype; admitted C++ owner is uint32.
//   006a3d30  porsche/network_workers_members.hpp
//             ThreadRecord network_worker_thread_006a3d30 (real definition
//             in source/recovered/Porsche.exe/network_workers_members.cpp).
//             Owner/view conflicts: Ghidra globals.h undefined DAT_006a3d30;
//             admitted C++ owner is the 28-byte ThreadRecord.
//   0055f420  porsche/window_threads.hpp window_thread_start_0055f420
//             (same signature also declared in porsche/window_create.hpp;
//             real definition in source/recovered/Porsche.exe/window_threads.cpp).
//   0055f740  porsche/file_wait.hpp file_sleep_0055f740(std::uint32_t)
//             (same signature also in porsche/file_disk.hpp; real definition
//             in source/recovered/Porsche.exe/file_events.cpp). Owner-name
//             conflicts in canonical headers: window_create.hpp declares
//             window_idle_0055f740(std::uint32_t) void cdecl and
//             window_position.hpp declares
//             window_position_idle_0055f740(std::uint32_t) std::uint32_t cdecl
//             for the same VA; the admitted C++ definition uses
//             file_sleep_0055f740 and this packet reuses that spelling.
//   00557380  porsche/file_threads.hpp thread_exit_register_00557380
//             (same signature also in porsche/startup_input.hpp; real
//             definition in source/recovered/Porsche.exe/application_pool.cpp).
//   0055d9b0  porsche/network_cleanup.hpp network_cleanup_stop_worker_0055d9b0
//             (real definition in source/recovered/Porsche.exe/network_workers_members.cpp).
//   0055f980  provider Run1910 sink_0055f980(void* record), unsigned int
//             __cdecl; exact symbol ?sink_0055f980@porsche@@YAIPAX@Z, real
//             definition in runs/1910-startup-layer-0055f980/startup_layer_0055f980_1910.cpp.
//             No canonical porsche/ header declaration exists for this VA.
// Literal-only code operand without a data owner:
//   0055d800  Ghidra LAB_0055d800, the unindexed code start immediately after
//             this body (automatic-index gap 0055d800..0055d9af before the
//             0055d9b0 entry). The body pushes it as the window_thread_start
//             callback and never calls or dereferences it itself; kept as the
//             original immediate, matching the Run1907 literal-only convention.
// Unowned direct callees admission would expose: none. The four call
// relocations all resolve to owned/proved providers.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t network_worker_active_006a4660;
extern ThreadRecord network_worker_thread_006a3d30;
void __cdecl network_cleanup_stop_worker_0055d9b0();
unsigned int __cdecl sink_0055f980(void* record);
unsigned int __cdecl callee_0055d7a0();
}
