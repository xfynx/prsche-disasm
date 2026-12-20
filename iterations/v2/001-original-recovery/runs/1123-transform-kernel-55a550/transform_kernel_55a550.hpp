// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern const void* transform_matrix_006a3b38;
extern std::uint32_t transform_shadow_enable_006a3b20;
extern std::uint32_t transform_src_flag_006a3b34;
extern std::uint32_t transform_shadow_arg_006a3b54;
extern std::uint32_t transform_source_stride_005df35c;
extern std::uint32_t transform_destination_stride_005df360;
extern const float* transform_shadow_source_006a3b28;
extern float* transform_shadow_dest_006a3b18;
extern float _DAT_005b24a8;
extern const float transform_zero_reciprocal_005b2764;
extern const float transform_projection_scale_x_005e19b8;
extern const float transform_projection_scale_y_005e19bc;
extern const float transform_projection_center_x_005e19c0;
extern const float transform_projection_center_y_005e19c4;
extern const float transform_depth_bias_005e19a4;
extern const float transform_depth_scale_005e19b4;
extern std::uint32_t transform_shadow_src_arg_006a3b24;
void __cdecl transform_primary_kernel_0055a550(int, const float*, float*);
}
