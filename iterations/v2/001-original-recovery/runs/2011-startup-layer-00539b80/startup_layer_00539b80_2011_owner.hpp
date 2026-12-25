// Owner declarations for Run2011 (boundary of 00539b80).
// Requested exact symbol in build-1967.log:
//   ?startup_vtable_callee_00539b80@porsche@@YIHPAX0HHH@Z
//   (int __fastcall porsche::startup_vtable_callee_00539b80(
//        void*, void*, int, int, int))
// The 69-byte body matches the requested ABI: ECX is the destination matrix
// receiver, three stack ints [esp+4]/[esp+8]/[esp+0xc] are written to matrix
// offsets 0x30/0x34/0x38, fields 0x00/0x14/0x28/0x3c receive 0x3f800000, the
// remaining fields are zeroed, EDX is ignored, EAX ends as the third stack
// int, and the exit is ret 0xc.
// Caller declarations aligned with this mangling:
//   runs/1459-startup-vtable-443490/startup_vtable_00443490_1459.hpp
//   (int __fastcall startup_vtable_callee_00539b80(void*, void*, int,int,int))
// Owner conflict recorded: source/recovered/functions.json maps VA 00539b80 to
// Run484's render_transform_484.cpp, which defines a differently named cdecl
// function render_display_transform_init_00539b80 at the same original VA.
// Run484's mangled symbol ?render_display_transform_init_00539b80@porsche@@
// YAXPAX@Z does not satisfy the requested fastcall symbol above.
// No calls, no absolute data cells, no unowned dependencies, no data owners.
#pragma once
#include <cstdint>
namespace porsche {
}
