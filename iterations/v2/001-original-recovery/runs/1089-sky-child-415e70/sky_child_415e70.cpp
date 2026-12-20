// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_child_415e70.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00415e70() {
    __asm {
        mov al, 1
        mov byte ptr [sky_flag_005cc81c], al
        mov byte ptr [sky_flag_005cc81d], al
        ret
    }
}
}
