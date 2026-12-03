// Fixture-only exact Run913 canonical source excerpts. Never admitted to the game.
#include "sky_map_parameters_911.hpp"

namespace porsche {

const float render_surface_half_005b23f0 = 0.5f;

__declspec(naked) double __cdecl math_fsin_tau_005327e0(float turns) {
    static const std::uint64_t kTauBits = 0x401921fb20000000ull; // 6.28318452835083
    __asm {
        fld dword ptr [esp + 4]
        fmul qword ptr [kTauBits]
        fsin
        ret
    }
}

__declspec(naked) double __cdecl math_fcos_tau_005327f0(float turns) {
    static const std::uint64_t kTauBits = 0x401921fb20000000ull; // 6.28318452835083
    __asm {
        fld dword ptr [esp + 4]
        fmul qword ptr [kTauBits]
        fcos
        ret
    }
}

} // namespace porsche
