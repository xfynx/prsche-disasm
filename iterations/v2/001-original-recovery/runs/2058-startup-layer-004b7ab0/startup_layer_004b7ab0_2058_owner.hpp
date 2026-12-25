// Owner declarations for Run2058 (boundary of 004b7ab0).
// Requested exact symbol in build-2036.log:
//   ?startup_vtable_callee_004b7ab0@porsche@@YAHPAX0HHH@Z
//   (int __cdecl porsche::startup_vtable_callee_004b7ab0(
//        void*, void*, int, int, int))
// The 127-byte body at 004b7ab0..004b7b2e matches that cdecl ABI: five stack
// arguments, plain RET (caller cleans 20 bytes), and only the first stack
// argument is consumed as a NUL-terminated string pointer. The second through
// fifth arguments are ignored. The body builds a 12-byte local string range
// via context_string_assign_range_004298a0, looks it up through the global
// map object, frees the constructed buffer through
// application_context_clear_004237d0(buffer, capacity-begin, 0) when both are
// non-null/non-empty, and returns node->0x1c when the found node differs from
// the map sentinel [object], otherwise 0. No caller declaration needs ABI
// alignment: Run1463 declares the same symbol and cdecl five-argument ABI.
//
// Reused canonical porsche/ declarations:
//   004298a0 context_string_assign_range_004298a0(void*, void*,
//            const void*, const void*) __fastcall returns void*
//            (porsche/context_services.hpp, admitted porsche_original.lib SECT7)
//   004237d0 application_context_clear_004237d0(void*, uint32, uint32) __cdecl
//            (porsche/application_context_base.hpp, admitted
//            porsche_original.lib SECT3). Owner conflict: game_setup_movie_delta_
//            004237d0 at the same VA is defined in porsche_game_entry_bridges.lib
//            (entry-289 SECT3) and declared in porsche/game_setup.hpp;
//            application_context_core_candidate.hpp names the same VA
//            application_core_effect_004237d0. The call site passes
//            (block, byte count, mode 0), so the context_clear spelling/ABI is
//            reused here.
//
// Unowned direct callee admission would expose:
//   004e4100 tree_find_range_004e4100: 196-byte body 004e4100..004e41c3,
//            fastcall ECX = map object pointer (whose [ECX] is the tree
//            sentinel), stack arg1 = out pointer, stack arg2 = key range
//            pointer (two dwords begin/end), RET 8, returns out in EAX after
//            writing the found or sentinel node through *out. Compares node
//            key range at +0x10/+0x14 against the key range via 00424330
//            (cdecl four dwords, signed int). Absent from functions.json,
//            non-probe source/recovered and runs/*/*.cpp definitions; no
//            canonical porsche/ declaration exists. Transport declaration is
//            below; new unresolved mangling to record by dumpbin.
// Data cell:
//   0065b3a8 map_object_0065b3a8 (void*; new loader-zero owner, .bss, not
//            file-backed). The body loads the pointer twice: once as the
//            fastcall receiver for 004e4100 and once to compare the found node
//            with [[0065b3a8]] (the sentinel). Ghidra labels it DAT_0065b3a8
//            with consumers 004b7810..004b81a1; no prior source owner or
//            competing source spelling was found.
#pragma once
#include <cstdint>
#include "porsche/context_services.hpp"
#include "porsche/application_context_base.hpp"
namespace porsche {
extern void* map_object_0065b3a8;
void** __fastcall tree_find_range_004e4100(
    void* self, void* unused_edx, void** out, const void* key_range);
}
