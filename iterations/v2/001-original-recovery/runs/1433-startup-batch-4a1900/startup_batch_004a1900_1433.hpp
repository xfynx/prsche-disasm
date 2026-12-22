// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t startup_word_00606ae0;
extern std::int32_t startup_flag_006573f8;
extern const float float_table_005d0d50[64];
extern const float float_table_005d0e4c[64];
extern const float const_005b23f0;
extern const float const_005b23f4;
extern const float const_005b23f8;
extern const float const_005b2400;
extern const float const_005b241c;
extern const float const_005b24a8;
extern const float const_005b25bc;
extern const float const_005b2608;
extern const float const_005b27a4;
extern const float const_005b3284;
extern const float const_005b4a0c;
extern const float const_005b4a98;
extern const float const_005b4a9c;
std::uint32_t __fastcall startup_frame_helper_00473330(void* self, void* unused_edx, std::uint32_t, std::uint32_t);
float __cdecl startup_frame_float_00493b30(std::uint32_t);
void __cdecl session_tick_call_004a1900(void* frame);
}
