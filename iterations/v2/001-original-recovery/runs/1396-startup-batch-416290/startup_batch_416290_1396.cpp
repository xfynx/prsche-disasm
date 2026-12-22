// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_416290_1396.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl startup_frame_float_00416290(std::uint32_t element) {
    __asm {
        sub esp, 0xc
        lea eax, [esp]
        push esi
        mov esi, dword ptr [esp + 0x14]
        lea ecx, [esp + 8]
        push eax
        lea edx, [esp + 0x10]
        push ecx
        mov ecx, dword ptr [track_road_data_00628bc0]
        lea eax, [esp + 0x1c]
        push edx
        push eax
        push esi
        call startup_frame_helper_00481b70
        mov ecx, dword ptr [esp + 4]
        mov eax, dword ptr [application_state_006573e8 + 0x48]
        sub esi, ecx
        mov dword ptr [esp + 4], esi
        pop esi
        fild dword ptr [esp]
        fild dword ptr [esp + 4]
        test eax, eax
        fdivp st(1), st
        fld dword ptr [esp + 8]
        fsub dword ptr [esp + 0x10]
        fmulp st(1),st
        fadd dword ptr [esp + 0x10]
        je L_00416290_078
        mov eax, dword ptr [application_state_006573e8 + 0xac]
        fsubr dword ptr [_DAT_005b24a8]
        test eax, eax
        jne L_00416290_078
        fcom dword ptr [_DAT_005b24a8]
        fnstsw ax
        test ah, 0x40
        je L_00416290_078
        fstp st(0)
        fld dword ptr [rectangle_zero_005b23f8]
L_00416290_078:
        add esp, 0xc
        ret
    }
}
}
