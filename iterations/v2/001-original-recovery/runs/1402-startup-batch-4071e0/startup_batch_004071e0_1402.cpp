// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_004071e0_1402.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl startup_403e40_call_004071e0(void* object) {
    __asm {
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [edx + 0xed4]
        test ecx, ecx
        je L_004071e0_0a6
        mov eax, dword ptr [edx + 0x52c]
        test ah, 4
        jne L_004071e0_0a6
        fld dword ptr [edx + 0x338]
        fsub dword ptr [ecx + 0x338]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_004071e0_03c
        fchs
L_004071e0_03c:
        fld dword ptr [edx + 0x330]
        fsub dword ptr [ecx + 0x330]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_004071e0_057
        fchs
L_004071e0_057:
        fcom st(1)
        fnstsw ax
        test ah, 0x41
        jne L_004071e0_070
        fxch st(1)
        fmul dword ptr [audio_coded_quarter_005b2468]
        fadd st,st(1)
        fxch st(1)
        fstp st(0)
        jmp L_004071e0_078
L_004071e0_070:
        fmul dword ptr [audio_coded_quarter_005b2468]
        faddp st(1),st
L_004071e0_078:
        fcom dword ptr [startup_distance_limit_005b25c8]
        fnstsw ax
        test ah, 0x41
        jne L_004071e0_0a4
        fmul dword ptr [startup_distance_scale_005b25c0]
        sub esp, 8
        fstp qword ptr [esp]
        push offset startup_distance_text_005cc160
        call startup_service_noop_00516950
        add esp, 0xc
        mov eax, 1
        ret
L_004071e0_0a4:
        fstp st(0)
L_004071e0_0a6:
        xor eax, eax
        ret
    }
}
}
