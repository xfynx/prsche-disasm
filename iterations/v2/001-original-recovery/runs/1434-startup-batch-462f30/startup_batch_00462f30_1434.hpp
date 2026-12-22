// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_state.hpp"
namespace porsche {
extern std::uint32_t table_00627e80[256];
extern void* table_00627ea0[256];
extern std::uint32_t table_00627ea4[256];
extern std::uint32_t table_00627efc[256];
extern std::uint8_t table_00627f40[256];
extern void* context_slot_00628938;
extern std::uint32_t state_006280e0;
extern std::uint32_t state_006280e4;
extern std::uint32_t state_006280e8;
extern std::uint32_t state_006280ec;
extern std::uint32_t state_006280f0;
extern std::uint32_t state_006280f8;
extern std::uint32_t state_006280fc;
extern std::uint32_t state_00628100;
extern std::uint32_t entry_count_00606850;
extern std::uint32_t flag_00606ad4;
extern std::uint32_t mode_005e99f4;
extern std::int32_t count_005e8bfc;
extern std::uint32_t array_005e8c00[16];
extern std::uint32_t table_00658294[2048];
void* __fastcall context_entry_create_00471a50(void* self, void* unused_edx, std::uint32_t);
std::uint32_t __cdecl frame_query_0046d960();
std::uint32_t __cdecl frame_value_0046d890();
void __cdecl resource_notify_00413960(std::uint32_t);
void __cdecl startup_route_call_00465790(std::uint32_t, std::uint32_t);
void __cdecl startup_route_call_00463c30();
void __cdecl math_helper_00532a40(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __cdecl math_helper_00532300(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __cdecl math_helper_00532470(std::uint32_t, std::uint32_t, std::uint32_t);
void __fastcall math_helper_00539bd0(void* self, void* unused_edx, std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t);
void __fastcall math_helper_00539d40(void* self, void* unused_edx, std::uint32_t, std::uint32_t);
void __cdecl startup_frame_call_004a4810(std::uint32_t);
void __cdecl startup_route_call_00462f30(std::uint32_t index);
}
