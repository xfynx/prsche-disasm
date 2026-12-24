// Owner declarations for Run1917 (startup layer 004599e0).
// Requested exact spelling in build-1855.log and build-1876.log:
//   ?callee_004599e0@porsche@@YIXPAX0@Z
//   (void __fastcall porsche::callee_004599e0(void*, void*))
// matches the 53-byte body: ECX is the output pointer receiver, EDX is
// ignored and overwritten, no stack arguments and a plain ret. It reads the
// canonical global 00627e18, loads the config pointer from [resource+0x104],
// checks dword [config+0xce8] in a signed pre-decrement loop that executes at
// most once, and in both the found and fallback paths recomputes index 0
// (found eax=0, fallback xor eax,eax); the computed pointer is always
// config+0xce8. It saves/restores ESI and writes dword [ECX] = config+0xce8.
// No calls, no x87 use and no other data cells.
// Reused canonical owner declaration:
//   00627e18  runs/882-flare-cleanup-slots/flare_cleanup_slots_882.hpp
//             extern void* scene_flare_resource_00627e18 (defined in
//             Run882, reused by Run885/Run913 scene flare ctor).
// Data-cell identity conflict recorded (Ghidra globals.jsonl Run179):
//   00627e18  identity Global::DAT_00627e18, conflict=True: int for
//             consumers 00459630/00459950/004599e0/00459a20 versus
//             undefined4 for 00459600/0045d800. All are the same 4-byte
//             pointer-shaped storage at the same address; canonical C++
//             owner is void* scene_flare_resource_00627e18. No competing
//             C++ owner exists and no new storage is created.
// No unowned callee and no other data cell.
#pragma once
#include <cstdint>
#include "flare_cleanup_slots_882.hpp"
