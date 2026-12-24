// Owner declarations for Run1887 (boundary of 0056ca00).
// Requested exact spelling in build-1846.log / build-1855.log:
//   ?sink_0056ca00@porsche@@YAHIII@Z
//   (int __cdecl porsche::sink_0056ca00(unsigned int,unsigned int,unsigned int))
// The body matches it: three cdecl stack arguments, plain ret, returning the
// inner call's EAX. The body itself cleans its five pushed inner arguments.
// Direct callee (unprovided in the admitted source tree; registered Run662
// partial provider, not yet admitted):
//   00567550  audio_service_stream_start_00567550(uint,uint,uint,uint,uint)
//             -> int32, cdecl, canonical Run662 spelling. Ghidra
//             prototypes.h infers __stdcall for FUN_00567550; this call site
//             cleans 0x14 bytes after five pushes, proving cdecl RET0 and
//             matching the Run662 declaration (recorded conflict, not
//             silently resolved).
// No canonical porsche/ header declaration was found for the callee.
// No data cells, no branches and no x87 use.
#pragma once
#include <cstdint>
namespace porsche {
std::int32_t __cdecl audio_service_stream_start_00567550(
    std::uint32_t channel_tag,
    std::uint32_t stream_flags,
    std::uint32_t arg2,
    std::uint32_t offset_or_size,
    std::uint32_t arg4);
}
