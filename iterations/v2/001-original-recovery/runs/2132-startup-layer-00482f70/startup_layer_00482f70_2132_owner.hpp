// Owner declarations for Run2132 (boundary of 00482f70).
// Requested exact symbol in build-2112.log:
//   ?endpoint_00482f70@porsche@@YIXPAX0III@Z
//   (void __fastcall porsche::endpoint_00482f70(
//        void*, void*, unsigned int, unsigned int, unsigned int))
// The 251-byte body at 00482f70..0048306a matches the requested fastcall ABI:
// ECX is the receiver self, EDX is ignored, three stack dwords are consumed
// by RET 0xc, and EAX ends zero. Caller declaration: Run1477
// startup_layer_00483290_1477.hpp declares the exact same symbol/ABI; no
// caller declaration needs alignment. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp, and unresolved in build-2112.log.
//
// Data-cell owners reused:
//   005b47d8 frame_limit_005b47d8 (const float 8000.0f, raw 0x45fa0000;
//            Run295/Run300 canonical owner; admitted bridge SECT3 definition;
//            no conflicting C++ owner found).
//   005b2764 frame_step_005b2764 (const float 10000.0f, raw 0x461c4000;
//            Run1954 canonical owner; admitted bridge SECT4 definition).
//            Owner conflict recorded: the admitted bridge library also defines
//            transform_zero_reciprocal_005b2764 (const float, Run1128,
//            SECT3), Run1286/Run1570/Run1855 alias session_cell_005b2764 to
//            this cell, and Ghidra labels it DAT_005b2764.
// No direct callees; no unowned callee exposed. No 3DNow!, no external handler
// jump and no mid-function entry.
#pragma once
namespace porsche {
extern const float frame_limit_005b47d8;
extern const float frame_step_005b2764;
}
