// Fixture-only verbatim Run913 rand-unit excerpt; no game provider.
#include "sky_constructor_composed_937.hpp"
namespace porsche {
using U=std::uint32_t;
U __cdecl render_seed_prng_next_00538040();
float __cdecl rand_unit_005561d0() {
    const U sample = render_seed_prng_next_00538040() & 0xffffu;
    return static_cast<float>(sample) * 1.52587890625e-05f;
}
}
