// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Original 0055a930..0055aa9f (368B).
#include "transform_kernel_select_986.hpp"

namespace porsche {

std::uint32_t transform_source_stride_005df35c = 12u;

// 005b0fce is one 625-byte function; 005b1016..005b11f3 are internal entry
// labels (each block jumps exactly to the next linker symbol), so the table
// stores offsets into it instead of separate function addresses.
static TransformPrimaryKernelFn primary_entry(std::uint32_t offset) {
    return reinterpret_cast<TransformPrimaryKernelFn>(
        reinterpret_cast<unsigned char*>(&transform_primary_kernel_005b0fce) + offset);
}

TransformPrimaryKernelFn transform_primary_kernels_005df364[32] = {
    nullptr,
    nullptr,
    primary_entry(0xeau),
    primary_entry(0x225u),
    &transform_primary_kernel_00559d40,
    &transform_primary_kernel_00559b70,
    primary_entry(0xa2u),
    primary_entry(0x1e0u),
    &transform_primary_kernel_00559da0,
    &transform_primary_kernel_00559be0,
    primary_entry(0x48u),
    primary_entry(0x189u),
    &transform_primary_kernel_00559e30,
    &transform_primary_kernel_00559c80,
    primary_entry(0x0u),
    primary_entry(0x144u),
    nullptr,
    nullptr,
    primary_entry(0xeau),
    primary_entry(0x225u),
    &transform_primary_kernel_00559d40,
    &transform_primary_kernel_00559b70,
    primary_entry(0xa2u),
    primary_entry(0x1e0u),
    &transform_primary_kernel_00559ee0,
    &transform_primary_kernel_0055a270,
    &transform_primary_kernel_0055a060,
    &transform_primary_kernel_0055a430,
    &transform_primary_kernel_00559f90,
    &transform_primary_kernel_0055a340,
    &transform_primary_kernel_0055a160,
    &transform_primary_kernel_0055a550,
};

TransformSecondaryKernelFn transform_secondary_kernels_005df3e4[8] = {
    nullptr,
    nullptr,
    &transform_secondary_kernel_0055a710,
    &transform_secondary_kernel_0055a680,
    &transform_secondary_kernel_0055a8a0,
    nullptr,
    &transform_secondary_kernel_0055a790,
    nullptr,
};

TransformSecondaryKernelFn transform_active_secondary_006a3b0c = nullptr;
float* transform_shadow_dest_006a3b18 = nullptr;
TransformPrimaryKernelFn transform_active_primary_006a3b1c = nullptr;
std::uint32_t transform_shadow_enable_006a3b20 = 0u;
std::uint32_t transform_shadow_src_arg_006a3b24 = 0u;
const float* transform_shadow_source_006a3b28 = nullptr;
std::uint32_t transform_src_flag_006a3b34 = 0u;
std::uint32_t transform_sec_flag_006a3b3c = 0u;
std::uint32_t transform_high_flag_006a3b40 = 0u;
std::uint32_t transform_sec_gate_a_006a3b44 = 0u;
std::uint32_t transform_sec_gate_b_006a3b48 = 0u;
std::uint32_t transform_sec_gate_c_006a3b4c = 0u;
std::uint32_t transform_arg_enable_006a3b50 = 0u;
std::uint32_t transform_shadow_arg_006a3b54 = 0u;

unsigned int __cdecl transform_vector_dispatch_0055a930(
    unsigned int mode, int count, const float* source, float* destination) {
    const std::uint32_t arg_enable = transform_arg_enable_006a3b50;
    std::uint32_t selected = mode;
    TransformPrimaryKernelFn primary = nullptr;

    if (transform_cached_mode_005df358 != selected) {
        if (transform_src_flag_006a3b34 == 0u) {
            selected &= ~0x4u;
        }
        if (transform_matrix_006a3b38 == nullptr) {
            selected &= ~0x2u;
        }
        if (transform_sec_flag_006a3b3c == 0u) {
            selected &= ~0x10000u;
        }
        if (transform_source_stride_005df35c == 0u) {
            transform_source_stride_005df35c = 12u;
        }
        if (transform_destination_stride_005df360 == 0u) {
            transform_destination_stride_005df360 = 32u;
        }
        if (transform_sec_gate_a_006a3b44 == 0u || transform_sec_gate_b_006a3b48 == 0u) {
            selected &= ~0x20000u;
        }
        if ((selected & 0x30000u) == 0x30000u && transform_sec_gate_c_006a3b4c == 0u) {
            selected &= ~0x20000u;
        }
        if ((selected & 1u) != 0u && (selected & 0x20000u) != 0u) {
            selected &= ~0x20000u;
        }
        if (arg_enable == 0u) {
            selected &= ~0x1u;
        }

        transform_high_flag_006a3b40 = selected & 0x10000000u;
        transform_cached_mode_005df358 = selected;
        primary = transform_primary_kernels_005df364[selected & 0x1fu];
        transform_active_primary_006a3b1c = primary;

        if ((selected & 0x30000u) != 0u) {
            const std::uint32_t sec_idx = ((selected >> 15u) & 7u) | (selected & 1u);
            transform_active_secondary_006a3b0c = transform_secondary_kernels_005df3e4[sec_idx];
        } else {
            transform_active_secondary_006a3b0c = nullptr;
        }
    } else {
        primary = transform_active_primary_006a3b1c;
    }

    if (count <= 0 || source == nullptr || destination == nullptr) {
        return 0u;
    }

    if (primary != nullptr) {
        transform_shadow_enable_006a3b20 = arg_enable;
        transform_shadow_src_arg_006a3b24 = transform_shadow_arg_006a3b54;
        transform_shadow_source_006a3b28 = source;
        transform_shadow_dest_006a3b18 = destination;
        primary(count, source, destination);
    }

    TransformSecondaryKernelFn secondary = transform_active_secondary_006a3b0c;
    if (secondary != nullptr) {
        secondary(count, destination);
    }

    return selected;
}

} // namespace porsche
