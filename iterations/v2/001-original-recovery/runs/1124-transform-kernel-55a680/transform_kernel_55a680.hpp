// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t transform_arg_enable_006a3b50;
extern std::uint32_t transform_cached_mask_005df354;
extern std::uint32_t transform_secondary_flags_006a3b30;
extern std::uint32_t transform_shadow_enable_006a3b20;
extern std::uint32_t transform_sec_flag_006a3b3c;
extern float* transform_shadow_dest_006a3b18;
extern std::uint32_t transform_secondary_source_006a3b14;
extern std::uint32_t transform_destination_stride_005df360;
void __cdecl transform_clip_code_0057d9f0(const float*, unsigned char*);
void __cdecl transform_secondary_kernel_0055a680(std::int32_t, float*);
}
