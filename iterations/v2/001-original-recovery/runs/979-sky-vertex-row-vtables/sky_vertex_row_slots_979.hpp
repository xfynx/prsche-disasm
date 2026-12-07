// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once

#include <cstdint>

namespace porsche {

// 0045e8c0..0045e8df (32B): slot 1 of sky_vertex_base_vtable_005b3f1c.
// ECX=self, EDX unused, one stack flags dword, RET 4, returns self.
void* __fastcall sky_vertex_base_dtor_0045e8c0(
    void* self, void* unused_edx, std::uint32_t flags);

// 0044c380..0044c39d (30B): slot 0 of sky_row_group_vtable_005b3c94.
// ECX=self, EDX unused, one stack flags dword, RET 4, returns self.
void* __fastcall sky_row_group_dtor_0044c380(
    void* self, void* unused_edx, std::uint32_t flags);

// 0053f1b0..0053f22c (125B): slot 1 of sky_row_group_vtable_005b3c94.
// ECX=self, EDX unused, three stack dwords (table, arg2, count), RET 12.
void __fastcall sky_row_group_apply_0053f1b0(
    void* self, void* unused_edx, void* table, std::uint32_t arg2, std::int32_t count);

} // namespace porsche
