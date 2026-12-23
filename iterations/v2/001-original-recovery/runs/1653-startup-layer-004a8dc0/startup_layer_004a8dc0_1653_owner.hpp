// Owner declarations for Run1653. The 0x80-byte descriptor table at
// 006564a8 has no C++ owner; the end cell 00656528 is also owned elsewhere as
// application_audio_records_00656528[32] (0x18-byte records).
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t data_006564a8[0x20];
extern std::uint32_t data_00656528[1];
extern std::uint32_t application_page_size_006af3f8;
unsigned int __cdecl timed_callbacks_005366e0(std::uint32_t);
}
