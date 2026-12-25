// Owner declarations for Run2161 (body of 00488db0).
// Requested exact symbol in build-2135.log:
//   ?sink_00488db0@porsche@@YIXPAX00@Z
//   (void __fastcall porsche::sink_00488db0(void*, void*, void*))
// The 351-byte body 00488db0..00488f0f has ECX=self vector object, EDX
// ignored, one stack pointer argument (source 8-byte record) popped by ret 4.
// This matches Run1701's declaration exactly; no ABI correction and no caller
// declaration needs alignment.
// The vector object has three pointer fields: +0 begin, +4 end (next write),
// +8 capacity end. Records are 8 bytes; copy/construct helpers transfer the
// dword at +0, byte at +4 and word at +6, leaving byte +5 untouched.
// Canonical porsche/ declarations reused:
//   004211d0  porsche/application_context_base.hpp
//             application_context_member_storage_004211d0(uint32 bytes,
//             uint32 mode) (void* __cdecl; admitted original-library definition
//             SECT6 in porsche_original.lib from context_effects.cpp).
//             Conflicts/aliases: Run706 defines a pure forwarder symbol
//             scene_slot_object_004211d0 (SECT9 in bridges) that calls this
//             body; probe names are alternate spellings, not a second body.
//   0059ecd0  porsche/context_effects.hpp context_table_release_0059ecd0
//             (void __cdecl(void*); admitted original-library definition SECT9
//             from context_effects.cpp).
//   005322b0  porsche/heap.hpp heap_enter_005322b0 (void __cdecl(void*);
//             admitted original-library definition SECT5 from heap.cpp).
//   005322c0  porsche/heap.hpp heap_leave_005322c0 (void __cdecl(void*);
//             admitted original-library definition SECT6 from heap.cpp).
//             Conflicts/aliases: splash_progress_enter_lock_005322b0 /
//             splash_progress_leave_lock_005322c0 (recovered_links wrappers),
//             window_message_pump_005322b0 / window_message_dispatch_005322c0,
//             window_worker_game_pump_005322b0 / window_worker_game_dispatch_
//             005322c0 (window_links wrappers) all route to these two bodies.
// Admitted run-owned definitions reused:
//   00443250  startup_vtable_callee_00443250 (int __fastcall(void*, void*,
//             int); Run1886 SECT3 in bridges). Its actual body copies the same
//             dword/byte/word 7 bytes from the pointer-valued stack argument
//             into ECX and returns ECX; called here with ECX=new slot,
//             stack arg=source pointer, ret 4.
//   005e4fe8  heap_manager_005e4fe8 (void* data cell; Run1068 closure_data_1068
//             SECT4 in bridges defines it as a pointer cell). Conflicts/
//             aliases recorded: data_005e4fe8 / startup_global_005e4fe8 /
//             startup_heap_state_005e4fe8 spellings are UNDEF in bridge
//             objects; porsche/application_context_base.hpp declares accessor
//             application_context_heap_state_005e4fe8() returning this cell.
//             The body reads [heap_manager+0x28] as a lock word and
//             [heap_manager+0x34 + bucket*4] as free-list links, matching the
//             context_effects.cpp pool layout.
// Unowned direct callee admission would expose:
//   00489100  sink_00489100(void* destination, const void* source)
//             (cdecl two stack arguments, plain RET, caller cleans; 31-byte
//             body 00489100..0048911f). If destination is null it returns;
//             otherwise it copies dword +0, byte +4 and word +6 from source
//             (leaving destination byte +5 untouched). No prior definition or
//             declaration found in the admitted source/header closure; it has
//             no callees or data references. The body calls it in the grow
//             copy loop and in a second tail-copy site at 00488e77 that is
//             unreachable from the only entry (the preceding cmp compares
//             self->end with itself).
// No new data cells; no other data-cell owner conflicts.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;

int __fastcall startup_vtable_callee_00443250(
    void* self, void* unused_edx, int source);
void __cdecl sink_00489100(void* destination, const void* source);
}
