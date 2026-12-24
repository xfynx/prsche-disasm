// Owner declarations for Run1806 (boundary of 0042e020).
// Requested ?sink_0042e020@porsche@@YIXPAX0@Z
// (void __fastcall(void*,void*)) matches the body: ECX carries the receiver,
// EDX is ignored, one plain ret, and the body writes byte 1 at [receiver+0x199].
// No external data cells, no callees and no x87 use. The offset 0x199 is
// receiver-relative and names no global cell. No canonical porsche/
// declaration exists; the declaration stays in the generated run header.
// Prior run-local transport declarations Run1688 and Run1726 declared the
// same void __fastcall(sink_0042e020)(void*,void*) signature. No data-cell
// owner conflicts.
#pragma once
