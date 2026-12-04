// Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
#include "porsche/application_alloc.hpp"
namespace porsche {
extern const void* sky_vertex_base_vtable_005b3f1c[2];
extern const void* sky_vertex_dynamic_vtable_005b3f28[2];
float __cdecl rand_unit_005561d0();
// Original child ABI boundaries, NOT algorithm implementations in this packet.
void __fastcall sky_vertex_parameters_0045f1b0(void* self, void*, void* records);
void __fastcall sky_vertex_reset_0045f3c0(void* self, void*);
void __fastcall sky_vertex_generate_0045ec40(void* self, void*);
// ECX=self, four stack DWORDs, RET16, EAX=self.
void* __fastcall sky_vertex_construct_0045e8e0(void* self, void*,
    std::int32_t dimension, std::int32_t tile, std::int32_t layers, void* records);
}
