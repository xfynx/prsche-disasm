#pragma once
#include <cstdint>
namespace porsche {
// Canonical Run813 shape for the 0060c818 pointer cell (12-byte vector header,
// begin at +0). The body reads the pointer, then its first dword as a table.
struct SimVector12_813 {
    std::uint32_t begin;
    std::uint32_t end;
    std::uint32_t capacity_end;
};
extern SimVector12_813* sim_lists_vec_0060c818;
// Canonical Run242 declaration for the 0060c95c index cell (int storage; the
// unsigned view is bound there through /alternatename).
extern int DAT_0060c95c;
}
