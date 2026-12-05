// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Real host definitions for the two sky vtables whose pointer slots are now
// proved. Original cells (raw PE):
//   005b3ef4: 0045e660 005258a0   (then a float 127.5 belonging to 005b3efc)
//   005b3f08: 0045e7a0 0045e7e0   (then the double 0.1 at 005b3f10)
// The tables are two entries each; the words after them are separately owned
// data, so no false slot is invented.
#include "sky_texture_vtable_slots_952.hpp"
#include "porsche/application_alloc.hpp"
#include "sky_noise_deleting_dtor_950.hpp"
#include "sky_noise_update_951.hpp"

namespace porsche {

const void* const sky_texture_vtable_005b3ef4[2] = {
    reinterpret_cast<const void*>(&sky_texture_dtor_0045e660),
    reinterpret_cast<const void*>(&sky_texture_noop_005258a0),
};

const void* const sky_noise_vtable_005b3f08[2] = {
    reinterpret_cast<const void*>(&sky_noise_dtor_0045e7a0),
    reinterpret_cast<const void*>(&sky_noise_update_0045e7e0),
};

// Name binding for the canonical release owner: earlier destructor packets
// declared the convenience name startup_network_free_0059f050 with a void
// result. The original 0059f050 does return a word in EAX, but these deleting
// destructors ignore it, so discarding it here is faithful for every caller.
void __cdecl startup_network_free_0059f050(void* block) {
    application_release_0059f050(block);
}

} // namespace porsche
