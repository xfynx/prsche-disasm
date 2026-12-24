// Owner declarations for Run1908 (boundary of 0056ca20).
// Requested exact spelling in build-1855.log / build-1875.log:
//   ?sink_0056ca20@porsche@@YAIIPBXIIPAXI@Z
//   (unsigned int __cdecl porsche::sink_0056ca20(unsigned int,void const *,
//    unsigned int,unsigned int,void *,unsigned int))
// The body matches that ABI: six cdecl stack arguments, a plain RET, and it
// returns the direct callee's EAX.
// Direct callee reused from Run559/Run561 (admitted in
// porsche_game_entry_bridges.lib, SECT5):
//   005673d0  application_audio_stream_create_005673d0
//             Exact admitted symbol:
//             ?application_audio_stream_create_005673d0@porsche@@YAHPAEIIIIII@Z
//             (int __cdecl(unsigned char *,unsigned int,unsigned int,
//              unsigned int,unsigned int,unsigned int,unsigned int)).
//             Existing declaration in Run559 audio_stream_service_559.hpp /
//             Run561 audio_stream_creation_561.cpp has the same seven-argument
//             cdecl ABI; no canonical porsche/ header declares it and no
//             competing owner was found.
// No data cells and no data owner conflicts.
#pragma once
#include <cstdint>
namespace porsche {
std::int32_t __cdecl application_audio_stream_create_005673d0(
    std::uint8_t* storage,
    std::uint32_t arg1,
    std::uint32_t arg2,
    std::uint32_t arg3,
    std::uint32_t arg4,
    std::uint32_t arg5,
    std::uint32_t arg6);
}
