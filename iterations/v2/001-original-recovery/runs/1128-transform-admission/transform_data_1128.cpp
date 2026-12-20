// Data owners for the transform admission. Types come from the linker
// mangled suffixes; values are the original PE contents where file-backed,
// otherwise loader-zero.
#include <cstdint>

namespace porsche {
extern const float transform_zero_reciprocal_005b2764 = 10000.0f;
unsigned char transform_mmx_path_005deb20 = 0;
unsigned char transform_sse_path_005deb1c = 0;
alignas(16) std::uint32_t transform_matrix_cache_006a6510[4] = {};
std::uint32_t transform_matrix_cache_006a6514 = 0;
std::uint32_t transform_matrix_cache_006a6518 = 0;
alignas(16) std::uint32_t transform_offset_cache_006a6520[4] = {};
std::uint32_t transform_offset_cache_006a6524 = 0;
std::uint32_t transform_offset_cache_006a6528 = 0;
std::uint32_t transform_cached_mask_005df354 = 0xff;
std::uint32_t transform_dispatch_006a3b40 = 0;
std::uint32_t transform_one_005e1980 = 0x3f800000;
std::uint32_t transform_saved_mxcsr_006a6540 = 0;
std::uint32_t transform_active_mxcsr_006a6544 = 0;
unsigned short transform_saved_control_word_006a6548 = 0;
unsigned short transform_active_control_word_006a654a = 0;
std::uint32_t transform_secondary_byte_dest_006a3b08 = 0;
std::uint32_t transform_secondary_cursor_006a3b10 = 0;
std::uint32_t transform_secondary_flags_006a3b30 = 0;
std::uint32_t transform_secondary_row_006a3b2c = 0;
std::uint32_t transform_secondary_source_006a3b14 = 0;
std::uint32_t transform_offset_dirty_006a3b58 = 0;
std::uint32_t transform_cache_dirty_005e19c8 = 0x1;
std::uint32_t* transform_matrix_scratch_006a64d0 = nullptr;
std::uint32_t* transform_offset_scratch_006a6500 = nullptr;
float _DAT_005b24a8 = 1.0f;
int clip_bound_x_min_006b4b1c = 0;
int clip_bound_x_max_006b4b14 = 0;
int clip_bound_y_min_006b4b18 = 0;
int clip_bound_y_max_006b4b00 = 0;
int clip_bound_z_min_006b4b10 = 0;
int clip_bound_w_max_006a6568 = 0;
extern const float transform_depth_bias_005e19a4 = 1.000100016593933f;
extern const float transform_depth_scale_005e19b4 = 3.9999998989515007e-05f;
extern const float transform_projection_scale_x_005e19b8 = 319.5f;
extern const float transform_projection_scale_y_005e19bc = 319.5f;
extern const float transform_projection_center_x_005e19c0 = 319.5f;
extern const float transform_projection_center_y_005e19c4 = 239.5f;
}
