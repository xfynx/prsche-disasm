// Owner declarations for Run1768 (boundary of 00498220).
// Requested ?sink_00498220@porsche@@YAIXZ matches the body: cdecl with no
// arguments, plain ret, EAX holds the final loop index (0 when the second
// loop does not run). The body clears 00628f5c, then for each of the
// application_active_player_count_005e8b58 entries in data_005e8b34 whose
// byte +0x7f is non-zero clears the dword at +0x110c, then clears +0x110c on
// every entry of application_player_table_005e8c24 bounded by data_005e8b5c.
// Canonical porsche/ declarations reused: none (no porsche/ header declares
// these cells).
// Data cells and owner conflicts:
//   005e8b58  application_active_player_count_005e8b58 (int32; admitted
//             Run853 owner; same declaration reused by Run867/Run889/Run1084/
//             Run1085/Run1139/Run1427/Run1558). No conflicting owner found.
//   005e8b5c  data_005e8b5c (uint32; admitted Run1712 data owner; same
//             declaration in Run1139/Run1144). No conflicting owner found.
//   005e8b34  pointer table. Bound as std::uint32_t data_005e8b34[64]
//             (Run1688 neutral array shape and admitted-bridge data_005e8b34
//             spelling). Conflicts: Run1133 admitted bridge defines
//             std::uint32_t* data_005e8b34 = nullptr (same mangled symbol
//             3PAIA but 4-byte pointer variable), application_player_object_
//             table_005e8b34 as uint32[]/uint32[9] (Run691/Run779/Run831/
//             Run853/Run861/Run889/Run1007/Run1085/Run1139/Run1420/Run1435/
//             Run1514), void*[]/void** (Run1501/Run1570/Run1574),
//             startup_object_list_005e8b34[10] (Run1219/Run1229),
//             data_005e8b34[] (Run1084/Run1144), and the Run1537
//             alternatename bridge.
//   005e8c24  pointer table. Bound as void* application_player_table_005e8c24[16]
//             (Run1501/Run1703 spelling). Conflicts: Run1570/Run1574 define
//             void** application_player_table_005e8c24 = nullptr (same
//             mangled symbol 3PAPAXA but 4-byte pointer variable) and Ghidra
//             provisional DAT_005e8c24.
//   00628f5c  new owner data_00628f5c (uint32; Ghidra provisional DAT_00628f5c;
//             no canonical porsche/ declaration or prior C++ owner; no
//             conflicting owner found).
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t application_active_player_count_005e8b58;
extern std::uint32_t data_005e8b5c;
extern std::uint32_t data_005e8b34[64];
extern void* application_player_table_005e8c24[16];
extern std::uint32_t data_00628f5c;
}
