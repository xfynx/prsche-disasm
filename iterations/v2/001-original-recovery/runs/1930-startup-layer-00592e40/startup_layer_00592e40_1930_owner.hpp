// Owner declarations for Run1930 (boundary of 00592e40).
// Requested exact spelling in build-1878.log:
//   ?sink_00592e40@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_00592e40(void))
// matches the 22-byte body at 00592e40..00592e55: no stack arguments, plain
// ret, EAX return. It saves/restores ESI, calls 005896d0 (void), calls
// 0058f5d0 (returns a 32-bit value in EAX), holds that value in ESI, calls
// 005896f0 (void), moves ESI back to EAX and returns.
// Reused accepted declarations (no canonical porsche/ header exists):
//   005896d0  audio_backend_lock_005896d0() (Run400/Run421/Run434/Run703/
//             Run751; real provider definition in
//             runs/434-audio-canonical-bindings/audio_backend_434.cpp,
//             void __cdecl(void)).
//   005896f0  audio_backend_unlock_005896f0() (same runs/provider,
//             void __cdecl(void)).
// New run-local unowned callee declaration:
//   0058f5d0  sink_0058f5d0() (unsigned int __cdecl(void); automatic-index
//             FUN_0058f5d0, 114-byte body at 0058f5d0..0058f641, has internal
//             branches and an indirect vtable call, no registry owner and no
//             real definition in source/recovered or runs/*/*.cpp; Ghidra
//             prototypes.h infers int __cdecl(void)). It is stubbed in the
//             fixture; admission exposes it as the only new unowned callee.
// No data cells, no data-cell owner conflicts, no x87 use and no 3DNow!.
#pragma once
#include <cstdint>

namespace porsche {
void __cdecl audio_backend_lock_005896d0();
unsigned int __cdecl sink_0058f5d0();
void __cdecl audio_backend_unlock_005896f0();
}
