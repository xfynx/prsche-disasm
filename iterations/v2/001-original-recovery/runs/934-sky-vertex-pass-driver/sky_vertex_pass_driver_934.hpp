// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>
#include "sky_interpolation_leaves_932.hpp"
#include "sky_vertex_column_pass_933.hpp"
#include "sky_vertex_ring_update_930.hpp"

namespace porsche {

// Run927 recovered leaf, declared only (no header in that run).
void __fastcall sky_vertex_generate_0045ec40(void* self, void* unused_edx);

// ECX=self, EDX unused, three stack arguments (float, float, pointer), RET 12.
void __fastcall sky_vertex_pass_driver_0045f0a0(void* self, void* unused_edx, const void* arguments, float factor, std::uint32_t step);

} // namespace porsche
