// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_40b440.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl child_0040b440() {
    __asm {
        fld dword ptr [startup_const_005b24a8]
        ret
    }
}
}
