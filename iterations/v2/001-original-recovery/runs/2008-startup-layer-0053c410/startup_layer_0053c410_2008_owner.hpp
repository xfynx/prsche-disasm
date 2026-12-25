// Owner declarations for Run2008 (boundary of 0053c410).
// Requested exact spelling in build-1966.log:
//   ?sink_0053c410@porsche@@YAXXZ
//   (void __cdecl porsche::sink_0053c410(void))
// The 125-byte body at 0053c410..0053c48d matches it: no stack arguments, no
// incoming register arguments are read, plain ret, and the computed EAX
// difference is caller-visible only as a discarded void return. No canonical
// porsche/ declaration exists for this VA.
// Canonical/prior transport declarations reused:
//   005b2140  global_memory_status_005b2140 (Kernel32 GlobalMemoryStatus IAT
//             cell, void (__stdcall*)(void* status); Run1895 spelling,
//             admitted a1966 porsche_original.lib wrapper uses the same cell;
//             Run494 spelling render_resource_global_memory_status_005b2140 is
//             a wrapper function, not a competing cell).
//   005b2008  reg_open_005b2008 (ADVAPI32 RegOpenKeyExA IAT cell, long
//             (__stdcall*)(void*,const char*,uint32,uint32,void**); Run1027).
//   005b2014  reg_query_005b2014 (ADVAPI32 RegQueryValueExA IAT cell, long
//             (__stdcall*)(void*,const char*,uint32*,uint32*,unsigned char*,
//             uint32*); Run1027 owner header/fixture).
//   005b200c  reg_close_005b200c (ADVAPI32 RegCloseKey IAT cell, long
//             (__stdcall*)(void*); Run1027).
// New data owners with no prior provider:
//   005bb948  perfstats_statdata_path_005bb948 (read-only NUL-terminated
//             string "PerfStats\\StatData", 18 chars + NUL; PE .rdata)
//   005bb938  vmm_cpglocked_name_005bb938 (read-only NUL-terminated string
//             "VMM\\cpgLocked", 13 chars + NUL; PE .rdata)
// The four IAT cells are platform import transport, not writable game data
// cells; no data-cell ownership conflict found for the two strings. No owner
// conflicts recorded.
#pragma once
#include <cstdint>
namespace porsche {
extern void (__stdcall* global_memory_status_005b2140)(void* status);
extern long (__stdcall* reg_open_005b2008)(void*, const char*, std::uint32_t,
                                           std::uint32_t, void**);
extern long (__stdcall* reg_query_005b2014)(void*, const char*, std::uint32_t*,
                                            std::uint32_t*, unsigned char*,
                                            std::uint32_t*);
extern long (__stdcall* reg_close_005b200c)(void*);
extern const char perfstats_statdata_path_005bb948[];
extern const char vmm_cpglocked_name_005bb938[];
}
