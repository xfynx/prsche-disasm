// Owner declarations for Run2154 (boundary of 00479e90).
// Requested exact symbol in build-2135.log:
//   ?sink_00479e90@porsche@@YAIXZ
//   (unsigned int __cdecl porsche::sink_00479e90(void))
// Body 00479e90..00479fb4 uses no receiver/arguments, reads the admitted
// session_world_list_00628b74 global, walks rows and nested entries, and
// returns the row count in EAX via plain ret. ABI matches; no caller alignment.
// Data cells:
//   00628b74  session_world_list_00628b74 (std::uint32_t; admitted Run870
//             definition, reused by Run1800; no competing spelling found).
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t session_world_list_00628b74;
}