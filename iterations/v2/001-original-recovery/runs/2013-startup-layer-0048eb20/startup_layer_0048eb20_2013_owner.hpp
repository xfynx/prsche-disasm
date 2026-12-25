// Owner declarations for Run2013 (boundary of 0048eb20).
// Requested exact symbol in build-1967.log:
//   ?callee_0048eb20@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::callee_0048eb20(void*, void*))
// The 715-byte body matches the requested ABI: ECX is the receiver (saved to
// ESI), EDX is ignored, there are no stack arguments, the exit is a plain ret
// with void return, and the body calls callee-pop (ret 4/ret 8/ret 12)
// endpoints with their original fastcall/stdcall ABIs. No ABI correction.
// Callers aligned with this mangling:
//   runs/1948-startup-layer-0048ca00/startup_layer_0048ca00_1948.cpp tail-jumps
//   to callee_0048eb20 with ECX=ptr and EDX unchanged (Run1948 fixture stubs
//   the same two-register ABI).
// Owner conflict recorded: source/recovered/functions.json has no entry for
// 0048eb20, and no run defines it; 0048eb20 is indexed (FUN_0048eb20) and only
// referenced as unresolved by the admitted Run1948 call site.
// Reused canonical porsche/ declarations (ABI matched to bodies):
//   porsche/network_workers_members.hpp:
//     00529050 network_member_end_00529050 (fastcall, ECX list, one stack
//              output pointer, ret 4, returns output pointer in EAX)
//     0050e140 network_member_copy_0050e140 (fastcall, ECX receiver, one
//              stack source pointer, ret 4, returns receiver in EAX)
//   porsche/network_services.hpp:
//     004c3150 network_services_begin_004c3150 (fastcall, ECX list, one stack
//              output pointer, ret 4, returns output pointer in EAX)
//     0048b660 network_services_unlink_0048b660 (fastcall, ECX list, two
//              stack args output/node, ret 8, returns output pointer in EAX)
// Unowned direct callees admission would expose:
//   00490320 callee_00490320: void __stdcall(void*, void*, void*) -- the
//            body ignores ECX/EDX, reads three stack args ([esp+0x14] byte
//            source, [esp+0x10] node/list pointer, [esp+8] output pointer)
//            and exits ret 0xc; the call site arranges the three stack slots
//            with prior thiscall leftovers plus one push. New unresolved name
//            ?callee_00490320@porsche@@YGXPAX00@Z.
//   0055d4d0 callee_0055d4d0: void __cdecl(void*, void*, unsigned int) -- body
//            reads [esp+4] object, [esp+8] pointer, [esp+0xc] value and exits
//            plain ret; caller executes add esp,0xc after the call. New
//            unresolved name ?callee_0055d4d0@porsche@@YAXPAX0I@Z.
//   00415e80 callee_00415e80: unsigned int __cdecl(void*, void*) -- already
//            unresolved in build-1967.log as
//            ?callee_00415e80@porsche@@YAIPAX0@Z (Run1645/Run1948 stand-in);
//            reused unchanged.
// Absolute data cells and recorded owner conflicts:
//   00657408 global_00657408 (uint32 read-only here): canonical
//            application_globals.cpp owner is a uint32 reference into the
//            application-state arena (symbol ?global_00657408@porsche@@3IA via
//            Run1575 /alternatename from ?global_00657408@porsche@@3AAIA).
//            Conflict recorded: Ghidra DAT_00657408; Run1567/1568/1645/1678
//            data_00657408 scalar/array/pointer variants; fe_tables.inc item
//            COMMSPOSITIONAL at VA 0x005d1f18 references it.
//   005e99dc startup_tag_005e99dc: StartupTag_1645 {uint32 text_a; uint32
//            text_b;} matching admitted bridge-lib symbol
//            ?startup_tag_005e99dc@porsche@@3UStartupTag_1645@1@A (same shape
//            as Run1645/Run1706/Run1948). Body reads byte 0..3 of text_a (dword
//            load plus [startup_tag_005e99dc+2/+3] byte loads and +0 byte load)
//            and pushes the struct address. Conflict recorded: Ghidra only
//            exposes DAT_005e99dc as undefined1 scalar; no canonical porsche/
//            header exists.
//   005b2080 data_005b2080[0x400]: imported KERNEL32!GetTickCount IAT cell
//            called as `call dword ptr [data_005b2080]`; admitted bridge lib
//            defines ?data_005b2080@porsche@@3PAIA (unsigned int* pointer
//            spelling), and Run1667/Run1566 bind the cell as data_005b2080.
//            Conflict recorded: Run1580 declares pointer data_005b2080;
//            Ghidra PTR_GetTickCount_005b2080; porsche/object_update.hpp names
//            the typed boundary platform_get_tick_count() (KERNEL32 import).
//   0065741c data_0065741c: std::uint32_t* pointer cell (admitted bridge lib
//            defines ?data_0065741c@porsche@@3PAIA; same declaration as
//            Run1948). Body loads the dword value and passes it as first arg.
//            Conflicts recorded: data_0065741c[0x400] arrays
//            (Run1567/Run1568), startup_0065741c (Run1645), data_0065741c
//            uint32 scalars (Run1678/Run1688/Run1703/Run1789/Run1801), and
//            application_state_006573e8 word-view 0x0065741c in
//            application_globals.cpp / application_services_next.cpp.
//   005cc81c sky_flag_005cc81c (uint8 read-only here): admitted bridge lib
//            defines ?sky_flag_005cc81c@porsche@@3EA (Run1089/Run1133).
//            Conflicts recorded: data_005cc81c pointer array (Run1567),
//            startup_gate_byte_005cc81c (Run481), and adjacent byte
//            sky_flag_005cc81d.
//   005cc818 data_005cc818: std::uint32_t* pointer cell (admitted bridge lib
//            defines ?data_005cc818@porsche@@3PAIA; same declaration as
//            Run1948). Body reads/stores the dword cell directly (inc). Owner
//            conflicts recorded: startup_flags_005cc818 StartupFlags_1641
//            struct (Run1641/Run1645/Run1735) and data_005cc818[0x400] array
//            (Run1567).
#pragma once
#include <cstdint>
#include "porsche/network_workers_members.hpp"
#include "porsche/network_services.hpp"
namespace porsche {
struct StartupTag_1645 {
    std::uint32_t text_a;
    std::uint32_t text_b;
};
extern std::uint32_t global_00657408;
extern StartupTag_1645 startup_tag_005e99dc;
extern std::uint32_t data_005b2080[0x400];
extern std::uint32_t* data_0065741c;
extern std::uint8_t sky_flag_005cc81c;
extern std::uint32_t* data_005cc818;
void __stdcall callee_00490320(void* first, void* second, void* third);
void __cdecl callee_0055d4d0(void* first, void* second, std::uint32_t third);
unsigned int __cdecl callee_00415e80(void* first, void* second);
}
