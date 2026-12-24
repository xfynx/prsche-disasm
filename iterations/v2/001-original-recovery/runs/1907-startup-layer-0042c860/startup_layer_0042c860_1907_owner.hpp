// Owner declarations for Run1907 (boundary of 0042c860).
// Requested ?sink_0042c860@porsche@@YIIPAX0IIII@Z
// (unsigned int __fastcall(void*, void*, unsigned int x4)) matches the 42-byte
// body: ECX is the receiver, EDX is ignored and overwritten, four stack
// arguments arrive at [esp+4..0x10], the exit is ret 0x10, and EAX receives the
// receiver pointer as an unsigned int return value.
// The body pushes the four stack args in reverse (a4, a3, a2, a1), calls
// 00436740 with ECX=self, stores the immediate vtable-like address 005b2ed8 at
// [self] and returns self. The vtable address is a literal-only immediate, not
// a relocated data reference and not dereferenced here.
// Recovered callee reused (matching ABI and existing admitted definition):
//   00436740  sink_00436740 (Run1761, 39-byte body, void __fastcall(void*,
//             void*, std::uint32_t x4), ret 0x10; no canonical porsche/ header
//             declaration found, so the same declaration spelling is reused).
// Literal-only address 005b2ed8: no C++ data owner found; Ghidra provisional
// PTR_FUN_005b2ed8 only; Run258 merely lists the same instruction. Not a data
// relocation; no owner conflict.
// No data cells; no data-cell owner conflicts found.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sink_00436740(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3,
    std::uint32_t a4);
}
