// Owner declarations for Run2095 (boundary of 0044b520).
// Requested exact spelling in build-2044.log:
//   ?sink_0044b520@porsche@@YIPAXPAX0II@Z
//   (void* __fastcall porsche::sink_0044b520(void*, void*, unsigned int,
//    unsigned int))
// The 200-byte body at 0044b520..0044b5e7 matches that ABI: ECX is the
// receiver (`self`), EDX is overwritten before any read (ignored), two stack
// dwords are read at entry [esp+4] (a1, an output pointer) and [esp+8] (a2,
// a request pointer whose first dword is a char* key), and both exits are
// `ret 8` (callee cleans both stack dwords). EAX returns a1 on both exits.
// No canonical porsche/ declaration exists for this VA.
//
// The body is a lower_bound search over a tree object reached through
// [self] = header, [header+4] = root node pointer (null for an empty tree),
// nodes {+0x08 left, +0x0c right, +0x10 char* key}. The search compares
// node->key against *(char**)a2 with an inline strcmp-style loop, updates the
// candidate on ordered >= keys, descends left vs right, and finally writes
// either the candidate node or the header sentinel into *a1. No calls, no
// absolute data cells, no data-cell owner conflicts, no unowned callees and no
// x87 use. Run1729 (caller 00444a770) declares the same symbol/ABI, so no
// caller alignment is needed.
#pragma once
#include <cstdint>
namespace porsche {
void* __fastcall sink_0044b520(void* self, void* unused_edx,
    unsigned int a1, unsigned int a2);
}
