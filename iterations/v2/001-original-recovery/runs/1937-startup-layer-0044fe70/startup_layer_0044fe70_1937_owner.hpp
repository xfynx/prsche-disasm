// Owner declarations for Run1937 (boundary of 0044fe70).
// Requested exact spelling in build-1877.log / build-1878.log:
//   ?startup_vtable_callee_0044fe70@porsche@@YAHHHH@Z
//   (int __cdecl porsche::startup_vtable_callee_0044fe70(int, int, int)),
//   confirmed UNDEF in porsche_game_entry_bridges.lib of admitted a1878.
// The 24-byte body disproves that cdecl signature: it uses ECX as the
// receiver pointer (returns it in EAX), ignores EDX, reads one dword and one
// word from the stack and ends with ret 8 (callee-cleaned thiscall/fastcall
// shape). It is recovered as:
//   void* __fastcall startup_vtable_callee_0044fe70(void* self,
//       void* unused_edx, std::uint32_t value, std::uint16_t word)
// which stores value at [self], byte 1 at [self+4], word at [self+6] and
// returns self. dumpbin /symbols confirms the corrected mangling
//   ?startup_vtable_callee_0044fe70@porsche@@YIPAXPAX0IG@Z
// (void* __fastcall(void*, void*, unsigned int, unsigned short)) in both
// /Od and /O2 body objects. No canonical porsche/ declaration exists for
// this body.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in runs/*/*.cpp or non-probe source/recovered (Runs
// 1378/1451/1800/1801 only declare callees as unowned), and unresolved in
// build-1877.log and build-1878.log.
// No data cells, no direct or indirect callees, no x87 use.
#pragma once
#include <cstdint>
namespace porsche {
}
