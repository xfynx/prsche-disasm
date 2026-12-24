// Owner declarations for Run1838 (boundary of 00420b90).
// Requested ?sink_00420b90@porsche@@YA_KXZ
// (unsigned __int64 __cdecl sink_00420b90(void)) matches the body: no arguments, one plain ret, EAX loaded
// from 0060c840 and EDX loaded from 0060c844.
// Run1705 startup_layer_0042f900_1705_owner.hpp and Run1790 startup_layer_00430870_1790_owner.hpp declare equivalent uint64 cdecl sink_00420b90() signatures.
// No canonical porsche/ declaration or C++ owner definition was found for
// either cell, so run-local 4-byte uint32 transport declarations are used.
// Data-cell identity conflicts recorded from Run179/Run184: Ghidra reports
// DAT_0060c840 and DAT_0060c844 as "int" for consumer 0041fed0 and as
// "undefined4" for consumers 0041fb40 and 00420b90, so Run184 excluded both
// globals as conflicting_global_identity. Both variants are 4-byte storage at
// the same address; this packet does not silently pick either type and no
// competing C++ owner definition exists.
// No callees, no x87 use.
#pragma once
