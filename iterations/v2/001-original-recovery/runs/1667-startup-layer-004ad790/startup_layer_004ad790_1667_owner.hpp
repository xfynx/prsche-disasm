// Owner declarations for Run1667 (boundary of 004ad790).
// Callees:
//   00566ae0  Run607 provider audio_stream_service_ramp_00566ae0
//             (std::int32_t __cdecl(std::int32_t,std::int32_t,std::int32_t));
//             no porsche/ header exists.
//   00538040  Run638 provider render_seed_prng_next_00538040
//             (std::uint32_t __cdecl(void)); no porsche/ header exists.
//   005b2080  imported KERNEL32!GetTickCount IAT slot. porsche/object_update.hpp
//             names the typed platform boundary platform_get_tick_count();
//             the original body executes call dword ptr [0x5b2080], so the
//             fixture binds the 4-byte IAT cell as data_005b2080 and stores a
//             logging stub pointer in it.
// Data:
//   00656ab4  canonical Run478 owner audio_resource_query_root_00656ab4
//             (std::uint32_t cell holding the root pointer).
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t audio_resource_query_root_00656ab4;
extern std::uint32_t data_005b2080[0x400];
std::int32_t __cdecl audio_stream_service_ramp_00566ae0(std::int32_t slot,
                                                        std::int32_t ms,
                                                        std::int32_t target);
std::uint32_t __cdecl render_seed_prng_next_00538040();
}
