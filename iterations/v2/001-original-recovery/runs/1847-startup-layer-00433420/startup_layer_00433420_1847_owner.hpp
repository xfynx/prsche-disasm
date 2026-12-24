// Owner declarations for Run1847 (boundary of 00433420).
// Requested ?sink_00433420@porsche@@YIXPAX0@Z (void __fastcall(void*, void*))
// matches the body: ECX is the receiver, EDX is ignored, the plain ret leaves
// the caller's stack untouched, and the single store writes byte value 1 to
// [ECX+0x108]. No absolute data cells, no callees, no x87 use.
// The receiver field at +0x108 is arena memory supplied by the caller, not a
// standalone global. No canonical porsche/ declaration exists for this VA; the
// run-local requested spelling is retained. No owner conflict recorded.
#pragma once
#include <cstdint>
namespace porsche {
void __fastcall sink_00433420(void* self, void* unused_edx);
}
