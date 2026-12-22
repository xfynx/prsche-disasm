// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_5a2a10_1280.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl session_angle_transform_005a2a10() {
    __asm {
        sub esp, 8
        fst qword ptr [esp]
        call tiny_nan_check_005a4f68
        call math_core_005a2a2d
        add esp, 8
        ret
    }
}
}
