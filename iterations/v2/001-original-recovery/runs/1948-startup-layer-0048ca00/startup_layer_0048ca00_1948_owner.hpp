// Owner declarations for Run1948 (boundary of 0048ca00).
// Requested exact spelling in build-1877.log / build-1878.log / build-1879.log:
//   ?callee_0048ca00@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::callee_0048ca00(void*, void*))
// The 63-byte body at 0048ca00..0048ca3f matches it: the incoming ECX/EDX are
// overwritten/ignored, there are no stack arguments, the exit is either the
// tail jmp to 0048eb20 or a plain ret, and there is no return value. It reads
// startup_network_00628c70; when non-null, [ptr+8] non-zero and byte [ptr+0xbf]
// zero it tail-jumps to 0048eb20 with ECX=ptr and EDX unchanged. Otherwise it
// calls callee_00415e80(dword[data_0065741c], &startup_tag_005e99dc), then
// increments the dword at data_005cc818 and returns.
// Canonical porsche/ declaration reused:
//   00628c70  porsche/startup_services.hpp startup_network_00628c70 (void*;
//             admitted porsche_original.lib defines ?startup_network_00628c70@
//             porsche@@3PAXA). Owner conflicts recorded:
//             application_core_address_00628c70 (Run1566/Run1567 uint32[0x400]),
//             porsche/application_context_core_candidate.hpp address-view
//             function of that name, data_00628c70 (Run1153 unsigned int
//             scalar, Run1626 uint32 scalar), and Run1580 /alternatename view.
// Other data-cell owners / conflicts recorded:
//   0065741c  data_0065741c declared as std::uint32_t* (admitted
//             porsche_game_entry_bridges.lib defines
//             ?data_0065741c@porsche@@3PAIA from Run1580 pointer storage;
//             Run1712 binds scalar data_0065741c@@3IA and startup_0065741c
//             to it). Conflicts: data_0065741c[0x400] arrays (Run1567/Run1568),
//             startup_0065741c (Run1645), data_0065741c uint32 scalars
//             (Run1678/Run1688/Run1703/Run1789/Run1801), and the
//             application_state_006573e8 word index 0x0065741c view.
//   005e99dc  startup_tag_005e99dc (StartupTag_1645 two uint32 cells text_a
//             005e99dc/text_b 005e99e0; Run1645/Run1706 shape; admitted
//             bridge lib defines ?startup_tag_005e99dc@porsche@@3UStartupTag_
//             1645@1@A). No canonical porsche/ declaration; Ghidra records a
//             DAT_005e99dc undefined1 scalar view, no competing C++ storage.
//   005cc818  data_005cc818 declared as std::uint32_t* (admitted bridge lib
//             defines ?data_005cc818@porsche@@3PAIA from Run1580 pointer
//             storage). Conflicts: startup_flags_005cc818 (Run1641
//             StartupFlags_1641 struct, defined in the admitted bridge lib by
//             Run1735 data block; Run1645 StartupFlags_1645 view aliased to it
//             by Run1735), and data_005cc818[0x400] array (Run1567).
// Unowned callees with transport-only declarations:
//   00415e80  callee_00415e80 (unsigned int __cdecl(void*, void*); Run1645
//             stand-in; already unresolved in build-1879.log as
//             ?callee_00415e80@porsche@@YAIPAX0@Z)
//   0048eb20  callee_0048eb20 (void __fastcall(void*, void*); 715-byte body
//             0048eb20..0048edea, no provider in functions.json or runs; newly
//             exposed when this body is admitted)
#pragma once
#include <cstdint>
#include "porsche/startup_services.hpp"
namespace porsche {
struct StartupTag_1645 {
    std::uint32_t text_a;
    std::uint32_t text_b;
};
extern StartupTag_1645 startup_tag_005e99dc;
extern std::uint32_t* data_0065741c;
extern std::uint32_t* data_005cc818;
unsigned int __cdecl callee_00415e80(void* first, void* second);
void __fastcall callee_0048eb20(void* self, void* unused_edx);
}
