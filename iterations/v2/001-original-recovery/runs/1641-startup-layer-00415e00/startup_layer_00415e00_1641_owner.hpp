// Owner declarations for Run1641. The original block at 00606af0..00608af8 and
// the flag bytes at 005cc818 are modelled as fixed-layout structs so that every
// bound symbol is an exact member address (no array-size scaling in &symbol).
#pragma once
#include <cstdint>
namespace porsche {
struct StartupRegion_1641 {
    std::uint8_t below[0x1000];   // 00606af0..00607af0
    std::uint32_t words[0x400];   // 00607af0..00608af0
    std::uint32_t tail;          // 00608af0
    std::uint32_t after;         // 00608af4, outer loop writes up to +0x1c
    std::uint8_t rest[0x100];
};
extern StartupRegion_1641 startup_block_00606af0;
struct StartupFlags_1641 {
    std::uint8_t at_818[4];       // 005cc818
    std::uint8_t at_81c;         // 005cc81c
    std::uint8_t at_81d;         // 005cc81d
    std::uint8_t rest[0x1a];
};
extern StartupFlags_1641 startup_flags_005cc818;
}
