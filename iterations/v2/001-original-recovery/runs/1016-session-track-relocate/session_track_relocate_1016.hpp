// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern void* track_road_data_00628bc0;
short __fastcall sector_range_test_00481400(void*,int unused_edx,int,int);
unsigned int __fastcall sector_track_relocate_00474440(void*,void*,const float*);
int __fastcall track_record_find_00481c80(void*,int unused_edx,int);
int __fastcall track_record_count_00481c60(void*);
int __fastcall track_record_query_004816c0(void*,int unused_edx,int,const float*,int);
int __fastcall track_record_nearest_004812c0(void*,int unused_edx,int,int,const float*,int);
}
