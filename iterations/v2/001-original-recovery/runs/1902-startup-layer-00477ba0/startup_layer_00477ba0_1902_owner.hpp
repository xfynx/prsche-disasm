// Owner declarations for Run1902 (startup layer 00477ba0).
// Requested exact spelling in build-1855.log:
//   ?sink_00477ba0@porsche@@YIPAXPAX0I@Z
//   (void * __fastcall porsche::sink_00477ba0(void *, void *, unsigned int))
// matches the 37-byte body: ECX receiver, EDX unused, one stack argument
// read from [esp+4]; it saves ESI, pushes the argument, moves ECX into ESI,
// pushes 0x41727469, calls 00489160 (fastcall ECX receiver + two stack args,
// ret 8, void), then zeroes [esi+0x30], stores the vtable literal 0x5b46e8
// into [esi], returns ESI in EAX, restores ESI and exits with ret 4.
// No canonical porsche/ declaration exists for this VA.
// No data cells. Literal-only stored vtable address 0x5b46e8 has no data
// owner and no conflicting C++ owner: Ghidra symbols.jsonl names it
// PTR_FUN_005b46e8 (the original .rdata vtable pointing to 00477bd0, also
// referenced by 00477bd0 and 00477c10); no C++ declaration or definition
// exists anywhere. Kept as an immediate literal (same convention as
// Run1758/Run1759); no data-cell owner conflict.
// Callee declaration matches the admitted provider symbol
// ?child_00489160@porsche@@YIXPAX0II@Z (Run1265
// startup_callee_489160.hpp/body; initializes fields +4..+0x2c and ret 8):
//   00489160  void __fastcall child_00489160(
//                 void* self, void* unused_edx, std::uint32_t a,
//                 std::uint32_t b);
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall child_00489160(void* self, void* unused_edx,
    std::uint32_t a, std::uint32_t b);
}
