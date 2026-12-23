// Owner declarations for Run1642. One fixed-layout struct spans the block the
// body addresses absolutely (00606af0..00608b14+) so every bound symbol is an
// exact member address and the original relative layout is preserved.
// 00658084 has a canonical reference owner (global_00658084 in
// application_globals.cpp, an alias of application_state_006573e8.words_[0x327]
// from porsche/application_state.hpp). A C++ reference cannot be named as a
// data operand in inline asm, so the exact 4-byte cell is bound instead and the
// canonical owner is recorded here and in the README.
#pragma once
#include <cstdint>
namespace porsche {
struct StartupRegion_1642 {
    std::uint8_t copy_dest[0x1000];   // 00606af0..00607af0
    std::uint32_t zero_dest[0x400];   // 00607af0..00608af0
    std::uint32_t counter;           // 00608af0
    std::uint8_t pad[0x20];          // 00608af4..00608b14
    std::uint32_t source[0x100];     // 00608b14..
};
extern StartupRegion_1642 startup_block_00606af0;
extern std::uint32_t startup_count_00658084;
}
