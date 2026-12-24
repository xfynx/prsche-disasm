// Owner declarations for Run1695 (boundary of 00414850).
// Canonical porsche/ declarations reused:
//   0046d960  entry_fe_call_0046d960 (Run702 provider: int __cdecl(void))
//   004659e0  entry_fe_call_004659e0 (Run702 provider: void __cdecl(uint,uint))
//   005ae3c0  porsche/formatter_search.hpp formatter_search_compare_005ae3c0
//             (source recovered provider; conflict: compare_005ae3c0 wrapper in
//             porsche/fe_stream.hpp and child_005ae3c0 in Run1137/Run1186)
//   00463c30  view_route_finish_00463c30 (Run1284 provider: void __cdecl(void);
//             also declared by Run693/Run850/Run976/Run1186)
//   005e99f4  porsche/application_main.hpp global_005e99f4 (uint32 scalar;
//             conflicts: Run1434/Run1570 mode_005e99f4, Run1567
//             global_005e99f4[0x400], build-1690 pointer alias)
//   00606a88  porsche/application_main.hpp global_00606a88 (uint32 scalar;
//             conflict: Run1567 global_00606a88[0x400])
// Cells with competing owners / new cells:
//   00414ae4  jump_table_00414ae4[11] (read-only .text switch table; no prior
//             source owner found)
//   005cc54c  data_005cc54c (read-only string "skidpad"; new cell)
//   005cc654  data_005cc654[9] (read-only selector table; new cell; original
//             PE contents {0x14,0x0a,0x0b,0x08,0x09,0x06,0x04,0x0f,0x00})
//   005e8bfc  route_object_count_005e8bfc (int32; admitted bridge also defines
//             it; conflicts: porsche/application_services_next.hpp
//             application_audio_source_storage_005e8bfc uint32[] and
//             application_services_next/861 comments)
//   005e8c00  route_object_registry_005e8c00[16] (void*[]; Run1488 and
//             admitted bridge spelling)
//   00606850  fe_loop_word_00606850 (Run692/Run702/Run1011/Run1284; admitted
//             bridge defines it; conflicts: Run1434 entry_count_00606850)
//   00606858  startup_view_index_00606858 (Run1410; conflicts: Run668/Run692
//             replay_mode_flag_00606858)
//   00606860  fe_loop_word_00606860 (Run692; conflicts: Run1567
//             data_00606860[0x400])
//   00606864  fe_loop_word_00606864 (Run692/Run992; conflicts: Run1567
//             data_00606864[0x400])
//   00606868  fe_loop_word_00606868 (Run692; conflicts: Run1567
//             data_00606868[0x400])
//   0060686c  fe_loop_word_0060686c (Run692; admitted bridge defines it)
//   00606870  fe_loop_word_00606870 (Run692/Run1284; conflicts: Run1436
//             flag_00606870, Run1527 int32 spelling, uint32/int32 spellings)
//   00606a98  frame_reset_word_00606a98 (Run1669/Run1686; conflicts: Run1436
//             flag_00606a98, Run1471/Run1567 data_00606a98 scalar/array)
//   00627e80  scene_view_table_00627e80 (void*; Run1410/Run1406; conflicts:
//             view_slot_table_00627e80 uint8 arrays in Run693/Run701/Run702/
//             Run835/Run849/Run850/Run1011/Run1440-1442, Run1434
//             table_00627e80 uint32[], Run1436 record_00627e80 uint32[])
//   00627e84  scene_view_table_hi_00627e84 (void*; Run1410 and admitted
//             bridge spelling)
//   006573e8  data_006573e8 (exact 4-byte cell; canonical storage
//             application_state_006573e8 arena in porsche/application_state.hpp
//             plus global_006573e8 reference alias in application_main.hpp;
//             conflicts data_006573e8 array/Run1567/Run1568)
//   00657408  data_00657408 (exact 4-byte cell; conflicts global_00657408
//             reference alias in admitted original library/Run1530, Run1567
//             data_00657408[0x400] pointer alias)
//   00657424  data_00657424 (exact 4-byte cell; conflicts global_00657424
//             reference alias in porsche/application_main.hpp/Run1567/Run1568,
//             data_00657424[0x400] and int32 spellings)
//   00657428  data_00657428 (exact 4-byte cell; conflicts global_00657428
//             reference alias in porsche/application_main.hpp, Run1567
//             global_00657428[0x400])
//   00657444  data_00657444[128] (char buffer; Run1463 spelling)
#pragma once
#include <cstdint>
#include "porsche/application_main.hpp"
#include "porsche/formatter_search.hpp"
namespace porsche {
extern std::uint32_t jump_table_00414ae4[11];
extern const char data_005cc54c[];
extern std::uint32_t data_005cc654[9];
extern std::int32_t route_object_count_005e8bfc;
extern void* route_object_registry_005e8c00[16];
extern std::uint32_t fe_loop_word_00606850;
extern std::uint32_t startup_view_index_00606858;
extern std::uint32_t fe_loop_word_00606860;
extern std::uint32_t fe_loop_word_00606864;
extern std::uint32_t fe_loop_word_00606868;
extern std::uint32_t fe_loop_word_0060686c;
extern std::uint32_t fe_loop_word_00606870;
extern std::uint32_t frame_reset_word_00606a98;
extern void* scene_view_table_00627e80;
extern void* scene_view_table_hi_00627e84;
extern std::uint32_t data_006573e8;
extern std::uint32_t data_00657408;
extern std::uint32_t data_00657424;
extern std::uint32_t data_00657428;
extern char data_00657444[128];

void __cdecl view_route_finish_00463c30();
void __cdecl entry_fe_call_004659e0(std::uint32_t first, std::uint32_t second);
std::int32_t __cdecl entry_fe_call_0046d960();

unsigned int __cdecl callee_00414850(int selector);
}
