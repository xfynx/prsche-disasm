// Owner declarations for Run2064 (body 0048edf0).
// Requested exact spelling in build-2036.log:
//   ?sink_0048edf0@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_0048edf0())
// The 150-byte body has no arguments, no ECX receiver, no callee stack
// cleanup (plain RET), and leaves EAX as the gate value on early exits or the
// final called endpoint's EAX on the full path. It matches Run1668's
// declaration `std::uint32_t __cdecl sink_0048edf0();` exactly; no ABI
// correction and no caller declaration needs alignment.
// Canonical porsche/ declarations reused:
//   00628c70  porsche/startup_services.hpp startup_network_00628c70
//             (void*; admitted original-lib SECT3 definition). Conflicts
//             recorded: data_00628c70 uint32 spelling in Run1153/Run1626
//             (bridges references ?data_00628c70@@3IA), the address view
//             application_core_address_00628c70() in
//             porsche/application_context_core_candidate.hpp, probe storages,
//             and Ghidra DAT_00628c70.
//   00657408  porsche/application_state.hpp application_state_006573e8 at
//             byte offset +0x20 (canonical arena word backing the
//             porsche/application_main.hpp global_00657408 reference alias in
//             source/recovered/Porsche.exe/application_globals.cpp). As Run2000
//             notes, inline asm must address the canonical arena word directly
//             because an asm symbol operand does not dereference a C++
//             reference alias. Conflicts recorded: original-lib reference
//             symbol ?global_00657408@@3AAIA, Run1575 alternatename scalar
//             ?global_00657408@@3IA referenced by bridges, Run1530/1567/1568/
//             1570/1695 data_00657408/global_00657408 scalar, array and pointer
//             spellings, Ghidra DAT_00657408.
//   00606ac4  porsche/startup_sequence.hpp startup_sequence_word_00606ac4
//             (std::uint32_t; admitted original-lib SECT3 definition).
//             Conflicts recorded: bridges references data_00606ac4 uint32 and
//             startup_sequence_word_00606ac4 unsigned int* array spelling
//             (3PAIA); Ghidra DAT_00606ac4.
//   0065741c  porsche/application_state.hpp application_state_006573e8 at
//             byte offset +0x34 (canonical arena word used as dword selector;
//             source/recovered/Porsche.exe/application_services_next.cpp and
//             splash_progress.cpp read arena_word(0x0065741c)). Conflicts
//             recorded: admitted bridges SECT3 defines a separate
//             ?data_0065741c@porsche@@3PAIA unsigned int* pointer cell
//             (storage split), plus data_0065741c[0x400] arrays (Run1567/
//             Run1568), startup_0065741c (Run1645), data_0065741c uint32
//             scalars (Run1678/1688/1703/1789/1801) and Run1912/1948/2013
//             pointer-cell spellings. Not silently merged; the canonical arena
//             word is referenced directly here.
//   005e8b34  application_player_object_table_005e8b34[] (std::uint32_t;
//             admitted bridges SECT3 array provider ?...@@3PAIA, also used by
//             Run1007/1771). Conflicts recorded: admitted bridges separately
//             defines data_005e8b34 ?...@@3PAIA at SECT3 (storage split),
//             application_player_object_table_005e8b34 pointer cell
//             ?...@@3PAXA (alternatename to the array via Run1873/Run2036),
//             startup_object_list_005e8b34 (Run1219/Run1229, aliased at Run1873/
//             Run2036), table_005e8b34/list_005e8b34, Run1133 data_005e8b34
//             pointer, Run831 application_player_object_table_005e8b34[9],
//             Run1570 void** application_player_object_table_005e8b34, and
//             Ghidra DAT_005e8b34. The documented PLAN conflict is Run1133
//             data_005e8b34 vs Run831 application_player_object_table_005e8b34.
// Unowned direct callees admission would expose:
//   004a0110  sink_004a0110: 387-byte original body 004a0110..004a0292,
//             cdecl two caller-cleaned stack arguments (record output pointer
//             at [ebp+8], source-state pointer at [ebp+0xc]), plain RET. It
//             uses x87, absolute cells 00606ac4/005b23f0/005b2428/005b23f8/
//             005b2448/005b242c, and calls 0049fe60 and 005a0f98; new boundary
//             symbol ?sink_004a0110@porsche@@YAXPAX0@Z, absent from
//             build-2036.log until this body is admitted.
//   0055d4d0  callee_0055d4d0: 46-byte original body 0055d4d0..0055d4fd,
//             cdecl three caller-cleaned stack arguments (void*, void*,
//             uint32), plain RET. It already has the unresolved spelling
//             ?callee_0055d4d0@porsche@@YAXPAX0I@Z in build-2036.log from
//             Run2013 (startup_layer_0048eb20_2013.obj); concurrent Run2053 is
//             proving it and it is not committed/provided at this handoff.
//             The existing Run2013 declaration is reused unchanged.
#pragma once
#include <cstdint>
#include "porsche/application_state.hpp"
#include "porsche/startup_sequence.hpp"
#include "porsche/startup_services.hpp"
namespace porsche {
extern std::uint32_t application_player_object_table_005e8b34[];

void __cdecl sink_004a0110(void* out_record, void* source);
void __cdecl callee_0055d4d0(void* first, void* second, std::uint32_t third);
}
