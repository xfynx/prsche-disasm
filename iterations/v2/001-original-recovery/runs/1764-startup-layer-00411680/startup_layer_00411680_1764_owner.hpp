// Owner declarations for Run1764 (boundary of 00411680).
// Requested ?sink_00411680@porsche@@YAIXZ matches the body: cdecl with no
// arguments, plain RET, 32-bit EAX result. The body calls
// fe_input_getstate_00532e10(0, 1), stores its result into 005e8e5c, fills the
// 32-byte device list at 005e8e60 with 8 ffffffff dwords, fills the 32-dword
// mask array at 005e9380 with 0x20 ffffffff dwords, then calls
// input_zero_memory_00532ff0(005e8e80, 0x280).
// Reused canonical/owned declarations:
//   00532e10  fe_input_getstate_00532e10 (porsche/fe_callbacks.hpp and
//             porsche/input_state.hpp; registry input_state.cpp)
//   005e8e60  fe_input_devices_005e8e60[32] (porsche/fe_callbacks.hpp)
//   005e8e5c  fe_input_device_count_005e8e5c (Run676/Run753 owner, int32)
//   00532ff0  input_zero_memory_00532ff0(void*, uint32) (Run676/Run753 owner)
// Data-cell owner conflicts recorded:
//   005e9380  Canonical porsche/fe_callbacks.hpp and recovered fe_callbacks.cpp
//             declare it as a const pointer variable (fe_input_masks_005e9380,
//             initialized to fe_action_state_005e9130 + 0x94) while this body's
//             rep stosd writes 32 dwords (0x80 bytes) starting at the cell and
//             004119e0 indexes [ebx*4+0x5e9380] directly as an array. This
//             packet binds the exact cell as neutral data_005e9380[32].
//   005e8e80  No prior canonical or run owner; new 0x280-byte state region
//             data_005e8e80[0xa0] cleared through 00532ff0 (consumers 00411860
//             and 00411bab use the same base). No conflicting owner found.
#pragma once
#include <cstdint>
#include "porsche/fe_callbacks.hpp"
namespace porsche {
extern std::int32_t fe_input_device_count_005e8e5c;
void __cdecl input_zero_memory_00532ff0(void* destination, std::uint32_t bytes);
extern std::uint32_t data_005e9380[32];
extern std::uint32_t data_005e8e80[0xa0];
}
