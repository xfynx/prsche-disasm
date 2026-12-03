// Fixture-only verbatim Run913 canonical rand-unit excerpt. Not a game provider.
#include "sky_select_blend_917.hpp"
namespace porsche {
using U = std::uint32_t;
U __cdecl render_seed_prng_next_00538040();
float __cdecl rand_unit_005561d0() {
    const U sample = render_seed_prng_next_00538040() & 0xffffu;
    return static_cast<float>(sample) * 1.52587890625e-05f;
}

// Verbatim Run522 canonical live-ST0 conversion excerpt.
std::int64_t __cdecl audio_stream_ftol_005a0f98(){
    std::uint16_t saved,chop;
    std::int64_t result;
    __asm fstcw saved
    __asm fwait
    chop=static_cast<std::uint16_t>(saved|0x0c00u);
    __asm fldcw chop
    __asm fistp qword ptr result
    __asm fldcw saved
    return result;
}
}

namespace porsche { const float render_surface_half_005b23f0=0.5f; }
