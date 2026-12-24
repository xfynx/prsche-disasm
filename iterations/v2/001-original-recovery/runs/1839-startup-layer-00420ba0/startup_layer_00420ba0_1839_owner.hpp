// Owner declarations for Run1839 (boundary of 00420ba0).
// Requested ?sink_00420ba0@porsche@@YGIXZ
// (unsigned int __stdcall sink_00420ba0(void)) matches the body: no arguments, one plain ret, EAX loaded
// from 0060c888 and EDX loaded from 0060c88c.
// The requested mangled return is 32-bit EAX; the body also sets the EDX
// register of the EAX:EDX pair consumed by its caller's downstream call.
// Run1622 startup_layer_0042f700_1622.hpp declares unsigned int __stdcall sink_00420ba0();.
// No canonical porsche/ declaration or C++ owner definition was found for
// either cell, so run-local 4-byte uint32 transport declarations are used.
// Data-cell identity conflicts recorded from Run179/Run184: Ghidra reports
// DAT_0060c888 and DAT_0060c88c as "int" for consumer 0041fed0 and as
// "undefined4" for consumers 0041fb40 and 00420ba0, so Run184 excluded both
// globals as conflicting_global_identity. Both variants are 4-byte storage at
// the same address; this packet does not silently pick either type and no
// competing C++ owner definition exists.
// No callees, no x87 use.
#pragma once
