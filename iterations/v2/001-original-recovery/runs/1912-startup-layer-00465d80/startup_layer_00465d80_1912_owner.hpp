// Owner declarations for Run1912 (boundary of 00465d80).
// Requested exact spelling in build-1855.log / build-1876.log:
//   ?startup_vtable_callee_00465d80@porsche@@YAHH@Z
//   (int __cdecl porsche::startup_vtable_callee_00465d80(int)), confirmed
//   UNDEF in porsche_game_entry_bridges.lib of admitted a1876.
// The 47-byte body matches it: one cdecl stack argument (unused), one plain
// ret, returns EAX. No canonical porsche/ declaration exists for this body.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in source/recovered or runs/*/*.cpp (Runs 1452/1454/1457/
// 1466 only declare it as an unowned vtable callee), and unresolved in
// build-1855.log and build-1876.log.
// Canonical porsche/ declaration reused:
//   00628c70  porsche/startup_services.hpp startup_network_00628c70 (void*;
//             admitted porsche_original.lib defines ?startup_network_00628c70
//             @porsche@@3PAXA).
// Data-cell owner conflicts recorded:
//   00628c70  startup_network_00628c70 (void*, canonical) vs
//             application_core_address_00628c70 (Run1566/Run1567
//             uint32[0x400]) vs data_00628c70 (Run1153 unsigned int scalar,
//             Run1626 uint32 scalar); porsche/application_context_core_candidate
//             .hpp also declares an address-view function of that name.
//             Bound here as the canonical void* cell.
//   00606858  admitted build defines ?replay_mode_flag_00606858@porsche@@3IA
//             (porsche_game_entry_bridges.lib SECT4) while
//             ?startup_view_index_00606858@porsche@@3IA stays UNDEF and is
//             bound to it by /alternatename in Run1855/Run1873. Prefer the
//             defined spelling replay_mode_flag_00606858; conflict:
//             startup_view_index_00606858 (Run1410/Run1695 uint32).
//   0065741c  admitted build defines ?data_0065741c@porsche@@3PAIA
//             (porsche_game_entry_bridges.lib, Run1580 pointer storage) and
//             binds ?data_0065741c@porsche@@3IA and ?startup_0065741c@
//             porsche@@3IA to it through /alternatename (Run1712). Prefer the
//             defined pointer spelling data_0065741c (std::uint32_t*);
//             conflicts: data_0065741c uint32 scalars (Run1678/Run1703/
//             Run1789/Run1801), startup_0065741c (Run1645),
//             data_0065741c[0x400] arrays (Run1567/Run1568), and
//             source/recovered application_globals application_state_006573e8
//             word index 0x0065741c.
// No direct or indirect callees; no x87 use.
#pragma once
#include <cstdint>
#include "porsche/startup_services.hpp"
namespace porsche {
extern std::uint32_t replay_mode_flag_00606858;
extern std::uint32_t* data_0065741c;
}
