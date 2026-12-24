// Owner declarations for Run1781 (boundary of 00569420).
// Requested ?sink_00569420@porsche@@YAIXZ (unsigned int __cdecl())
// matches the body: no arguments, plain ret, EAX loaded from one absolute
// dword cell. No callees and no x87 use.
//
// Existing owner spelling reused:
//   006a5c84  frame_surface_state_006a5c84 (uint32; Run616
//             frame_surface_setup_616.hpp; admitted build provider). No
//             porsche/ canonical header declares this cell. Owner conflicts
//             recorded: Ghidra Global::DAT_006a5c84 with competing int
//             (consumer 005690b0) and undefined4 (consumers 00568f30,
//             00569110, 00569420) variants.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t frame_surface_state_006a5c84;
}
