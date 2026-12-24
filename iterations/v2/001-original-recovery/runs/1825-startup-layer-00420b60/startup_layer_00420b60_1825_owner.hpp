// Owner declarations for Run1825 (boundary of 00420b60).
// Requested ?sink_00420b60@porsche@@YGIXZ
// (unsigned int __stdcall(void)) matches the body: no arguments, one plain
// ret, EAX loaded from 0060c830 and EDX loaded from 0060c834. The requested
// mangled return is 32-bit EAX; the body also sets the EAX:EDX pair that
// callers such as 0042e510 consume as two dwords.
// No callees, no x87 use. No canonical porsche/ owner name or header
// declaration was found for 0060c830 or 0060c834.
// Data-cell identity conflict recorded from Run179/Run184: Ghidra reports
// DAT_0060c830 and DAT_0060c834 as "int" for consumer 0041fed0 and as
// "undefined4" for consumers 0041fb40 and 00420b60, so Run184 excluded both
// globals as conflicting_global_identity. Both variants are 4-byte storage at
// the same address; no competing C++ owner definition exists.
#pragma once
