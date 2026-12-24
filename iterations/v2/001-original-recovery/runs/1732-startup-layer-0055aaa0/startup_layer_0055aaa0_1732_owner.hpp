// Owner declarations for Run1732 (boundary of 0055aaa0).
// Requested build-1600 symbol was
//   ?network_host_worker_construct_0055aaa0@porsche@@YAPAXIIPBX0III@Z
// (7th argument typed unsigned int). The body disproves that ABI: it loads
// arg7 from [esp+0x2c], tests it, and if non-null computes strlen with
// repne scasb and copies the NUL-terminated bytes to worker+0xc4. Arg7 is
// therefore const char*, and the canonical header
// source/include/porsche/network_constructors.hpp was already ABI-reconciled
// to const char*. This source uses the reconciled symbol
//   ?network_host_worker_construct_0055aaa0@porsche@@YAPAXIIPBX0IIPBD@Z.
// No further header edit is needed; dumpbin confirms the reconciled symbol.
// Canonical porsche/ declarations reused:
//   00531ca0  porsche/fe_stream.hpp allocate_00531ca0
//   00531f90  porsche/fe_stream.hpp free_00531f90
//   0053c290  porsche/heap.hpp heap_fill_0053c290
//   0055f5f0  porsche/file_device.hpp file_thread_start_0055f5f0
//   0055f740  porsche/file_wait.hpp file_sleep_0055f740 (conflicts recorded
//             in Run1731 owner header)
// Unowned direct callees with transport-only declarations and observed ABI:
//   0057ffc0  sink_0057ffc0(void*, void*, unsigned int), cdecl, plain RET,
//             87-byte body (list/event initializer; no registry owner)
//   0055bef0  sink_0055bef0(void*, void*, unsigned int), cdecl, plain RET,
//             125-byte body (list/template initializer; no registry owner)
//   0055f980  sink_0055f980(void*), cdecl, plain RET returning unsigned int,
//             43-byte body (thread record membership test; no registry owner)
// Data cell owners and conflicts:
//   005deb60  render_alloc_flags_005deb60 (uint32; conflicts with
//             render_descriptor_flags_005deb60 and network_buffer_size_005deb60;
//             PE .data initial dword zero)
//   005bc6a0  string_005bc6a0 (new const char[] owner; exact PE .rdata prefix
//             "CONMAN\0\0TCP..." used as allocation name pointer)
// Code-pointer relocation (not a data cell):
//   0055abf0  network_host_worker_thread_0055abf0 (code label passed as the
//             FileWorker callback to 0055f5f0; not indexed/owned yet)
#pragma once
#include <cstdint>
#include "porsche/network_constructors.hpp"
#include "porsche/heap.hpp"
#include "porsche/file_device.hpp"
#include "porsche/file_wait.hpp"
namespace porsche {
extern std::uint32_t render_alloc_flags_005deb60;
extern const char string_005bc6a0[];
void __cdecl network_host_worker_thread_0055abf0(std::uint32_t argument);
void __cdecl sink_0057ffc0(void* worker, void* storage, std::uint32_t count);
void __cdecl sink_0055bef0(void* worker, void* storage, std::uint32_t count);
std::uint32_t __cdecl sink_0055f980(void* record);
}
