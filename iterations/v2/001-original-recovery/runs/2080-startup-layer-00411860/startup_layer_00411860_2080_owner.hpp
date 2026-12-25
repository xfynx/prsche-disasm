// Owner declarations for Run2080 (boundary of 00411860).
// Requested exact symbol in build-2041.log:
//   ?sink_00411860@porsche@@YAII@Z
//   (unsigned int __cdecl porsche::sink_00411860(unsigned int))
// The 164-byte body at 00411860..00411904 matches that cdecl ABI: one stack
// argument, plain RET (caller cleans 4), returns the low 32 bits of the
// computed pointer base+0x20 in EAX. Run1772 declares the same symbol as
// unsigned int __cdecl sink_00411860(unsigned int), so no caller declaration
// needs alignment.
//
// Reused canonical provided callee:
//   00532e10  fe_input_getstate_00532e10(std::uint32_t index, std::uint32_t
//             mode) __cdecl, returns void*, RET cleanup 0
//             (porsche/fe_callbacks.hpp, admitted porsche_original.lib SECT6).
//             The body pushes mode 6 then (arg&0xff), matching this signature.
//             Same-VA declarations in input_state.hpp are separate probe
//             entry spellings input_negative_index_00532e10(int,uint32) and
//             input_unmapped_index_00532e10(uint32,uint32); the admitted
//             provider and this call site use fe_input_getstate_00532e10.
//
// Reused owned data cell:
//   005e8e80  data_005e8e80: 256 records of ten dwords (0x28 bytes) starting
//             at 005e8e80; arg&0xff selects record index, and fields at
//             +0x00..+0x20 receive base+4..base+0x24 while +0x24 receives
//             base (return of 00532e10). Record base +0x24 is the address
//             005e8ea4. Existing Run1764 owner declares data_005e8e80[0xa0]
//             (0x280 bytes, 16 records) cleared by 00411680; Run1780/Run1846
//             data owners define the symbol ?data_005e8e80@porsche@@3PAIA.
//             This body masks the index to 0xff and has no bounds check, so it
//             can reach offset 0xff*0x28+0x24 = 0x27fc; the fixture therefore
//             allocates 0xa00 dwords (0x2800 bytes) under the same symbol.
//   005e8ea4  existing Run1772 owner data_005e8ea4[] (also Run1846 symbol
//             ?data_005e8ea4@porsche@@3PAIA) names offset +0x24 inside each
//             0x28-byte record. Owner conflict recorded: Run1772 treats
//             005e8ea4 as the slot-table base for its 0x28-stride pointer read,
//             while this body writes that same cell as field +0x24 of the
//             record based at 005e8e80. This packet binds all ten cells as
//             offsets from canonical table base data_005e8e80; the admitted
//             data_005e8ea4 symbol remains a competing alias owner.
// No other data cells. No unowned direct callees: admission exposes none.
#pragma once
#include <cstdint>
#include "porsche/fe_callbacks.hpp"
namespace porsche {
extern std::uint32_t data_005e8e80[];
}
