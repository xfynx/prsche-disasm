// Owner declarations for Run2012 (boundary of 00539f40).
// Requested exact symbol in build-1967.log:
//   ?startup_vtable_callee_00539f40@porsche@@YIHPAX0@Z
//   (int __fastcall porsche::startup_vtable_callee_00539f40(void*, void*))
// The 15-byte body matches the requested ABI: ECX is the receiver (loads
// [ecx+0x10], stores byte 1 at [ecx+0x18], increments and stores [ecx+0x10]),
// takes no stack arguments, ignores EDX, returns the dword at [ecx+4] in EAX,
// and exits with a plain ret.
// Caller declarations aligned with this mangling:
//   runs/1459-startup-vtable-443490/startup_vtable_00443490_1459.hpp
//   (int __fastcall startup_vtable_callee_00539f40(void*, void*))
// Owner conflict recorded: source/recovered/functions.json maps VA 00539f40 to
// Run484's render_transform_484.cpp, which defines a differently named cdecl
// function render_display_surface_transform_00539f40 at the same original VA.
// Run484's mangled symbol ?render_display_surface_transform_00539f40@porsche@@
// YAPAXIII@Z does not satisfy the requested fastcall symbol above.
// No calls, no absolute data cells, no unowned dependencies, no data owners.
#pragma once
#include <cstdint>
namespace porsche {
}
