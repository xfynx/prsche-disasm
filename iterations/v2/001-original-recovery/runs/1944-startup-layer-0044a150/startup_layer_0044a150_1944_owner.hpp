// Owner declarations for Run1944 (boundary of 0044a150).
// Requested exact spelling in build-1877.log / build-1878.log:
//   ?sink_0044a150@porsche@@YAXXZ
//   (void __cdecl porsche::sink_0044a150(void))
// The body matches it: no stack args, plain ret, no return value. It zeroes
// dword [00619764] and fills four 24-byte records at 00613e10..00613e6c
// (written as fields -4,0,+4,+8,+c from eax starting at 00613e14) with three
// zero dwords and pointer fields ecx=00613e70+0x1000*i and
// edx=00617e70+0x400*i for i=0..3.
// No canonical porsche/ declaration exists for this body.
// New single-block data owner for Ghidra cells 00613e10, 00613e14, 00613e70
// and 00617e70 (and the whole 00613e10..00618e6f 0x5060-byte region):
//   startup_pool_tables_00613e10[0x5060] (run-local std::uint8_t storage;
//   offsets, not separate host symbols, preserve the original 0x60/0x4060
//   address relations). No existing C++ provider/definition exists for these
//   cells. Ghidra globals.jsonl records no identity conflict on 00613e10,
//   00613e14, 00613e70 or 00617e70 (00613e10/00613e14 undefined4; 00613e70/
//   00617e70 undefined 1-byte), and 00613e10 also lists consumer 00449390.
// New owner for 00619764:
//   data_00619764 (std::uint32_t storage).
// Data-cell owner conflict recorded (Ghidra Run179 globals.jsonl/conflicts):
//   00619764  uint (consumer 00449390) vs undefined4 (consumer 0044a150);
//             marked conflict=True and excluded by Run184 as
//             conflicting_global_identity. No existing C++ provider/definition;
//             this packet declares data_00619764 without selecting either
//             Ghidra type as canonical beyond the 4-byte store.
// No direct callees.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint8_t startup_pool_tables_00613e10[0x5060];
extern std::uint32_t data_00619764;
void __cdecl sink_0044a150();
}
