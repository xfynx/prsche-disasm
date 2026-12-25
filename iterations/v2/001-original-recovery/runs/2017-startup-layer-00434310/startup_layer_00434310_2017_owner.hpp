// Owner declarations for Run2017 (body 00434310).
// Requested exact spelling in build-1967.log:
//   ?sink_00434310@porsche@@YIXPAX0II@Z
//   (void __fastcall porsche::sink_00434310(void*, void*, unsigned int, unsigned int))
// The body uses ECX as receiver self, ignores EDX, reads lo at [esp+0x18] and
// hi at [esp+0x1c] after sub esp,0x14 (entry [esp+4]/[esp+8]), and ends in
// ret 8 (callee-cleaned two stack dwords, void return), matching the
// requested symbol exactly. No canonical porsche/ declaration exists for this
// VA. The body has no direct calls and no absolute data references, so there
// are no data owners, no data-cell owner conflicts and no unowned callees.
#pragma once
#include <cstdint>
namespace porsche {
}
