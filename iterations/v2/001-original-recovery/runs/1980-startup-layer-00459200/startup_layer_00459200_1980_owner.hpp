// Owner declarations for Run1980 (boundary of 00459200).
// Requested exact spelling in build-1966.log:
//   ?startup_vtable_callee_00459200@porsche@@YIXPAX00H@Z
//   (void __fastcall porsche::startup_vtable_callee_00459200(
//        void *, void *, void *, int))
// The 88-byte body is fastcall (ECX receiver, EDX ignored) with two stack
// arguments and RET 8. It reads [self+0xc] and returns early if [object+4] is
// zero. It then reads the canonical render_display_00628130 pointer, and
// returns early unless [[display+0x10]+0x12c] equals 2. On the active path it
// loads [[display+0x70]+4], captures its +0xc dword in ESI, calls 00537870
// with stack argument 0, calls 00457e60 with ECX=[self+0xc] and the two stack
// arguments, then calls 00537870 again with stack argument ESI.
// Unowned direct callees admission would expose (no registry owner, no
// canonical porsche/ declaration; Ghidra prototypes.h infers __thiscall for
// both, matching the ECX/EDX/stack ABI):
//   00537870 callee_00537870, void __fastcall(void*, void*, int): one stack
//            argument, RET 4; stores the argument at [self+0xc] and calls
//            540480(0x39, argument) cdecl.
//   00457e60 callee_00457e60, void __fastcall(void*, void*, int, char): two
//            stack arguments (int, char), RET 8; Ghidra reports
//            void __thiscall FUN_00457e60(int,int,char).
// Data-cell owners/conflicts:
//   00628130 reused canonical render_display_00628130 (RenderDisplay*,
//            porsche/render_startup.hpp); admitted porsche_original.lib
//            defines ?render_display_00628130@porsche@@3PAURenderDisplay@1@A
//            (SECT3). Competing spellings recorded: Run1140/Run1198
//            data_00628130 (uint32), Run1459 application_core_00628130
//            (void*), Run1466 data_00628130 (uint32*), Run1469 data_00628130
//            (uint32), Run1567 application_core_address_00628130[0x400].
// No x87 use.
#pragma once
#include <cstdint>
#include "porsche/render_startup.hpp"
namespace porsche {
void __fastcall callee_00537870(void* self, void* unused_edx, int arg);
void __fastcall callee_00457e60(void* self, void* unused_edx, int arg1, char arg2);
}
