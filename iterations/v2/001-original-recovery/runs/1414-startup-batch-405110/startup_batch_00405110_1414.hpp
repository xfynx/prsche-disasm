// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t startup_time_00606ac4;
extern std::uint32_t startup_random_hi_005d102c;
extern std::uint32_t startup_random_lo_005d1028;
extern std::uint32_t startup_random_result_00655a0c;
extern float startup_speed_scale_005b253c;
extern float startup_interval_scale_005b2538;
extern std::uint32_t application_audio_source_storage_005e8bfc;
extern void* startup_view_table_005e8c00[];
extern void* startup_slot_table_005e6774[];
extern std::int32_t startup_counter_005e6654;
void __fastcall startup_403e40_call_00405110(void* self, void* unused_edx);
}
