// Owner declarations for Run2142 (body of 00562340).
// Requested exact symbol in build-2135.log:
//   ?sink_00562340@porsche@@YAIPAX0I@Z
//   (unsigned int __cdecl porsche::sink_00562340(void*, void*, unsigned int))
// The 71-byte body 00562340..00562386 is a cdecl three-argument forwarder:
// it builds a 16-byte context local {arg1, arg2, arg3, 1}, pre-places the
// context pointer and resource_leaf_group_005df770 on the stack, pushes arg1
// as the path for file_device_name_00568e90 (only the top word, arg1, is
// consumed by that one-argument cdecl callee), discards that one argument,
// then pushes the returned device and file_save_callback_00562390 and calls
// resource_leaf_atomic_dispatch_00568d50(callback, device, group, &context).
// It cleans 0x20 stack bytes and returns EAX from 00568d50 with plain RET.
// The requested cdecl ABI matches the body and Run2106's caller declaration
// exactly; no ABI correction and no caller declaration needs alignment.
// Reused canonical declarations (defined by the admitted build):
//   00568e90 file_device_name_00568e90(const char*) uint32 cdecl
//            (porsche/files.hpp; exact symbol in porsche_game_entry_bridges.lib)
//   00568d50 resource_leaf_atomic_dispatch_00568d50(
//                ResourceLeafAtomicCallback, uint32 device, uint32 group, void*)
//            int cdecl (porsche/resource_leaf.hpp; exact symbol in
//            porsche_original.lib)
//   005df770 resource_leaf_group_005df770 uint32 (porsche/resource_leaf.hpp;
//            exact symbol in porsche_original.lib, initialized 0x64 by
//            source/recovered/Porsche.exe/resource_dispatch_globals.cpp).
//            Recorded owner conflict: Ghidra labels the cell DAT_005df770;
//            no competing C++ storage or spelling was found.
//   00562390 file_save_callback_00562390(uint32 group, void* context) int cdecl.
//            No porsche/ header exists; this run-local declaration matches the
//            exact provided symbol ?file_save_callback_00562390@porsche@@YAHIPAX@Z
//            defined by Run842 and porsche_game_entry_bridges.lib. No caller
//            declaration needs alignment.
// Unowned callees admission would expose: none; all direct callees are provided.
#pragma once
#include <cstdint>
#include "porsche/files.hpp"
#include "porsche/resource_leaf.hpp"
namespace porsche {
std::int32_t __cdecl file_save_callback_00562390(std::uint32_t group, void* opaque_context);
}
