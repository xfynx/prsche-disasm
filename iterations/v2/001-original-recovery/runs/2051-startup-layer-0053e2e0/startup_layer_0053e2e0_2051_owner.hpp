// Owner declarations for Run2051 (body 0053e2e0).
// Requested exact spelling in build-2035b.log:
//   ?callee_0053e2e0@porsche@@YAIPAX0@Z
//   (unsigned int __cdecl porsche::callee_0053e2e0(void*, void*))
// The 45-byte body reads its first stack argument at [esp+4] as a context
// pointer, takes the callback from [context+0x30], calls it repeatedly as a
// cdecl endpoint with one pushed pointer argument (the address of the caller's
// second stack-argument slot), stops when EAX is zero, and returns the count of
// non-zero callback results in EAX. Plain RET, caller cleans 8 bytes; no
// ECX/EDX receiver input assumption. Matches Run2014's caller declaration
// exactly; no ABI correction.
// No canonical porsche/ declaration exists for this VA.
// No direct data cells or direct callees are referenced. The only callee is the
// indirect cdecl callback at context+0x30 (uint32 returns; fixture endpoint).
#pragma once
#include <cstdint>
namespace porsche {
}
