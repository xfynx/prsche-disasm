// Owner declarations for Run1731 (boundary of 0055c370).
// Requested ?network_client_worker_construct_0055c370@porsche@@YAPAXIIPBX0II@Z
// matches the body: void* __cdecl(unsigned int, unsigned int, const void*,
// const void*, unsigned int, unsigned int), six stack words, plain RET.
// No header change is required; canonical porsche/network_constructors.hpp has
// the same declaration.
// Canonical porsche/ declarations reused:
//   00531ca0  porsche/fe_stream.hpp allocate_00531ca0
//   00531f90  porsche/fe_stream.hpp free_00531f90
//   0053c290  porsche/heap.hpp heap_fill_0053c290
//   0055f5f0  porsche/file_device.hpp file_thread_start_0055f5f0
//   0055f740  porsche/file_wait.hpp file_sleep_0055f740 (conflicts:
//             porsche/file_disk.hpp same file_sleep, porsche/window_create.hpp
//             window_idle_0055f740 and porsche/window_position.hpp
//             window_position_idle_0055f740; admitted platform forwarding
//             defines all)
//   00580020  porsche/network_workers_members.hpp
//             network_worker_dispose_00580020
// Unowned direct callees with transport-only declarations and observed ABI:
//   0057ffc0  sink_0057ffc0(void*, void*, unsigned int), cdecl, plain RET,
//             87-byte body (list/event initializer; no registry owner)
//   0055f980  sink_0055f980(void*), cdecl, plain RET returning unsigned int,
//             43-byte body (thread record membership test; no registry owner)
// Data cell owners and conflicts:
//   005deb60  render_alloc_flags_005deb60 (uint32; reuse accepted Run837/Run1159
//             render_alloc_flags name. Conflicts: Run374/Run521/Run1359
//             render_descriptor_flags_005deb60, Run1032/Run1033
//             network_buffer_size_005deb60. PE .data initial dword is zero.)
//   005bc6a0  string_005bc6a0 (new const char[] owner; exact PE .rdata prefix
//             "CONMAN\0\0TCP..." at 005bc6a0; body uses it as the 00531ca0
//             allocation name pointer)
// Code-pointer relocation (not a data cell):
//   0055c480  network_client_worker_thread_0055c480 (code label passed as the
//             FileWorker callback to 0055f5f0; not indexed/owned yet)
#pragma once
#include <cstdint>
#include "porsche/network_constructors.hpp"
#include "porsche/heap.hpp"
#include "porsche/file_device.hpp"
#include "porsche/file_wait.hpp"
#include "porsche/network_workers_members.hpp"
namespace porsche {
extern std::uint32_t render_alloc_flags_005deb60;
extern const char string_005bc6a0[];
void __cdecl network_client_worker_thread_0055c480(std::uint32_t argument);
void __cdecl sink_0057ffc0(void* worker, void* storage, std::uint32_t count);
std::uint32_t __cdecl sink_0055f980(void* record);
}
