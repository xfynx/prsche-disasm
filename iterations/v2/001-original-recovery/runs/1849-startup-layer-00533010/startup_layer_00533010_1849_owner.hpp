// Owner declarations for Run1849 (boundary of 00533010).
// Requested ?sink_00533010@porsche@@YAII@Z (unsigned int __cdecl(unsigned int))
// matches the body: one cdecl stack dword is used as an index into the byte
// table at 005de028, the byte is zero-extended into EAX, leave restores EBP and
// the plain ret preserves caller stack cleanup. No callees, no x87 use.
// Canonical porsche/ declaration reused:
//   005de028  porsche/window_messages.hpp window_virtual_key_state_005de028[256]
//             (std::uint8_t[256]; defined by admitted source/recovered/
//             Porsche.exe/window_messages.cpp). Other consumers 00411c6e,
//             0051c623, 0053b120, 0053b4a8 and 0053b6ee read the same table.
//             Ghidra auto-label DAT_005de028 is not an owner; no competing C++
//             owner or declaration was found.
#pragma once
#include <cstdint>
#include "porsche/window_messages.hpp"
namespace porsche {
unsigned int __cdecl sink_00533010(unsigned int index);
}
