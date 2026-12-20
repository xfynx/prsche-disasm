// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4a53f0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl child_004a53f0(int value) {
    __asm {
        fild dword ptr [esp + 4]
        fmul dword ptr [_DAT_005b253c]
        ret
    }
}
}
