// Owner declarations for Run1931 (boundary of 0042a360).
// Requested exact spelling in build-1878.log:
//   ?callee_0042a360@porsche@@YIXPAX0I@Z
//   (void __fastcall porsche::callee_0042a360(void*, void*, unsigned int))
// matches the 25-byte body at 0042a360..0042a378: ECX is the receiver, EDX is
// ignored, one stack dword is passed and ret 4 cleans it, return in EAX.
// The body stores byte [self+8] = arg low byte, dword [self+0xc] = 0, dword
// [self] = literal 0x5b2d0c, and returns self in EAX.
// Naming conflict recorded (not silently merged): build-1878.log also lists
// ?sink_0042a360@porsche@@YIXPAX0I@Z from Run1702 at the same VA with the same
// ABI; Run1647/Run1774 requested callee_0042a360 and this packet keeps that
// requested mangled name.
// Literal-only operand with no C++ data owner: 005b2d0c is stored as an
// immediate into [self]; Ghidra Global::PTR_LAB_005b2d0c conflict=false
// (4-byte undefined*, consumers 0042a360 and 0042a3a0). Because it is an
// immediate value, not an absolute memory operand, this packet leaves the
// original literal 0x5b2d0c in the instruction and creates no data cell.
// No data cells, no data-cell owner conflicts, no callees and no x87 use.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall callee_0042a360(void* self, void* unused_edx, std::uint32_t arg);
}
