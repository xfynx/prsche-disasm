// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t transform_matrix_dirty_006a3b5c;
extern const void* transform_matrix_006a3b38;
extern std::uint32_t transform_matrix_scratch_006a64d0[12];
extern std::uint32_t transform_offset_dirty_006a3b58;
extern std::uint32_t transform_src_flag_006a3b34;
extern std::uint32_t transform_offset_scratch_006a6500[4];
extern std::uint32_t transform_cache_dirty_005e19c8;
extern std::uint32_t transform_projection_scale_x_005e19b8;
extern std::uint32_t transform_matrix_cache_006a6518;
extern std::uint32_t transform_projection_scale_y_005e19bc;
extern std::uint32_t transform_matrix_cache_006a6514;
extern std::uint32_t transform_projection_center_x_005e19c0;
extern std::uint32_t transform_offset_cache_006a6528;
extern std::uint32_t transform_projection_center_y_005e19c4;
extern std::uint32_t transform_offset_cache_006a6524;
extern std::uint32_t transform_saved_mxcsr_006a6540;
extern std::uint32_t transform_active_mxcsr_006a6544;
void __cdecl transform_matrix_load_c_005b0ecc();
}
