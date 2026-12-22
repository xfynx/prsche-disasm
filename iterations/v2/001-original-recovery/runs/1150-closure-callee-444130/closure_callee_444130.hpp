// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
std::uint32_t __cdecl render_descriptor_bits_00537f90(const void* descriptor);
void* __cdecl render_resource_node_palette_00537fb0(const void* descriptor);
void __cdecl render_display_texture_bind_00534480(void* texture);
void __cdecl splash_progress_driver_draw_0053d570(std::uint32_t a, int b, int c);
std::uint32_t __cdecl window_shutdown_prepare_00534550();
void __cdecl child_005a1e90();
void __cdecl callee_0053d780();
void __cdecl child_00444130(void* dst, void* src, std::uint32_t flag, std::uint32_t format, void* palette_table, std::int32_t offset1, std::int32_t offset2);
}
