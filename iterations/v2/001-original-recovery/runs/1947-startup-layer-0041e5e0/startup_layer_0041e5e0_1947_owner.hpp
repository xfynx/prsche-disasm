// Owner declarations for Run1947 (boundary of 0041e5e0).
// Requested exact spelling in build-1877.log / build-1878.log / build-1879.log:
//   ?callee_0041e5e0@porsche@@YIIPAX0@Z
//   (unsigned int __fastcall porsche::callee_0041e5e0(void*, void*))
// The 53-byte body at 0041e5e0..0041e615 matches the requested ABI: ECX/EDX
// are not read, no stack argument is consumed, the exit is a plain ret, and
// EAX returns the addressed element pointer as an unsigned word. It resolves
// the element sim_lists_vec_0060c904->begin[DAT_0060c95c], decrements the
// signed dword at +0x44, stores it, then resolves the same element again and
// raises +0x44 to 1 when the signed comparison with 1 is not greater. No calls
// and no x87.
// Data cells reused:
//   0060c904  sim_lists_vec_0060c904 (Run813 canonical SimVector12_813*
//             shape, defined in admitted porsche_game_entry_bridges.lib
//             SECT4 as ?sim_lists_vec_0060c904@porsche@@3PAUSimVector12_813@1@A;
//             same shape reused by Run1613/Run1672/Run1911). Ghidra identity
//             conflict recorded: Global::DAT_0060c904 is marked conflict=True
//             with int* / undefined4* / undefined4 views; no competing C++
//             storage owner exists.
//   0060c95c  DAT_0060c95c (Run242 int storage; defined in admitted
//             porsche_game_entry_bridges.lib SECT4 as ?DAT_0060c95c@porsche@@3HA;
//             unsigned view bound through /alternatename; one C++ owner).
//             Ghidra int vs undefined4 view conflict recorded.
#pragma once
#include <cstdint>
namespace porsche {
struct SimVector12_813 {
    std::uint32_t begin;
    std::uint32_t end;
    std::uint32_t capacity_end;
};
extern SimVector12_813* sim_lists_vec_0060c904;
extern std::int32_t DAT_0060c95c;
}
