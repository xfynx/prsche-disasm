// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t flag_00606a98;
extern std::uint32_t flag_00606870;
extern std::uint32_t flag_00606ad4;
extern std::uint32_t mode_005e99b4;
extern std::uint32_t mode_005e99ac;
extern std::uint32_t mode_005e99b0;
extern float constant_005b23f8;
extern float constant_005b3e84;
extern float constant_005b23f4;
extern float constant_005b23f0;
extern std::uint32_t record_00627e80[256];
extern std::uint32_t record_00627e88[256];
extern std::uint32_t record_00627e8c[256];
extern std::uint32_t record_00627e90[256];
extern std::uint32_t record_00627e94[256];
extern std::uint32_t record_00627ea4[256];
extern std::uint32_t record_00627ea8[256];
extern std::uint32_t record_00627eac[256];
extern std::uint32_t record_00627ecc[256];
extern std::uint32_t record_00627ed0[256];
extern std::uint32_t record_00627ed4[256];
extern std::uint32_t record_00627efc[256];
extern std::int16_t record_00627f3c[512];
extern std::uint32_t table_005cf610[64];
void __cdecl math_helper_00532a40(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
void __cdecl math_helper_00532300(std::uint32_t,std::uint32_t,std::uint32_t,std::uint32_t);
void __cdecl startup_call_004611c0(std::uint32_t);
void __cdecl math_helper_005563d0(std::uint32_t,std::uint32_t,std::uint32_t);
void __cdecl math_helper_005564a0(std::uint32_t,std::uint32_t,std::uint32_t);
void __cdecl math_helper_00556560(std::uint32_t,std::uint32_t,std::uint32_t);
void __cdecl startup_route_call_00461a30(unsigned int index);
}
