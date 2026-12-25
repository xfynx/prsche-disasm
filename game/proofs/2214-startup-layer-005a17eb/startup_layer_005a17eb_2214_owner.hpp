// Owner declarations for Run2214 (body of 005a17eb).
//
// Original body 005a17eb..005a18c6 (220 bytes, SHA-256
// 2f7882153d546ab533c99c9e7f0db9eb6aa7b5fc031450ce002412244c1de13e):
//   push ebp; mov ebp,esp; sub esp,0xcc
//   GetLocalTime(&stack[ebp-0x10]) via indirect [005b2250]
//   GetSystemTime(&stack[ebp-0x20]) via indirect [005b224c]
//   compare system minute/hour/day/month/year words at [ebp-0x16],
//     [ebp-0x18], [ebp-0x1a], [ebp-0x1e], [ebp-0x20] against cached words
//     at 006afca2, 006afca0, 006afc9e, 006afc9a, 006afc98
//   if all five equal: eax=[006afc90] (cached status), skip update
//   else: GetTimeZoneInformation(&stack[ebp-0xcc]) via indirect [005b2248];
//     eax==-1 -> eax=-1; eax==2 && word[ebp-0x32]!=0 && dword[ebp-0x24]!=0
//         -> eax=1; otherwise eax=0;
//     copy 16 bytes (4 movsd) from [ebp-0x20] (SYSTEMTIME) to 006afc98;
//     store eax at 006afc90
//   push eax (status); push local wSecond [ebp-4], wMinute [-6], wHour [-8],
//     wDay [-0xa], wMonth [-0xe], wYear [-0x10]; call 005a5563;
//     add esp,0x1c; ecx=[ebp+8]; if ecx!=0 [ecx]=eax; leave; ret.
//
// Real ABI of the target body: unsigned int __cdecl sink_005a17eb(
//   unsigned int out_slot) at the frontier mangling
//   ?sink_005a17eb@porsche@@YAII@Z (build-game-2193.log lines 122/123),
// with the single stack dword semantically a nullable std::uint32_t* output
// pointer: the body tests [ebp+8] and writes the result dword only when
// non-NULL. Callers push 0 at 00428c25, 004e317b, 004f7db3 and the shadow
// slot for 004180fa, or &local_dword at 00492d36; all use cdecl stack cleanup
// (plain RET in body). On x86 the unsigned-int and pointer forms occupy the
// same 4-byte stack slot, so the requested frontier spelling is ABI-compatible;
// no symbol correction is required. No x87 instructions in the target.
//
// New data-cell declarations (all non-file-backed BSS; no prior C++ owner in
// functions.json, non-probe source/recovered, runs/*/*.cpp/hpp or admitted
// porsche/ headers; Ghidra label width conflicts recorded):
//   006afc90 time_cache_status_006afc90 (32-bit cached status; Ghidra
//            DAT_006afc90 undefined4).
//   006afc98 time_cache_systemtime_006afc98 (16-byte SYSTEMTIME-shaped cache;
//            base written by four movsd stores from the GetSystemTime buffer;
//            word compares read +0/+2/+6/+8/+0xa). Ghidra labels the same
//            bytes as 1-byte DAT_006afc98/9c/a0/a4 and DAT_006afc98+2/
//            DAT_006afc9c+2/DAT_006afca0+2; width conflict with the dword
//            copy and word compares here.
//   005b2250 time_local_time_import_005b2250 (IAT pointer cell; raw PE dword
//            0x001ca8cc; Ghidra PTR_GetLocalTime_005b2250 -> KERNEL32
//            GetLocalTime). No C++ storage owner found.
//   005b224c time_system_time_import_005b224c (raw PE dword 0x001ca8bc;
//            Ghidra PTR_GetSystemTime_005b224c -> KERNEL32 GetSystemTime).
//            No C++ storage owner found.
//   005b2248 time_zone_info_import_005b2248 (raw PE dword 0x001ca8a2;
//            Ghidra PTR_GetTimeZoneInformation_005b2248 -> KERNEL32
//            GetTimeZoneInformation; also read by 005ac1d0). No C++ storage
//            owner found.
//
// Unowned direct callee exposed on admission (no definition in
// functions.json, non-probe source/recovered or runs/*/*.cpp/hpp; Ghidra
// FUN_005a5563, 194-byte body 005a5563..005a5624, automatic signature
// undefined(void)):
//   005a5563 time_value_005a5563: real ABI unsigned int __cdecl(
//            unsigned int year, unsigned int month, unsigned int day,
//            unsigned int hour, unsigned int minute, unsigned int second,
//            unsigned int status) -- seven stack dwords, plain RET (caller
//            cleans 0x1c), EAX result. Its body validates year-1900 in
//            [0,138], uses leap/month tables, calls 005ac154, 005ac409 and
//            reads cells 005e6244/005e6160/005e6164/005e6168; all of that is
//            outside this packet and is exposed for future admission.
//
// Target owner conflicts: 005a17eb is absent from source/recovered/
// functions.json and has no non-probe definition in source/recovered or
// runs/*/*.cpp/hpp. Callers Run1697 (00428940) and Run1707 (00417a60) already
// declare the same unsigned int __cdecl(std::uint32_t) spelling and push 0;
// build-game-2193.log records both unresolved references. No production build
// file or canonical header is modified.
#pragma once
#include <cstdint>

namespace porsche {
extern std::uint32_t time_cache_status_006afc90;
extern std::uint16_t time_cache_systemtime_006afc98[8];
extern void (__stdcall* time_local_time_import_005b2250)(void*);
extern void (__stdcall* time_system_time_import_005b224c)(void*);
extern std::uint32_t (__stdcall* time_zone_info_import_005b2248)(void*);

unsigned int __cdecl time_value_005a5563(
    unsigned int year, unsigned int month, unsigned int day,
    unsigned int hour, unsigned int minute, unsigned int second,
    unsigned int status);
}
