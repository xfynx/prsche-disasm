// Owner declarations for Run2027 (body 00408810).
// Requested exact spelling in build-1969.log:
//   ?sink_00408810@porsche@@YAIPAX@Z
//   (unsigned int __cdecl porsche::sink_00408810(void*))
// The body reads its single stack argument at [esp+4], uses ECX as scratch,
// reads only [object+0x52c] and [object+0x7e], writes no memory, makes no
// calls, and returns 0 or 1 with a plain RET (caller cleans 4 bytes). This
// matches the requested unsigned int __cdecl ABI exactly. No canonical
// porsche/ declaration exists for this VA.
// Existing caller declaration: Run1791's owner header already declares
//   unsigned int __cdecl sink_00408810(void* object);
// with the exact mangled name and ABI, so no caller alignment is needed.
// No data cells are referenced and no direct callees exist, so there are no
// data-cell owner conflicts and no unowned callees admission would expose.
#pragma once
#include <cstdint>
namespace porsche {
}
