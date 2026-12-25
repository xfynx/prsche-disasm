// Owner declarations for Run2196 (body of 004406c0).
// Requested exact symbol (same three-argument fastcall shape declared by
// Run2189 for its exposed callee; exact mangled spelling verified with
// dumpbin /symbols):
//   ?callee_004406c0@porsche@@YIPAXPAX00@Z
//   (void* __fastcall porsche::callee_004406c0(void*, void*, void*))
// The 88-byte body 004406c0..00440717 matches the requested fastcall ABI:
// ECX is the receiver (ignored; overwritten before use), EDX is ignored,
// one stack pointer argument `key` is consumed by `ret 4`, and the popped
// node pointer is returned in EAX. The target was unprovided: absent from
// source/recovered/functions.json, no real definition in non-probe
// source/recovered or runs/*/*.cpp (Run2189 only declares and calls it at
// 004403ab, 004404ba and 004404d7; all three callers are in 004402f0),
// and unresolved in build-2172.log. No 3DNow!, no external handler jump, no
// mid-function entry and no overlapping or interior index entry; gen-body
// needed no supplement because the automatic-index extent matches the
// SHA-checked file-backed PE bytes (88 bytes, hash pinned in native-config).
//
// Reused canonical callees:
//   005322b0 heap_enter_005322b0 (void __cdecl(void* lock); canonical
//            porsche/heap.hpp; registry owner
//            source/recovered/Porsche.exe/heap_locks.cpp,
//            native-differential-verified, report
//            runs/078-shared-runtime-integration/heap-locks/verification.json).
//   005322c0 heap_leave_005322c0 (void __cdecl(void* lock); same owner/header).
//   0059eeb0 application_context_new_head_0059eeb0
//            (void __cdecl(std::uint32_t kind, std::uint32_t mode); canonical
//            porsche/application_context_base.hpp; registry owner
//            source/recovered/Porsche.exe/context_ranges.cpp,
//            native-differential-verified, report
//            runs/153-services-integration/context-ranges/verification.json).
//            Called as (kind=0x14, mode=0); the free-list head it refills is
//            at [manager+0x28+0xc+kind*4] = [manager+0x84].
//
// Run-local data cell (no shared extern object):
//   005e4fe8 heap_manager_005e4fe8 (void*, the current heap-manager pointer;
//            original .data holds 005e3e18). Sibling packets Runs1055/1058/
//            1061/1062/1066/1069/1070/1071 use this exact spelling; canonical
//            shared source reaches the same cell only through the accessor
//            application_context_heap_state_005e4fe8() (function, not a
//            data extern) and the canonical object field
//            application_heap_contexts.current at 005e3e18+0x11d0 = 005e4fe8
//            (porsche/application_heap_state.hpp; owner
//            source/recovered/Porsche.exe/application_heap_state.cpp).
//            No definition of heap_manager_005e4fe8 exists in the admitted
//            build or shared recovered sources; exact mangled symbol
//            ?heap_manager_005e4fe8@porsche@@3PAXA.
//
// Unowned direct callees admission would expose: none (all three direct
// callees 005322b0, 005322c0, 0059eeb0 have canonical owners).
// Unowned data cell admission would expose: 005e4fe8 (no shared extern
// object; alias to application_heap_contexts.current or rewrite against the
// accessor is needed).
// Owner alias note: 005322b0/005322c0 also have duplicate spellings in
// splash_progress, window_messages and window_worker links; the canonical
// registry owner is heap_locks.cpp, so this packet uses heap_* names.
#pragma once
#include <cstdint>
#include "porsche/heap.hpp"
#include "porsche/application_context_base.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
}
