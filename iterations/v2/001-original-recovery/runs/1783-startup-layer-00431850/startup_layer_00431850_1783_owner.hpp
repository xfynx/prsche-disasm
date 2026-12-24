// Owner declarations for Run1783 (boundary of 00431850).
// Requested ?sink_00431850@porsche@@YIXPAX0@Z (void __fastcall(void*,void*))
// matches the body: ECX carries the receiver, EDX is ignored, one plain ret.
// The body writes a zero dword at receiver+0xe4; the immediate offset names
// no data cell and there are no callees or external data operands.
// No canonical porsche/ declaration or existing shared owner name is found
// for this boundary; declaration stays in the generated run header. No owner
// conflicts recorded (receiver-relative field only).
#pragma once
