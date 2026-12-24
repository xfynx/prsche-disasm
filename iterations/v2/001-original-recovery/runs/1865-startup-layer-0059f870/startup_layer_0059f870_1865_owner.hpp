// Owner declarations for Run1865 (boundary of 0059f870).
// Requested exact spelling in build-1855.log:
//   ?sink_0059f870@porsche@@YIPAXPAX0@Z (void * __fastcall(void *, void *))
// matches the 15-byte body: ECX is the receiver and EDX is ignored; bit 1 of
// byte [ECX+4] selects either the dword [ECX+0xc] loaded into EAX or
// ECX + ([ECX+0xc] << 4), returned in EAX through a plain ret. The body
// returns a receiver-relative pointer, so the pointer-return spelling is kept.
// Run1729 requested the same fastcall ABI as
// ?sink_0059f870@porsche@@YIIPAX0@Z (unsigned int return); build-1855.log
// also lists table_base_0059f870 (Run1657) and
// startup_vtable_callee_0059f870 (Run1470) for this VA, both with the same
// ECX receiver / ignored EDX / EAX result ABI. Those are separate mangled
// names not defined by this packet.
// No canonical porsche/ declaration exists for this VA.
// The receiver bytes at +4 and the dword at +0xc are caller-supplied arena
// memory, not standalone globals. No data-cell owner conflict recorded.
#pragma once
#include <cstdint>
namespace porsche {
void * __fastcall sink_0059f870(void* self, void* unused_edx);
}
