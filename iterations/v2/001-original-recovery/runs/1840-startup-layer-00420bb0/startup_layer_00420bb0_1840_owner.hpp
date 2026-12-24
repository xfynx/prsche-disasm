// Owner declarations for Run1840 (boundary of 00420bb0).
// Requested ?sink_00420bb0@porsche@@YA_KXZ
// (unsigned __int64 __cdecl sink_00420bb0(void)) matches the body: no arguments, one plain ret, EAX loaded
// from 0060c850 and EDX loaded from 0060c854.
// Run1704 startup_layer_00421e00_1704_owner.hpp declares std::uint64_t __cdecl sink_00420bb0();.
// No canonical porsche/ declaration or C++ owner definition was found for
// either cell, so run-local 4-byte uint32 transport declarations are used.
// Data-cell identity conflicts recorded from Run179/Run184: Ghidra reports
// DAT_0060c850 and DAT_0060c854 as "int" for consumer 0041fed0 and as
// "undefined4" for consumers 0041fb40 and 00420bb0, so Run184 excluded both
// globals as conflicting_global_identity. Both variants are 4-byte storage at
// the same address; this packet does not silently pick either type and no
// competing C++ owner definition exists.
// No callees, no x87 use.
#pragma once
