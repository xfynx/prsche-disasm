// Owner declarations for Run1678 (boundary of 0042f3a0).
// Canonical porsche/ declaration reused:
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//             (same VA also declared as render_allocate_0059ef90,
//             render_display_allocate_0059ef90 and startup_network_allocate
//             in other canonical headers; admitted build defines this one)
// Cells with competing owners / reused shapes:
//   005b3060  data_005b3060[16] (Run1663 dword-array shape; conflicts:
//             Run1153/Run1471 float scalar, Run1167 uint32 scalar)
//   005ccf94  data_005ccf94[16] (reused Run1663 shape; no competing owner)
//   005ccfcc, 005ccfd4, 005ccfe0, 005ccfe4  new dword arrays with no prior owner
//   005e8e2c  data_005e8e2c[16] (dword/pointer array; conflicts:
//             session_ext_primary_list_005e8e2c[64] in Run896/Run1287,
//             startup_object_list_005e8e2c pointer in admitted Run1570 and
//             Run1429, data_005e8e2c[] / [0x400] in Run1144/Run1568)
//   00628a28  data_00628a28[16] (Run1663 dword-array shape; conflicts:
//             startup_night_shape_enabled_00628a28 uint16 in Run649/Run795/
//             Run1285/Run869, data_00628a28 int16 in Run1463/Run1464, and the
//             00628a20 struct +0x08 view in Run795)
//   0065741c  data_0065741c (dword selector; conflicts: data_0065741c[0x400]
//             in Run1567/Run1568, uint32 pointer data_0065741c in Run1580,
//             startup_0065741c in Run1645, and application_state_006573e8
//             word index 0x0065741c in source/recovered application_globals)
//   00657dfc, 00657e00  data_*[16] reused Run1663 shapes; no competing owner
//   00657e04, 00657e08, 00657e0c, 00657e10  new scalar dword cells, no prior
//             owner found
// Literal-only operands without a data owner (left as original literals):
//   005b3098 (vtable address stored to receiver), 00420760 and 00420bd0
//   (code addresses pushed as arguments)
// Unowned callees with transport-only declarations (11 distinct):
//   00420490, 004204b0, 004204f0, 004205e0, 00420600, 00420900, 00420bd0,
//   00420c80, 004212a0, 0042f590, 00430ed0.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern std::uint32_t data_005b3060[16];
extern std::uint32_t data_005ccf94[16];
extern std::uint32_t data_005ccfcc[16];
extern std::uint32_t data_005ccfd4[16];
extern std::uint32_t data_005ccfe0[16];
extern std::uint32_t data_005ccfe4[16];
extern std::uint32_t data_005e8e2c[16];
extern std::uint32_t data_00628a28[16];
extern std::uint32_t data_0065741c;
extern std::uint32_t data_00657dfc[16];
extern std::uint32_t data_00657e00[16];
extern std::uint32_t data_00657e04;
extern std::uint32_t data_00657e08;
extern std::uint32_t data_00657e0c;
extern std::uint32_t data_00657e10;

unsigned int __cdecl sink_00420490();
unsigned int __cdecl sink_004204b0();
unsigned int __cdecl sink_004204f0();
unsigned int __cdecl sink_004205e0();
unsigned int __cdecl sink_00420600();
unsigned __int64 __cdecl sink_00420900();
unsigned __int64 __cdecl sink_00420bd0();
unsigned __int64 __cdecl sink_00420c80();
unsigned int __fastcall sink_004212a0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9, std::uint32_t a10, std::uint32_t a11, std::uint32_t a12,
    std::uint32_t a13, std::uint32_t a14, std::uint32_t a15, std::uint32_t a16,
    std::uint32_t a17, std::uint32_t a18, std::uint32_t a19, std::uint32_t a20,
    std::uint32_t a21, std::uint32_t a22, std::uint32_t a23, std::uint32_t a24);
void __fastcall sink_0042f590(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2);
unsigned int __fastcall sink_00430ed0(void* self, void* unused_edx,
    std::uint32_t a1, std::uint32_t a2, std::uint32_t a3, std::uint32_t a4,
    std::uint32_t a5, std::uint32_t a6, std::uint32_t a7, std::uint32_t a8,
    std::uint32_t a9);
}
