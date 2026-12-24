// Owner declarations for Run1924 (boundary of 0047bac0).
// Requested exact spelling in build-1877.log:
//   ?sink_0047bac0@porsche@@YIIPAX0@Z
//   (std::uint32_t __fastcall porsche::sink_0047bac0(void*, void*))
// The body matches it: ECX is the receiver, EDX is ignored, no stack
// arguments, plain ret, unsigned int return in EAX. It reads dword
// [self+0x84] into EAX and returns. Callers in Run1800 (00479900) use the
// returned count as a stack argument and ignore EDX.
// No canonical porsche/ declaration exists for this body.
// No absolute data cells, no direct callees, no x87 use.
// No data-cell owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
std::uint32_t __fastcall sink_0047bac0(void* self, void* unused_edx);
}
