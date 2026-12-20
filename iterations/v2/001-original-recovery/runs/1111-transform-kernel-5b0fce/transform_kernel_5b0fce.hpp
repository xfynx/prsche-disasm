// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t transform_dispatch_006a3b40;
extern std::uint8_t transform_mmx_path_005deb20;
extern std::uint8_t transform_sse_path_005deb1c;
extern std::uint32_t transform_one_005e1980;
extern std::uint32_t transform_source_stride_005df35c;
extern std::uint32_t transform_destination_stride_005df360;
extern std::uint32_t transform_depth_bias_005e19a4;
extern std::uint32_t transform_projection_scale_y_005e19bc;
extern std::uint32_t transform_projection_scale_x_005e19b8;
extern std::uint32_t transform_depth_scale_005e19b4;
extern std::uint32_t transform_projection_center_y_005e19c4;
extern std::uint32_t transform_projection_center_x_005e19c0;
extern std::uint16_t transform_saved_control_word_006a6548;
extern std::uint32_t transform_matrix_cache_006a6510[4];
extern std::uint32_t transform_offset_cache_006a6520[4];
extern std::uint32_t transform_saved_mxcsr_006a6540;
void __cdecl transform_matrix_load_a_005b0dc0();
void __cdecl transform_matrix_load_b_005b0df3();
void __cdecl transform_matrix_load_c_005b0ecc();
void __cdecl transform_primary_kernel_005b0fce(int, const float*, float*);
}
