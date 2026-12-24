// Owner declarations for Run1910 (boundary of 0055f980).
// Requested exact spelling in build-1855.log / build-1875.log:
//   ?sink_0055f980@porsche@@YAIPAX@Z
//   (unsigned int __cdecl porsche::sink_0055f980(void *))
// The body matches that ABI: one cdecl stack argument, plain RET, returning 1
// when the membership lookup misses or the serial differs and 0 on a match.
// Unowned direct callee (no registry owner, no source/recovered or runs
// definition; 81-byte original body at 0055f9b0..0055fa00):
//   0055f9b0  sink_0055f9b0
//             cdecl one pointer argument, plain RET, returning a thread-entry
//             pointer or null. Ghidra prototypes.h infers stdcall, but this
//             call site does `add esp,4` after the call, proving cdecl RET0
//             (recorded conflict). thread_wait.cpp reproduces the membership
//             predicate locally in static helpers and does not define or
//             export 0055f9b0 (functions.json lists 0055f9b0 in
//             inlined_recovered_dependencies of 0055fa10 and 0055f980 as an
//             unrecovered dependency of 0055fa10).
// No direct data cells and no data owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
void* __cdecl sink_0055f9b0(void* record);
}
