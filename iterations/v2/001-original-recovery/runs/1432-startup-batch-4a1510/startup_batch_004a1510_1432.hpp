// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t startup_table_bias_00658080;
extern void* startup_table_root_00628960;
extern std::uint32_t element_table_00629540[2048];
extern void* object_table_00628bc0;
extern const float const_005b23f0;
extern const float const_005b24e8;
extern const float const_005b25e8;
extern std::uint32_t data_006559c8;
void __stdcall startup_frame_helper_00483590(std::uint32_t, std::uint32_t);
void __cdecl startup_frame_helper_004994f0(std::uint32_t);
void __cdecl startup_frame_helper_00499520(std::uint32_t);
float __cdecl startup_frame_float_004998c0(std::uint32_t, std::uint32_t);
void __cdecl startup_frame_call_0049a900(std::uint32_t, std::uint32_t, std::uint32_t);
void __cdecl startup_frame_call_0049ae30(std::uint32_t);
void __cdecl startup_frame_call_0049af70(std::uint32_t);
void __cdecl math_helper_00532300(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __cdecl math_helper_00532330(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __cdecl math_helper_00532360(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __cdecl math_helper_005328d0(std::uint32_t, std::uint32_t);
void __cdecl startup_frame_call_004a1510(void* frame);
}
