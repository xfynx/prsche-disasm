// Owner declarations for Run2102 (boundary of 005a00e0).
// Requested exact symbol in build-2090.log:
//   ?sink_005a00e0@porsche@@YIXPAX00@Z
//   (void __fastcall porsche::sink_005a00e0(void*, void*, void*))
// The 105-byte body 005a00e0..005a0148 uses ECX as the receiver, ignores EDX,
// reads one stack node pointer at [esp+0xc] after saving EBP/ESI, and exits
// with RET 4. The result is void (caller ignores EAX). Run2063 declares the
// exact same symbol and ABI; no ABI correction and no caller declaration needs
// alignment.
// Raw PE extent 105 bytes and SHA-256
// 28c9d2b84a2deee1e0ec1ca38ba3065ae2784d5e1950d6a533960a4876bbe7c8 were
// checked against the SHA-checked local/game/Porsche.exe; the automatic index
// carries the same 105-byte extent. Incoming callers in the binary index:
// 0059fe3a (from 0059fe10) and the recursive self-call at 005a00f4.
// Reused canonical declarations (all defined by the admitted build):
//   00441200 porsche/application_context_base.hpp
//            application_context_member_destroy_block_00441200(
//                void* block, std::uint32_t bytes), void __cdecl; admitted
//            porsche_original.lib defines the exact symbol
//            ?application_context_member_destroy_block_00441200@porsche@@YAXPAXI@Z.
//            Other declarations in recovered runs use the same canonical name
//            and signature; no conflicting spelling found.
//   005322b0/005322c0 porsche/heap.hpp heap_enter_005322b0(void*) and
//            heap_leave_005322c0(void*), void __cdecl; admitted
//            porsche_original.lib and porsche_recovered_links.lib define both
//            exact symbols. Owner conflicts recorded: porsche/splash_progress.hpp
//            splash_progress_enter_lock_005322b0 / leave_lock_005322c0,
//            porsche/window_messages.hpp window_message_pump_005322b0 /
//            dispatch_005322c0, and porsche/window_worker.hpp
//            window_worker_game_pump_005322b0 / game_dispatch_005322c0 are
//            same-VA alias spellings; heap.hpp is reused.
// Data-cell owner conflicts:
//   005e4fe8 heap_manager_005e4fe8 (void* cell; admitted
//            porsche_game_entry_bridges.lib defines
//            ?heap_manager_005e4fe8@porsche@@3PAXA). Conflicts recorded:
//            porsche/application_context_base.hpp declares the function view
//            application_context_heap_state_005e4fe8() returning the value
//            stored at the cell; the admitted bridge additionally defines
//            data_005e4fe8 (void*), startup_heap_state_005e4fe8 (void*), and
//            startup_global_005e4fe8 (both unsigned int and void* spellings);
//            older runs use data_005e4fe8 (Run1573) and
//            startup_heap_state_005e4fe8 (Run1644). The Run2063-admitted
//            heap_manager_005e4fe8 scalar is reused.
// Unowned direct callees admission would expose: none; 00441200,
// 005322b0 and 005322c0 are canonical admitted providers and 005a00e0's
// remaining direct call is its own recursion.
#pragma once
#include <cstdint>
#include "porsche/application_context_base.hpp"
#include "porsche/heap.hpp"
namespace porsche {
extern void* heap_manager_005e4fe8;
}
