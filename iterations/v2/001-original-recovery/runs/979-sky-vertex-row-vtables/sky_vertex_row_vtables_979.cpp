// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// External-linkage host-pointer definitions for the three sky vertex/row
// vtables, matching raw .rdata PE layout with zero duplicate storage:
//   005b3f1c (2 slots): 005a1056 (_purecall), 0045e8c0
//   005b3f28 (2 slots): 0045f0a0, 0045ebe0
//   005b3c94 (2 slots): 0044c380, 0053f1b0
#include "porsche/network_vtables.hpp"
#include "sky_rows_926.hpp"
#include "sky_vertex_924.hpp"
#include "sky_vertex_pass_driver_934.hpp"
#include "sky_vertex_row_slots_979.hpp"

namespace porsche {

// Proved in runs/939-sky-column-child/sky_vertex_destructor_939.cpp. Declared
// here rather than including sky_vertex_destructor_939.hpp because that frozen
// header also declares const sky_vertex_base_vtable_005b3f1c[5], which
// conflicts with sky_vertex_924.hpp's non-const [2] declaration.
void* __fastcall sky_vertex_dtor_0045ebe0(
    void* self, void* unused_edx, std::uint32_t flags);

extern const void* sky_vertex_base_vtable_005b3f1c[2];
extern const void* sky_vertex_dynamic_vtable_005b3f28[2];
extern const void* const sky_row_group_vtable_005b3c94[2];

const void* sky_vertex_base_vtable_005b3f1c[2] = {
    reinterpret_cast<const void*>(&network_purecall_005a1056),
    reinterpret_cast<const void*>(&sky_vertex_base_dtor_0045e8c0),
};

const void* sky_vertex_dynamic_vtable_005b3f28[2] = {
    reinterpret_cast<const void*>(&sky_vertex_pass_driver_0045f0a0),
    reinterpret_cast<const void*>(&sky_vertex_dtor_0045ebe0),
};

const void* const sky_row_group_vtable_005b3c94[2] = {
    reinterpret_cast<const void*>(&sky_row_group_dtor_0044c380),
    reinterpret_cast<const void*>(&sky_row_group_apply_0053f1b0),
};

} // namespace porsche

// Zero-storage COFF link aliases for Run939's const-qualified declarations
// (?sky_vertex_vtable_005b3f28@porsche@@3QBQBXB and
//  ?sky_vertex_base_vtable_005b3f1c@porsche@@3QBQBXB).
#pragma comment(linker, "/alternatename:?sky_vertex_vtable_005b3f28@porsche@@3QBQBXB=?sky_vertex_dynamic_vtable_005b3f28@porsche@@3PAPBXA")
#pragma comment(linker, "/alternatename:?sky_vertex_base_vtable_005b3f1c@porsche@@3QBQBXB=?sky_vertex_base_vtable_005b3f1c@porsche@@3PAPBXA")
