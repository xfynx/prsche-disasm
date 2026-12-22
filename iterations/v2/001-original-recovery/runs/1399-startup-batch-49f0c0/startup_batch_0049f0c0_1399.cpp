// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0049f0c0_1399.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl session_tick_call_0049f0c0(void* object) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        test byte ptr [ecx + 0x52c], 0x10
        jne L_0049f0c0_097
        cmp dword ptr [application_state_006573e8], 3
        jne L_0049f0c0_023
        mov eax, dword ptr [application_state_006573e8 + 0x20]
        test eax, eax
        jne L_0049f0c0_097
L_0049f0c0_023:
        cmp byte ptr [ecx + 0xd80], 0x40
        jae L_0049f0c0_044
        fld dword ptr [ecx + 0x380]
        fmul dword ptr [startup_scale_005b2438]
        fadd dword ptr [ecx + 0xd54]
        fstp dword ptr [ecx + 0xd54]
L_0049f0c0_044:
        fld dword ptr [ecx + 0xd58]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fld dword ptr [ecx + 0xd58]
        fnstsw ax
        test ah, 1
        je L_0049f0c0_05f
        fchs
L_0049f0c0_05f:
        fcomp dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 0x41
        je L_0049f0c0_07f
        fld dword ptr [ecx + 0x374]
        fcomp dword ptr [startup_limit_005b4a6c]
        fnstsw ax
        test ah, 1
        je L_0049f0c0_097
L_0049f0c0_07f:
        fld dword ptr [ecx + 0x368]
        fmul dword ptr [startup_rate_005b4a68]
        fadd dword ptr [ecx + 0xd4c]
        fstp dword ptr [ecx + 0xd4c]
L_0049f0c0_097:
        ret
    }
}
}
