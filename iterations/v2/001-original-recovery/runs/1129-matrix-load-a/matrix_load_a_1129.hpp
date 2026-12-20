// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint16_t transform_saved_control_word_006a6548;
extern std::uint16_t transform_active_control_word_006a654a;
extern const void* transform_matrix_006a3b38;
extern std::uint32_t transform_src_flag_006a3b34;
void __cdecl transform_matrix_load_a_005b0dc0();
}
