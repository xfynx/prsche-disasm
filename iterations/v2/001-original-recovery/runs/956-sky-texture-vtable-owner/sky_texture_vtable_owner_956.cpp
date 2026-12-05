// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// External-linkage owner for the two-entry texture vtable 005b3ef4. The prior
// definitions TU lacked an extern declaration for this object, so the const
// definition had internal linkage and was discarded. Original cells:
//   005b3ef4: 0045e660 005258a0
#include "sky_texture_vtable_slots_952.hpp"

namespace porsche {

extern const void* const sky_texture_vtable_005b3ef4[2];

const void* const sky_texture_vtable_005b3ef4[2] = {
    reinterpret_cast<const void*>(&sky_texture_dtor_0045e660),
    reinterpret_cast<const void*>(&sky_texture_noop_005258a0),
};

} // namespace porsche
