// Owner declarations for Run1656. The cell at 00628bc0 is spelled data_00628bc0
// in the consolidated link (unsigned int*); the admitted libraries also define
// track_road_data_00628bc0 and object_table_00628bc0 for the same VA (conflict
// recorded in README). Callees reuse canonical porsche/ declarations.
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t* data_00628bc0;
void* __cdecl startup_network_allocate_0059ef90(std::uint32_t bytes);
void* __fastcall context_empty_range_00505810(void* object, void* unused_edx, std::uint32_t ignored);
}
