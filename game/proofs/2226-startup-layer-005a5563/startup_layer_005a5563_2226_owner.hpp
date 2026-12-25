// Owner declarations for Run2226 (body of 005a5563).
//
// Original body 005a5563..005a5624 (194 bytes, pinned in scope-evidence.json):
//   cdecl seven stack dwords at [ebp+8..+0x20] = year, month, day, hour,
//   minute, second, status; plain RET (caller cleans 0x1c); EAX result.
//   sub ebx=year-1900; reject unless 70 <= ebx <= 138 (signed) -> EAX=-1.
//   esi=month_table[month]+day; leap if (ebx & 3)==0 && month > 2 -> ++esi.
//   call 005ac154; days=ebx*365 + esi + ((ebx-1)>>2);
//   seconds=(((days*24 + hour)*60 + minute)*60 + time_zone_bias_005e6160)
//     + second + 0x7c558180; saved at [ebp+8];
//   status == 1 -> add time_dst_bias_005e6168;
//   status == -1 && time_dst_enabled_005e6164 != 0 -> call 005ac409(&local
//     [ebp-0x24]), pop ecx; if result != 0 -> add time_dst_bias_005e6168;
//   return seconds; leave; ret.
// Exact frontier symbol (build-game-2216.log line 158, requested by Run2214
// 005a17eb): ?time_value_005a5563@porsche@@YAIIIIIIII@Z
//   unsigned int __cdecl time_value_005a5563(unsigned int year,
//       unsigned int month, unsigned int day, unsigned int hour,
//       unsigned int minute, unsigned int second, unsigned int status)
// Caller 005a17eb pushes status then second/min/h/sec/day/month/year and
// cleans with add esp,0x1c, matching the body.
//
// New data cells (no prior C++ owner in functions.json, non-probe
// source/recovered, runs/*/*.cpp/hpp or admitted headers):
//   005e6244 month_day_table_005e6244 (14 signed dwords in .data from
//            005e6244..005e6278, raw PE values:
//            365,-1,30,58,89,119,150,180,211,242,272,303,333,364).
//            This body indexes [month*4+005e6244]; month 1..12 reads indices
//            1..12 (-1,30,58,89,119,150,180,211,242,272,303,333), i.e. day
//            of year = table[month]+day (Jan1=-1+1=0). No month validation in
//            this body. Ghidra label DAT_005e6244; also read by 005ac5d6.
//   005e6160 time_zone_bias_005e6160 (signed dword in .data; raw PE 0x7080 =
//            28800). Ghidra DAT_005e6160; also written by 005ac182.
//   005e6164 time_dst_enabled_005e6164 (signed dword in .data; raw PE 1).
//            Ghidra DAT_005e6164; written by 005ac182, read by 005ac42a.
//   005e6168 time_dst_bias_005e6168 (signed dword in .data; raw PE
//            0xfffff1f0 = -3600). Ghidra DAT_005e6168; written by 005ac182,
//            read by 005ac5d6.
//
// New unowned direct callees exposed on admission (no prior canonical owner):
//   005ac154 callee_005ac154 (void __cdecl(void)): 46 bytes, plain RET; reads/
//            writes [006aff90], calls 005a4ba4(0xb), optionally 005ac182, then
//            005a4c05(0xb). Only caller in index 005a5563 plus 005a8d49.
//   005ac409 callee_005ac409 (unsigned int __cdecl(void* out)): 33 bytes,
//            plain RET, one stack arg (caller cleans); calls 005a4ba4(0xb),
//            005ac42a(out), 005a4c05(0xb); returns EAX=005ac42a result.
//
// Target owner conflicts: 005a5563 absent from source/recovered/functions.json
// and non-probe source/runs; Run2214 declares the exact same cdecl signature
// and its fixture stub, and build-game-2216.log line 158 is the unresolved
// reference. No ABI correction.
#pragma once
#include <cstdint>

namespace porsche {
extern std::int32_t month_day_table_005e6244[14];
extern std::int32_t time_zone_bias_005e6160;
extern std::int32_t time_dst_enabled_005e6164;
extern std::int32_t time_dst_bias_005e6168;
void __cdecl callee_005ac154(void);
unsigned int __cdecl callee_005ac409(void* out);
}
