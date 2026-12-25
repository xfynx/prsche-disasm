// Owner declarations for Run2010 (boundary of 00539b30).
// Requested exact symbol in build-1967.log:
//   ?startup_vtable_callee_00539b30@porsche@@YIHPAX0HHHH@Z
//   (int __fastcall porsche::startup_vtable_callee_00539b30(
//        void*, void*, int, int, int, int))
// The 68-byte body matches the requested ABI: ECX is the destination matrix
// receiver, [esp+4]/[esp+8]/[esp+0xc]/[esp+0x10] are four stack ints written
// to matrix offsets 0x00/0x14/0x28/0x3c plus zeroed fields, EDX is ignored,
// EAX ends as the fourth stack int, and the exit is ret 0x10.
// Caller declarations aligned with this mangling:
//   runs/1459-startup-vtable-443490/startup_vtable_00443490_1459.hpp
//   (int __fastcall startup_vtable_callee_00539b30(void*, void*, int,int,int,int))
// Owner conflict recorded: source/recovered/functions.json maps VA 00539b30 to
// Run484's render_transform_484.cpp, which defines a differently named cdecl
// function render_display_transform_compose_00539b30 at the same original VA.
// Run484's mangled symbol ?render_display_transform_compose_00539b30@porsche@@
// YAXPAX0II@Z does not satisfy the requested fastcall symbol above.
// No calls, no absolute data cells, no unowned dependencies, no data owners.
#pragma once
#include <cstdint>
namespace porsche {
}
