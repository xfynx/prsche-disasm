// Owner declarations for Run2047 (boundary of 00537870).
// Requested spelling in build-2035b.log:
//   ?callee_00537870@porsche@@YIXPAX0H@Z
//   (void __fastcall porsche::callee_00537870(void*, void*, int))
// The 21-byte body uses ECX as receiver, ignores EDX, consumes one stack
// argument, stores it at [self+0xc], calls 00540480(0x39, argument) and exits
// with RET 4. No ABI correction.
//
// Reused canonical provider in the admitted a2035 entry-289 library:
//   00540480 render_buffer_state_00540480
//            unsigned int __cdecl(unsigned int, unsigned int)
//            (Run523 render_buffer_523.hpp, exact admitted symbol
//             ?render_buffer_state_00540480@porsche@@YAIII@Z)
// No absolute data cells and no data owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
std::uint32_t __cdecl render_buffer_state_00540480(std::uint32_t, std::uint32_t);
}
