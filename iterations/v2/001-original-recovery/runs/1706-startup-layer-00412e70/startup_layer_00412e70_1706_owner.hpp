// Owner declarations for Run1706 (boundary of 00412e70).
// Requested ?callee_00412e70@porsche@@YIIPAX0@Z (unsigned int __fastcall(
// void*,void*)) matches the body: ECX/EDX are not read, no stack argument is
// consumed, EAX is left as an unsigned result and the exit is a plain ret.
// Data cells with prior owners / competing owners:
//   005e9548  data_005e9548 (uint16; Run1632 owner spelling)
//   005e954c  data_005e954c[0x20] (uint32; Run1591 and other owners)
//   005e95cc  data_005e95cc[2] (indexed pair; conflicts: Run1632 declares
//             005e95cc and 005e95d0 as two separate uint32 scalars)
//   005e95d4  data_005e95d4[0x24] (uint32; Run1632 owner spelling)
//   005e9668  data_005e9668[] (uint32 BSS table base; Run1632 owner spelling
//             with extent 0xd0 dwords). The body also views offsets +0x280
//             (005e98e8, 0x20 dwords), +0x300 (005e9968, 0x10 dwords) and
//             +0x340 (005e99a8 end pointer), and its 00658084==1 path advances
//             ESI by an extra 0x140 per outer pass, so the proof fixture uses
//             a padded contiguous block while the owned extent remains 0xd0.
//             Conflicts: Run1662 declares 005e98e8 and the later 005e98ec..
//             005e9964 cells as individual uint32 scalars; 005e9968 and
//             005e99a8 have no prior owner found.
//   005e99b8  data_005e99b8 (uint32 scalar; conflicts: Run400
//             frame_reset_source_005e99b8 scalar and Run1567
//             data_005e99b8[0x400])
//   005e99bc  data_005e99bc[2] (indexed pair; conflicts: Run1632 declares
//             005e99bc and 005e99c0 as two separate uint32 scalars)
//   005e99dc  startup_tag_005e99dc (StartupTag_1645 two uint32 cells; Run1645
//             owner spelling; body writes one byte into each cell)
//   00658084  startup_00658084 (uint32 scalar; conflicts: canonical
//             global_00658084 reference alias in application_globals.cpp backed
//             by application_state_006573e8 arena, Run1642
//             startup_count_00658084, and Run1567/Run1568 array/global views)
//   005cc5cc  handler_table_005cc5cc[18] (six 12-byte read-only input-handler
//             records {fn, fn2, name} for Analog/Button/Key/Intface/Pov and an
//             unnamed sixth record; no prior source owner found)
// Literal-only operands without a data owner: none (the body stores no
// constant addresses; all absolute operands are mapped data cells/table).
// Unowned callee with transport-only declaration:
//   00411910  sink_00411910 (cdecl no stack arguments, plain ret; 196 B
//             unindexed by any provider)
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint16_t data_005e9548;
extern std::uint32_t data_005e954c[0x20];
extern std::uint32_t data_005e95cc[2];
extern std::uint32_t data_005e95d4[0x24];
extern std::uint32_t data_005e9668[];
extern std::uint32_t data_005e99b8;
extern std::uint32_t data_005e99bc[2];
struct StartupTag_1645 {
    std::uint32_t text_a;
    std::uint32_t text_b;
};
extern StartupTag_1645 startup_tag_005e99dc;
extern std::uint32_t startup_00658084;
extern std::uint32_t handler_table_005cc5cc[18];

void __cdecl sink_00411910();
}
