// Owner declarations for Run2086 (boundary of 0055d370).
// Requested exact spelling in build-2041.log:
//   ?callee_0055d370@porsche@@YAHPAXIII@Z
//   (int __cdecl porsche::callee_0055d370(void *, unsigned int,
//    unsigned int, unsigned int))
// The 177-byte body matches that ABI: ECX/EDX are not read, four cdecl stack
// dwords are consumed (object [esp+4], value/record pointer [esp+8], scaled
// [esp+0xc], optional string pointer [esp+0x10]), both exits are plain RET
// (caller cleans 16 bytes) and EAX returns 1 on the success path or 0 on the
// three early exits. Args 2 and 4 are typed unsigned int in the requested
// mangled name, though the body dereferences them as a 5-DWORD record pointer
// (rep movsd from [esp+8]) and as an optional NUL-terminated string pointer
// ([esp+0x10]); both callers already declare the exact requested symbol and
// no caller declaration needs alignment. Ghidra prototypes.h had inferred a
// zero-argument prototype, disproved by the four reads and caller stack
// cleanup.
// Canonical porsche/ declarations reused:
//   0055d730  porsche/network_constructors.hpp
//             network_address_provider_mode_0055d730(void*)
//             (uint32 __cdecl; admitted porsche_original.lib defines
//             ?network_address_provider_mode_0055d730@porsche@@YAIPAX@Z
//             SECTF and source/recovered/Porsche.exe/network_constructors.cpp
//             defines it). Owner-spelling conflict: admitted game-entry
//             bridges also define the same VA 0055d730 as
//             tiny_less_three_0055d730 (Run971,
//             ?tiny_less_three_0055d730@porsche@@YAIPAX@Z SECT5); same bytes,
//             one original VA, two mangled provider spellings. This packet
//             reuses the canonical network_constructors.hpp spelling.
//   0055d750  porsche/network_constructors.hpp
//             network_address_text_mode_0055d750(void*)
//             (uint32 __cdecl; admitted porsche_original.lib defines
//             ?network_address_text_mode_0055d750@porsche@@YAIPAX@Z SECT10
//             and network_constructors.cpp defines it). Owner-spelling
//             conflict: admitted game-entry bridges also define VA 0055d750
//             as tiny_equal_one_0055d750 (Run965,
//             ?tiny_equal_one_0055d750@porsche@@YAIPAX@Z SECT6). Reuses the
//             canonical network_constructors.hpp spelling.
//   00580050  porsche/network_workers_members.hpp
//             network_worker_get_00580050(void*) (void* __cdecl; admitted
//             porsche_original.lib defines
//             ?network_worker_get_00580050@porsche@@YAPAXPAX@Z SECT1B and
//             source/recovered/Porsche.exe/network_workers_members.cpp defines
//             it). No competing owner spelling found.
//   0053c290  porsche/heap.hpp heap_fill_0053c290(void*, uint32, uint32)
//             (void __cdecl; admitted bridge library defines
//             ?heap_fill_0053c290@porsche@@YAXPAXII@Z SECT3 and Run312 proves
//             the body). Owner conflict recorded: the same VA 0053c290 is also
//             bound as application_main_fill_fe_arena_0053c290(uint32,uint32,
//             uint32) in porsche/application_main.hpp and
//             application_state_fill_0053c290(ApplicationStateArena&,uint32,
//             uint32,uint32) in porsche/application_state.hpp, and Run1165
//             spells it child_0053c290. The body's (dst, 0, 0x6c) call matches
//             the canonical heap_fill_0053c290(void*, uint32, uint32) shape
//             and this packet reuses that spelling.
//   00580080  porsche/network_workers_members.hpp
//             network_worker_submit_00580080(void*, void*) (uint32 __cdecl;
//             admitted porsche_original.lib defines
//             ?network_worker_submit_00580080@porsche@@YAIPAX0@Z SECT1E and
//             network_workers_members.cpp defines it). No competing owner
//             spelling found.
// No absolute data cells are referenced by the body, so there are no
// data-cell owner conflicts and no new data owner. No unowned direct callees
// admission would expose: all five direct callees are provided by the
// admitted libraries. The only indirect boundary is the receiver's own
// fields and the arena memory passed through the cdecl arguments.
#pragma once
#include <cstdint>
#include "porsche/heap.hpp"
#include "porsche/network_constructors.hpp"
#include "porsche/network_workers_members.hpp"
namespace porsche {
int __cdecl callee_0055d370(void* object, unsigned int value,
    unsigned int scaled, unsigned int zero);
}
