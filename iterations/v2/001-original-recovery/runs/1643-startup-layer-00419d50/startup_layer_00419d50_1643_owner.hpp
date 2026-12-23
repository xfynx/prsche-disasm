// Owner declarations for Run1643. The pool cells at 0060ab10..0060ab70 are one
// fixed-layout struct so every bound symbol is an exact member address; the two
// 0060c7xx cells are separate exact cells. No canonical header declares them.
#pragma once
#include <cstdint>
namespace porsche {
struct StartupPool_1643 {
    std::uint32_t at_ab10;   // 0060ab10
    std::uint32_t at_ab14;   // 0060ab14
    std::uint32_t at_ab18;   // 0060ab18
    std::uint32_t at_ab1c;   // 0060ab1c
    std::uint32_t table[0x14]; // 0060ab20..0060ab70
};
extern StartupPool_1643 startup_pool_0060ab10;
extern std::uint32_t startup_0060c7e8;
extern std::uint32_t startup_0060c7f8;
// No canonical owner for 0059f070; stand-in boundary with ECX as the only input.
void __fastcall callee_0059f070(void*, void*);
}
