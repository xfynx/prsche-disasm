// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// External-linkage host-pointer definitions for BasicSky (005b3e8c) and
// MultiSky (005b3ea0) 4-slot .rdata vtables, plus zero-storage COFF alias
// bridging Run908's sky_level_base_vtable_005b3e70 to Run990's
// scene_flare_vtable_005b3e70.
//
// Raw .rdata PE layout:
//   005b3e8c (4 slots): 0045b340, 0045b380, 0045b270, 0045b520
//   005b3ea0 (4 slots): 0045bce0, 0045bd40, 0045bbe0, 0045bf00
#include "sky_level_vtables_bridge_994.hpp"
#include "sky_level_destructors_908.hpp"
#include "sky_level_update_909.hpp"
#include "sky_level_render_910.hpp"

namespace porsche {

const void* sky_level_basic_sky_vtable_005b3e8c[4] = {
    reinterpret_cast<const void*>(&sky_level_basic_update_0045b340),
    reinterpret_cast<const void*>(&sky_level_basic_render_0045b380),
    reinterpret_cast<const void*>(&sky_level_basic_sky_deleting_destroy_0045b270),
    reinterpret_cast<const void*>(&sky_level_basic_parameters_0045b520),
};

const void* sky_level_multi_sky_vtable_005b3ea0[4] = {
    reinterpret_cast<const void*>(&sky_level_multi_update_0045bce0),
    reinterpret_cast<const void*>(&sky_level_multi_render_0045bd40),
    reinterpret_cast<const void*>(&sky_level_multi_sky_deleting_destroy_0045bbe0),
    reinterpret_cast<const void*>(&sky_level_multi_parameters_0045bf00),
};

} // namespace porsche

#pragma comment(linker, "/alternatename:?sky_level_base_vtable_005b3e70@porsche@@3PAPBXA=?scene_flare_vtable_005b3e70@porsche@@3PAPBXA")
