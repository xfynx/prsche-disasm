// Owner declarations for Run1981 (boundary of 004dad30).
// Requested exact spelling in build-1966.log:
//   ?scene_tree_node_allocate_004dad30@porsche@@YIPAXPAX0PBX@Z
//   (void * __fastcall porsche::scene_tree_node_allocate_004dad30(
//        void *, void *, void const *))
// The 88-byte body is fastcall (ECX/EDX ignored) with one stack pointer
// argument and RET 4. It reads the heap manager pointer at 005e4fe8, takes the
// lock/list at heap_manager+0x28, enters the heap lock through heap_enter,
// ensures the free-list head at +0x50 is non-null by calling
// application_context_new_head(0x11, 0) when empty, pops the node at +0x50
// (new head = [node+4]), leaves the heap lock, copies 0x20 dwords (128 bytes)
// from the stack argument into node+0x10 with rep movsd, and returns the node
// pointer in EAX.
// Reused canonical provided callees:
//   005322b0 heap_enter_005322b0 (porsche/heap.hpp, void __cdecl(void*));
//            admitted porsche_original.lib defines
//            ?heap_enter_005322b0@porsche@@YAXPAX@Z (SECT5). Conflict
//            recorded: build-1966.log also carries unresolved sink_005322b0
//            from Run1637 (?sink_005322b0@porsche@@YAXPAX@Z).
//   005322c0 heap_leave_005322c0 (porsche/heap.hpp, void __cdecl(void*));
//            admitted porsche_original.lib defines
//            ?heap_leave_005322c0@porsche@@YAXPAX@Z (SECT6). Conflict
//            recorded: build-1966.log also carries unresolved sink_005322c0
//            from Run1637 (?sink_005322c0@porsche@@YAXPAX@Z).
//   0059eeb0 application_context_new_head_0059eeb0
//            (porsche/application_context_base.hpp,
//            void __cdecl(uint32 kind, uint32 slot)); admitted
//            porsche_original.lib defines
//            ?application_context_new_head_0059eeb0@porsche@@YAXII@Z (SECT4).
// Data-cell owners/conflicts:
//   005e4fe8 reused heap_manager_005e4fe8 (void*; Run1055/1058/1061/1062/
//            1066/1068/1069/1070/1071/1074/1075/1076/1077 spelling); admitted
//            porsche_game_entry_bridges.lib defines
//            ?heap_manager_005e4fe8@porsche@@3PAXA (SECT4, Run1068
//            closure_data_1068.cpp: void* heap_manager_005e4fe8 =
//            &application_heap_contexts). Conflicts recorded: admitted bridge
//            library also references a competing startup_global_005e4fe8 data
//            spelling; porsche/application_context_base.hpp exposes an
//            accessor function application_context_heap_state_005e4fe8()
//            reading this cell; Ghidra names it DAT_005e4fe8. PE file-backed
//            initial dword at 005e4fe8 is 0x005e3e18.
// No x87 use. Ghidra prototypes.h infers __stdcall for 004dad30; the body
// ends in RET 4 with fastcall receiver registers unused, matching the
// requested fastcall spelling.
#pragma once
#include <cstdint>
#include "porsche/heap.hpp"
#include "porsche/application_context_base.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
}
