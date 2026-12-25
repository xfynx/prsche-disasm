// Owner declarations for Run2145 (boundary of 00482ea0).
// Requested build-2135 unresolved spellings for the same original VA:
//   ?sink_00482ea0@porsche@@YIHPAX0IPBM1@Z
//   ?callee_00482ea0@porsche@@YIHPAX0III@Z
// Both are int __fastcall(void*, void*, tag, arg2, arg3) with ECX=receiver,
// EDX ignored, three stack dwords consumed by ret 0xc, and EAX returning the
// previous insertion count (0..0x3f) on success or -1 on failure. The body
// proves the parameter roles: arg1 is a uint32 tag passed to 00478640, arg2
// is a const float[3] copied to the destination record fields +0..+8, and
// arg3 is a const float[9] copied to destination fields +0x0c..+0x30. The
// pointer-typed sink_00482ea0 spelling is therefore the semantic declaration;
// Run2118 (sink_00482de0) already uses it and needs no alignment.
//
// The other build-2135 spelling, ?callee_00482ea0@porsche@@YIHPAX0III@Z,
// is declared/called by Run2116 (startup_layer_00483260_2116_owner.hpp and
// startup_layer_00483260_2116.cpp). That caller forwards three stack dwords
// (tag plus two pointer values typed as uint32) with the exact same stack
// layout and ret 0xc, so only the link spelling differs: align Run2116 to
// sink_00482ea0 or add an /alternatename alias from the callee spelling to
// the sink spelling. Both are recorded for the caller owner; the ABI itself
// is identical.
//
// Unowned direct callee admission would expose:
//   00478640 callee_00478640: 39-byte body 00478640..00478666, fastcall
//            ECX=receiver, EDX ignored, one stack tag dword, ret 4, returns
//            int index or -1. No provider or canonical porsche/ declaration
//            found; new transport declaration below.
//
// Receiver state is caller-owned object memory: [self+0x1c] destination pair
// array pointer, [self+0x34] slot count, [self+0x38] source pair array,
// [self+0x3c]/[self+0x40] source/destination 0x38-byte record arrays, and
// [self+0x48] insertion count. No absolute data cells, no 3DNow!, no
// external handler jump, no mid-function entry and no owner conflict.
#pragma once
#include <cstdint>
namespace porsche {
int __fastcall callee_00478640(void* self, void* unused_edx, std::uint32_t tag);
}
