// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
#include "porsche/render_startup.hpp"
namespace porsche {
extern void* __fastcall startup_base_ctor_004377f0(void* self, void* unused_edx);
extern void* __fastcall startup_component_a_0044fdd0(void* self, void* unused_edx, void* argument);
extern void* __fastcall startup_component_b_0044a5e0(void* self, void* unused_edx, std::uint32_t first, std::uint32_t second);
extern void* __fastcall startup_component_c_00489160(void* self, void* unused_edx, std::uint32_t first, std::uint32_t second);
extern void* __fastcall startup_component_d_00440780(void* self, void* unused_edx);
extern void* startup_list_head_006115f0;
void* __fastcall child_004414c0(void* self, void* unused_edx, void* first, std::uint32_t second, std::uint32_t third, std::uint32_t fourth);
}
