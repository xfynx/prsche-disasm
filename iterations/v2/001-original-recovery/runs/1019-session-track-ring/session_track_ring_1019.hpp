// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern const float track_distance_threshold_005b47d0;
extern const float track_ring_scale_005b47bc;
extern float track_ring_offset_00628bb8;
extern const float session_tick_scalar_005b2460;
extern const float rectangle_zero_005b23f8;
int __fastcall sector_record_adjust_00481190(void*,int unused_edx,const float*,int);
int __fastcall sector_ring_search_00481400(void*,int unused_edx,const float*,int);
float __cdecl track_record_distance_00481690(const float*,const float*);
}
