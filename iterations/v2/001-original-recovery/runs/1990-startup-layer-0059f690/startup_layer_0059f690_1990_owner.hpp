// Owner declarations for Run1990 (boundary of 0059f690).
// Requested exact spelling in build-1966.log:
//   ?sink_0059f690@porsche@@YIIPAX0I@Z
//   (unsigned int __fastcall porsche::sink_0059f690(void*, void*, unsigned int))
// The 100-byte body at 0059f690..0059f6f4 matches that ABI: ECX is the
// receiver, EDX is ignored, one stack argument is read at [esp+0x14] and
// popped by ret 4; EAX returns the count. Caller Run1685 declared the same
// unowned symbol.
// Behavior: reads flags=[self+4] (bit1 selects the self-relative base and
// bits 31:5 index the start), count=[self+8], index=[self+0xc]. It computes
// start = (bit1 ? self + index*16 : index) + (flags>>5)*16 and
// end = base + (count + (flags>>5))*16, then scans 16-byte records from start
// to end. For each record value=[esi]; when byte[esi+4]&1 is set the value is
// normalized as (value&0xffff2020)|0x2020; value == tag increments EAX.
// No data cells, no callees, no owner conflicts and no x87 use.
#pragma once
#include <cstdint>
namespace porsche {
unsigned int __fastcall sink_0059f690(void* self, void* unused_edx, std::uint32_t tag);
}
