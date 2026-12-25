// Owner declarations for Run2023 (body 00435040).
// Requested exact spelling in build-1969.log:
//   ?callee_00435040@porsche@@YAXXZ
//   (void __cdecl porsche::callee_00435040(void))
// The body stores immediate 0 into the byte cell at 005cd1e4 and ends in a
// plain RET; it reads no arguments and has no callees. The requested ABI
// matches the body exactly.
// New writable byte cell (no canonical porsche/ declaration and no admitted
// C++ definition found):
//   005cd1e4 data_005cd1e4 (std::uint8_t; Ghidra DAT_005cd1e4 undefined1).
//            Loader-zero cell shared with 00435050 (Run2024). Both packets use
//            this single extern spelling and std::uint8_t type; the fixture
//            definition is proof-only transport, and one production owner
//            definition must be supplied by an admission data pass. No existing
//            owner conflict.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t data_005cd1e4;
}
