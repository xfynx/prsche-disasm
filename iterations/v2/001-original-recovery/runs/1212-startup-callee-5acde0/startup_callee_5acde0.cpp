// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5acde0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint64_t __cdecl child_005acde0() {
    __asm {
        cmp cl, 0x40
        jae L_005acde0_01a
        cmp cl, 0x20
        jae L_005acde0_010
        shld edx, eax, cl
        shl eax, cl
        ret
L_005acde0_010:
        mov edx, eax
        xor eax, eax
        and cl, 0x1f
        shl edx, cl
        ret
L_005acde0_01a:
        xor eax, eax
        xor edx, edx
        ret
    }
}
}
