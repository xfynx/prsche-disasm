// Owner declarations for Run2152 (boundary of 00505820).
// Requested exact symbol in build-2135.log:
//   ?startup_vtable_callee_00505820@porsche@@YIXPAX00@Z
//   (void __fastcall porsche::startup_vtable_callee_00505820(void*, void*,
//    void*))
// The 288-byte body 00505820..00505940 matches the requested fastcall ABI:
// ECX is the receiver (a 12-byte vector {begin,end,capacity_end}), EDX is
// ignored, one stack dword is read at [esp+0x14] as the inserted element
// pointer, and both exits use ret 4 (void return). Caller declaration Run1470
// uses the exact same symbol and ABI; no caller declaration needs alignment.
// The target was unprovided: absent from source/recovered/functions.json, no
// real definition in non-probe source/recovered or runs/*/*.cpp (Run1470 only
// declares and calls it), and UNDEF in the admitted a2135 libraries. No
// canonical porsche/ declaration exists for this VA.
//
// Reused provided callees (all defined in admitted a2135 libraries):
//   004211d0 application_context_member_storage_004211d0 (canonical
//            porsche/application_context_base.hpp; void* __cdecl(uint32 bytes,
//            uint32 mode); SECT6 in porsche_original.lib; body aliases in
//            context_effects.hpp are declarations, not competing definitions).
//            The body calls it as cdecl with two stack dwords (size, 0).
//   00436710 sim_teardown_copy_dwords_00436710 (Run813; cdecl
//            uint32_t*(const uint32_t* src_begin, const uint32_t* src_end,
//            uint32_t* dst), empty range returns dst else returns dst advanced
//            by copied dwords; SECT12 in porsche_game_entry_bridges.lib). The
//            original call sites push two additional stack words that the
//            admitted 3-parameter ABI ignores and the caller cleans with
//            add esp, 0x14; the declaration reuses the admitted 3-parameter
//            symbol.
//   0059ecd0 context_table_release_0059ecd0 (canonical
//            porsche/context_effects.hpp; void __cdecl(void* block); SECT9 in
//            porsche_original.lib).
//   005322b0 heap_enter_005322b0 and 005322c0 heap_leave_005322c0 (canonical
//            porsche/heap.hpp; void __cdecl(void* lock); SECT5/SECT6 in
//            porsche_original.lib). Conflicts recorded: splash_progress.hpp
//            declares splash_progress_enter_lock_005322b0 and
//            splash_progress_leave_lock_005322c0 for the same VAs; admitted
//            recovered-links defines both spellings.
// Unowned direct callees admission would expose: none.
//
// Data cell:
//   005e4fe8 heap_manager_005e4fe8 (Run1055 etc; void* pointer to the heap
//            manager context; admitted SECT4 symbol
//            ?heap_manager_005e4fe8@porsche@@3PAXA in
//            porsche_game_entry_bridges.lib). Owner-spelling conflicts
//            recorded: data_005e4fe8 (Run1146/Run1148/Run1151/Run1573),
//            startup_global_005e4fe8 (Run1268 uint32 view, Run1272 void*),
//            startup_heap_state_005e4fe8 (Run1644) and the canonical
//            application_context_heap_state_005e4fe8() accessor spelling
//            (admitted SECT9 function in the same bridge library). All alias
//            the one pointer cell; this packet reuses the admitted
//            heap_manager_005e4fe8 symbol.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
unsigned int* __cdecl sim_teardown_copy_dwords_00436710(
    const unsigned int* src_begin, const unsigned int* src_end,
    unsigned int* dst);
}
