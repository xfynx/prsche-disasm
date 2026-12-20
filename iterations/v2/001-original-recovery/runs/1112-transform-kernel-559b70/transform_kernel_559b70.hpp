// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t transform_source_stride_005df35c;
extern std::uint32_t transform_destination_stride_005df360;
extern std::uint32_t transform_shadow_enable_006a3b20;
extern const float* transform_shadow_source_006a3b28;
extern float* transform_shadow_dest_006a3b18;
extern std::uint32_t transform_src_flag_006a3b34;
void __cdecl transform_primary_kernel_00559b70(int, const float*, float*);
}
