// Owner declarations for Run1672 (boundary of 0041e170).
// Canonical porsche/ declarations reused:
//   005a0fbf  porsche/formatter_entry.hpp formatter_entry_005a0fbf
//   0059d8e0  porsche/splash_progress.hpp splash_progress_load_resource_0059d8e0
//   0059ef90  porsche/application_alloc.hpp startup_network_allocate_0059ef90
//   0059ecd0  porsche/context_effects.hpp context_table_release_0059ecd0
//   0065b310  porsche/install_paths.hpp install_paths_table_0065b2a0[28]
//   0065b39c  porsche/render_startup.hpp render_core_0065b39c (RenderCore*)
// Admitted Run813 cells (porsche_original.lib / porsche_game_entry_bridges.lib):
//   0060c818/0060c904  sim_lists_vec_0060c818/904 (SimVector12_813*)
//   0060c964/0060c968  sim_lists_table_0060c964/968 (void*)
//   0060c974  sim_lists_free_buf_0060c974 (void*; conflict Run254/Run1583
//             spell it uint32 data_0060c974[0x400])
//   0060c978  sim_lists_refcount_0060c978 (int32)
//   0060c95c  DAT_0060c95c (int; Run242, unsigned alias view in probe)
// New cells with no canonical owner:
//   0060c900, 0060c81c, 0060c958, 0060c824 (uint32), 0060c970, 0060c820,
//   0060c821, 00619799 (uint8), 0060c890 (char buffer), 005ccb78/005ccb84
//   (read-only format strings "%shud.loc" and "%s").
// Owned callee 00536d80: tiny_conditional_word_00536d80 (Run973 cdecl).
// Unowned callees with transport-only declarations below:
//   0041ebf0, 0041f7a0, 004b73f0.
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/context_effects.hpp"
#include "porsche/formatter_entry.hpp"
#include "porsche/install_paths.hpp"
#include "porsche/render_startup.hpp"
#include "porsche/splash_progress.hpp"
namespace porsche {
struct SimVector12_813 {
    std::uint32_t begin;
    std::uint32_t end;
    std::uint32_t capacity_end;
};
extern std::uint32_t data_0060c900;
extern std::uint32_t data_0060c81c;
extern std::uint32_t data_0060c958;
extern std::uint32_t data_0060c824;
extern std::uint8_t data_0060c970;
extern std::uint8_t data_0060c820;
extern std::uint8_t data_0060c821;
extern std::uint8_t data_00619799;
extern char data_0060c890[64];
extern const char data_005ccb78[];
extern const char data_005ccb84[];
extern std::int32_t DAT_0060c95c;
extern std::int32_t sim_lists_refcount_0060c978;
extern void* sim_lists_free_buf_0060c974;
extern void* sim_lists_table_0060c964;
extern void* sim_lists_table_0060c968;
extern SimVector12_813* sim_lists_vec_0060c818;
extern SimVector12_813* sim_lists_vec_0060c904;
void __cdecl tiny_conditional_word_00536d80(
    std::uint32_t* target, std::uint32_t selector, std::uint32_t value);
unsigned int __cdecl sink_0041ebf0();
unsigned int __cdecl sink_0041f7a0();
std::uint32_t __fastcall sink_004b73f0(void* self, void* unused_edx);
}
