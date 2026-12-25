// Owner declarations for Run2000 (boundary of 0048d770).
// Requested spelling in build-1966.log:
//   ?sink_0048d770@porsche@@YAIPAX@Z
//   (unsigned int __cdecl porsche::sink_0048d770(void*))
// The 116-byte body reads its only argument from [esp+4], uses no ECX
// receiver, preserves ESI/EDI/EBX and exits with a plain ret, so the
// requested cdecl unsigned-int return + one pointer argument ABI is kept.
// Canonical porsche/ declarations reused (via headers):
//   00628c70  porsche/startup_services.hpp startup_network_00628c70 (void*;
//             conflicts: data_00628c70 uint32 in Run1153/Run1626,
//             application_core_address_00628c70() address view in
//             application_context_core_candidate.hpp, probe-owned
//             startup_network_00628c70 storage in
//             application_services_next_probe.cpp/application_main_probe.cpp/
//             network_session_probe.cpp/network_services_probe.cpp/
//             network_lifecycle_probe.cpp/network_groups_probe.cpp, Ghidra
//             DAT_00628c70). The canonical scalar void* pointer is reused.
//   00657408  porsche/application_state.hpp application_state_006573e8 at
//             byte offset +0x20 (canonical arena word backing the
//             porsche/application_main.hpp global_00657408 reference alias in
//             source/recovered/Porsche.exe/application_globals.cpp; conflicts:
//             data_00657408/global_00657408 scalar and [0x400] array
//             spellings in Run1530/Run1567/Run1570/Run1568/Run1695 and Ghidra
//             DAT_00657408). Inline asm addresses the canonical arena word
//             directly because an asm symbol operand does not dereference a
//             C++ reference alias.
// No direct callees and no other data cells.
// Unowned direct callees admission would expose: none.
#pragma once
#include <cstdint>
#include "porsche/application_state.hpp"
#include "porsche/startup_services.hpp"
namespace porsche {
}
