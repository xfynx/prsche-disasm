// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>

namespace porsche {

// 00414db0..00414ea1 (242B, __cdecl, ret 0). Frontier root.
void __cdecl startup_sequence_call_00414db0();

// Callees with a functions.json owner: declarations copied from the owner
// header (673, 889, 981 and porsche/startup_sequence.hpp + splash_progress.hpp).
void* __cdecl startup_sorted_table_create_00414bd0(
    const char* name, std::int32_t capacity);
void __cdecl startup_sorted_table_insert_00414c30(
    void* table, std::uint32_t value0, std::uint32_t value1, std::int32_t key);
void __cdecl splash_progress_004a4a70(std::int32_t phase);
void __cdecl session_extension_service_00406520();
void __cdecl application_sim_boundary_004a8660();
void __cdecl startup_sequence_call_004b0fa0();

// Callees without a functions.json owner: declarations from the proved callee
// packet (Run1135-1140) that defines each boundary.
int __cdecl child_005ae3c0(const char* first, const char* second);
void __cdecl child_004a17f0();
void __cdecl child_00403040();
void __cdecl child_004068a0();
void __cdecl child_00443760();
void __cdecl child_00411130();
// 004068f0 has no proved callee packet and no registry owner; the call site
// passes no stack arguments, so it is declared locally as void __cdecl().
void __cdecl child_004068f0();

// Storage referenced by absolute address in the original body. Names follow the
// packet that already named the cell where one exists (976, 1138/1139, 1140,
// application_main.hpp, startup_sequence.hpp).
extern std::uint32_t global_00606a88;
extern std::uint32_t frame_reset_word_00606a8c;
extern std::uint32_t frame_reset_word_00606a90;
extern std::uint32_t frame_reset_word_00606a98;
extern std::uint32_t frame_reset_word_00606a9c;
extern std::uint32_t frame_reset_word_00606aa0;
extern std::uint32_t startup_sim_word_00606a94;
extern std::uint32_t startup_sequence_word_00606ac0;
extern std::uint32_t startup_sequence_word_00606ac4;
extern std::uint32_t application_state_word_00657a24;
extern std::uint32_t startup_autobahn_mode_00606ae0;
extern std::uint32_t data_0065807c;
extern std::uint32_t data_00658080;
extern void* startup_frame_tick_table_00606ad0;
extern void* startup_sorted_table_00606acc;
extern char startup_autobahn_name_005cc7f8[9];
extern char startup_sorted_table_sc32_005cc7f0[5];
extern char startup_sorted_table_sc64_005cc7e8[5];
extern char string_00657444[64];
void __cdecl view_route_finish_00463c30();

} // namespace porsche
