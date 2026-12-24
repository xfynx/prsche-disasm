// Owner declarations for Run1843 (boundary of 00420be0).
// Requested ?sink_00420be0@porsche@@YA_KXZ
// (unsigned __int64 __cdecl porsche::sink_00420be0(void)) matches the body: no
// arguments, one plain ret, EAX loaded from 0060c860 and EDX loaded from 0060c864.
// The requested mangled name encodes the unsigned __int64 return in EDX:EAX;
// callers consume both registers.
// No canonical porsche/ owner name or header declaration was found for
// 0060c860 or 0060c864, so run-local 4-byte uint32 transport declarations are used.
// No callees, no x87 use.
// Data-cell identity conflict recorded from Run179/Run184: Ghidra reports
// DAT_0060c860 and DAT_0060c864 as "int" for consumer 0041fed0 and as
// "undefined4" for consumers 0041fb40 and 00420be0, so Run184 excluded both
// globals as conflicting_global_identity. Both variants are 4-byte storage at
// the same address; this packet does not silently pick either type and no
// competing C++ owner definition exists.
#pragma once
