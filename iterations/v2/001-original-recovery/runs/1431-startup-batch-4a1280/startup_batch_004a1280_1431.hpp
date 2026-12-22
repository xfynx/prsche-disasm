// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern void* startup_table_root_00628960;
extern std::int32_t startup_table_bias_00658080;
extern const float const_005b273c;
extern const float const_005b23f8;
extern const float const_005b23f0;
extern const float const_005b2404;
extern std::uint32_t jump_table_004a14d4[13];
void __cdecl startup_frame_call_004a1280(void* frame, std::uint32_t value);
}
