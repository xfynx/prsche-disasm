// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern std::uint32_t transform_sec_gate_b_006a3b48;
extern std::uint32_t transform_sec_gate_a_006a3b44;
extern std::uint32_t transform_secondary_row_006a3b2c;
extern std::uint32_t transform_destination_stride_005df360;
extern std::uint32_t transform_secondary_cursor_006a3b10;
extern float* transform_shadow_dest_006a3b18;
void __cdecl heap_copy_dispatch_005323e0(void*, const void*, std::uint32_t);
void __cdecl transform_secondary_kernel_0055a8a0(std::int32_t, float*);
}
