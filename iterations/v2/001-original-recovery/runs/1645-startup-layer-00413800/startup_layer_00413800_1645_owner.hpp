// Owner declarations for Run1645. The 005cc818 flag pair is one fixed-layout
// struct (dword cell + byte cell), the 005e99dc tag holds two boundary addresses,
// and the remaining cells are exact 4-byte bindings. No canonical header
// declares any of these data cells. Both callees are unowned stand-ins.
#pragma once
#include <cstdint>
namespace porsche {
struct StartupFlags_1645 {
    std::uint32_t at_818;   // 005cc818
    std::uint8_t at_81c;    // 005cc81c
    std::uint8_t rest[3];
};
struct StartupTag_1645 {
    std::uint32_t text_a;   // 005e99dc
    std::uint32_t text_b;   // 005e99e0
};
extern StartupFlags_1645 startup_flags_005cc818;
extern StartupTag_1645 startup_tag_005e99dc;
extern std::uint32_t startup_00606a8c;
extern std::uint32_t startup_00657404;
extern std::uint32_t startup_0065741c;
extern std::uint32_t startup_00658084;
// Unowned boundaries: one two-argument cdecl helper and one fastcall tail target.
unsigned int __cdecl callee_00415e80(void*, void*);
void __fastcall callee_0048ca00(void*, void*);
}
