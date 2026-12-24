// Owner declarations for Run1915 (boundary of 00414d30).
// Requested exact spelling in build-1855.log / build-1876.log:
//   ?sink_00414d30@porsche@@YAIPAX@Z
//   (unsigned int __cdecl porsche::sink_00414d30(void *)), confirmed UNDEF in
//   porsche_game_entry_bridges.lib of admitted a1876.
// The 49-byte body matches it: one cdecl stack argument (table pointer),
// one plain ret, EAX returns the table count from [table+4].
// No canonical porsche/ declaration exists for this body.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in source/recovered or runs/*/*.cpp (Run1668 only declares
// it as an unowned callee), and unresolved in build-1876.log.
// No absolute data cells. The single indirect call (call eax) goes through
// table entry offset +0x00 with its argument at +0x04, so the fixture binds
// that slot to a logging stub and no static data/call relocation exists.
// No direct named callees; no x87 use.
#pragma once
#include <cstdint>
