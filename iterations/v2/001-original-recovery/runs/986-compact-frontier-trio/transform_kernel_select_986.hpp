// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Run986: 0055a930..0055aa9f (368B) transform_vector_dispatch_0055a930.
#pragma once

#include <cstdint>

namespace porsche {

using TransformPrimaryKernelFn = void(__cdecl*)(
    std::int32_t count, const float* source, float* destination);
using TransformSecondaryKernelFn = void(__cdecl*)(
    std::int32_t count, float* destination);

// Canonical Run983 owners in camera_transform_848.cpp (declared only).
extern std::uint32_t transform_cached_mode_005df358;
extern std::uint32_t transform_destination_stride_005df360;
extern const void* transform_matrix_006a3b38;

// Newly owned .data and .bss storage for kernel selection and shadows.
extern std::uint32_t transform_source_stride_005df35c;
extern TransformPrimaryKernelFn transform_primary_kernels_005df364[32];
extern TransformSecondaryKernelFn transform_secondary_kernels_005df3e4[8];

extern TransformSecondaryKernelFn transform_active_secondary_006a3b0c;
extern float* transform_shadow_dest_006a3b18;
extern TransformPrimaryKernelFn transform_active_primary_006a3b1c;
extern std::uint32_t transform_shadow_enable_006a3b20;
extern std::uint32_t transform_shadow_src_arg_006a3b24;
extern const float* transform_shadow_source_006a3b28;
extern std::uint32_t transform_src_flag_006a3b34;
extern std::uint32_t transform_sec_flag_006a3b3c;
extern std::uint32_t transform_high_flag_006a3b40;
extern std::uint32_t transform_sec_gate_a_006a3b44;
extern std::uint32_t transform_sec_gate_b_006a3b48;
extern std::uint32_t transform_sec_gate_c_006a3b4c;
extern std::uint32_t transform_arg_enable_006a3b50;
extern std::uint32_t transform_shadow_arg_006a3b54;

// Unrecovered kernel table entries (typed external boundaries only).
void __cdecl transform_primary_kernel_005b10b8(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_005b11f3(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_00559d40(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_00559b70(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_005b1070(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_005b11ae(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_00559da0(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_00559be0(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_005b1016(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_005b1157(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_00559e30(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_00559c80(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_005b0fce(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_005b1112(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_00559ee0(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_0055a270(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_0055a060(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_0055a430(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_00559f90(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_0055a340(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_0055a160(std::int32_t count, const float* source, float* destination);
void __cdecl transform_primary_kernel_0055a550(std::int32_t count, const float* source, float* destination);

void __cdecl transform_secondary_kernel_0055a710(std::int32_t count, float* destination);
void __cdecl transform_secondary_kernel_0055a680(std::int32_t count, float* destination);
void __cdecl transform_secondary_kernel_0055a8a0(std::int32_t count, float* destination);
void __cdecl transform_secondary_kernel_0055a790(std::int32_t count, float* destination);

// Recovered original 0055a930..0055aa9f (368B).
unsigned int __cdecl transform_vector_dispatch_0055a930(
    unsigned int mode, int count, const float* source, float* destination);

} // namespace porsche
