// Owner declarations for Run2045 (boundary of 00457e60).
// Requested spelling in build-2035b.log:
//   ?callee_00457e60@porsche@@YIXPAX0HD@Z
//   (void __fastcall porsche::callee_00457e60(void*, void*, int, char))
// The 355-byte body uses ECX as receiver, ignores EDX, reads stack arg1
// (int/pointer) and stack arg2 (char), and exits with RET 8. No ABI correction.
//
// Reused canonical providers in the admitted a2035 entry-289 library:
//   00457920 scene_splt_quad_init_00457920
//            void __fastcall(void*, void*, float const*)   (Run821 header)
//   00468740 sky_row_set_aux_00468740
//            void __fastcall(void*, void*, int32, void*)   (Run990 header)
//   00468780 sky_row_set_extra_00468780
//            void __fastcall(void*, void*, int32, void*)   (Run990 header)
//   00468710 sky_row_set_primary_00468710
//            void __fastcall(void*, void*, void*, uint32)  (Run990 header)
//   00468410 sky_row_draw_00468410
//            void __fastcall(void*, void*, uint32)         (Run1002 header)
//
// Data cell and owner conflicts:
//   00627f3c  record_00627f3c: the admitted entry-289 provider symbol is
//             ?record_00627f3c@porsche@@3PAFA (short*, Run1723 data owner
//             `short* record_00627f3c = nullptr;`). The body reads the low
//             16-bit word at the cell base (`cmp word ptr [record_00627f3c], 1`).
//             Conflicts: Run1436/Run1694/Run1871 declare `int16_t
//             record_00627f3c[512]` (array spelling not the admitted symbol),
//             Run1454 declares `application_core_00627f3c` (uint16 scalar), and
//             Ghidra lists the cell as undefined/imm16 data. The admitted
//             pointer spelling is reused; no new data owner is introduced.
#pragma once
#include <cstdint>
namespace porsche {
extern short* record_00627f3c;
void __fastcall scene_splt_quad_init_00457920(void*, void*, float const*);
void __fastcall sky_row_set_aux_00468740(void*, void*, std::int32_t, void*);
void __fastcall sky_row_set_extra_00468780(void*, void*, std::int32_t, void*);
void __fastcall sky_row_set_primary_00468710(void*, void*, void*, std::uint32_t);
void __fastcall sky_row_draw_00468410(void*, void*, std::uint32_t);
}
