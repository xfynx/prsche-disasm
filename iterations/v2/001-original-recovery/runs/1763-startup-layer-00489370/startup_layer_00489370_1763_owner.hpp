// Owner declarations for Run1763 (boundary of 00489370).
// Requested ?sink_00489370@porsche@@YIXPAX00@Z matches the body: fastcall
// ECX=self receiver, EDX ignored, one stack argument consumed by RET 4, void.
// Run1701 already used the same transport signature at its call site.
// No data cells. Unowned direct callee:
//   00489530  sink_00489530 (fastcall ECX=self, EDX ignored, two stack args
//             index, arg, RET 8; 726-byte unowned body; transport-only
//             declaration, not a recovered body)
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sink_00489370(void* self, void* unused_edx, void* arg);
void __fastcall sink_00489530(void* self, void* unused_edx, std::uint32_t index, void* arg);
}
