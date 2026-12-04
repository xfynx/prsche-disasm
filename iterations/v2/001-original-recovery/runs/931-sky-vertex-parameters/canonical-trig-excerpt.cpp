// Fixture-only exact Run913 canonical trig source excerpt; never admitted to the game.
// Bodies are verbatim from runs/911-sky-map-parameters/canonical-trig-fixture.cpp.
#include "sky_vertex_parameters_931.hpp"

namespace porsche {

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
