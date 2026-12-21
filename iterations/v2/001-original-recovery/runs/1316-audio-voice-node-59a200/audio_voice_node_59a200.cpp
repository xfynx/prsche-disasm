// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_node_59a200.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_voice_node_0059a200(void* node, int count, float* source, float* dest) {
    __asm {
        push ebx
        push ebp
        mov ebx, dword ptr [esp + 0x18]
        mov ebp, dword ptr [esp + 0x14]
        push esi
        mov esi, dword ptr [esp + 0x10]
        push edi
        mov edi, dword ptr [esp + 0x18]
        mov eax, dword ptr [esi]
        test eax, eax
        je L_0059a200_031
        movsx ecx, word ptr [esi + 0xa]
        push ecx
        push ebp
        push ebx
        push edi
        push eax
        call dword ptr [eax + 4]
        add esp, 0x14
        test eax, eax
        jle L_0059a200_0ea
L_0059a200_031:
        fld dword ptr [esi + 0x10]
        fcomp dword ptr [esi + 0xc]
        lea ecx, [esi + 0xc]
        fnstsw ax
        test ah, 0x40
        jne L_0059a200_0dc
        fld dword ptr [esi + 0x10]
        fadd dword ptr [esi + 0x14]
        fst dword ptr [esi + 0x10]
        fld dword ptr [esi + 0x14]
        fcomp dword ptr [audio_voice_zero_005b23f8]
        fnstsw ax
        fcomp dword ptr [ecx]
        test ah, 1
        fnstsw ax
        je L_0059a200_06e
        test ah, 1
        je L_0059a200_078
        mov edx, dword ptr [ecx]
        mov dword ptr [esi + 0x10], edx
        jmp L_0059a200_078
L_0059a200_06e:
        test ah, 0x41
        jne L_0059a200_078
        mov eax, dword ptr [ecx]
        mov dword ptr [esi + 0x10], eax
L_0059a200_078:
        fld dword ptr [esi + 0x10]
        fmul dword ptr [audio_voice_pi_005c17f8]
        fptan
        fstp st(0)
        fld qword ptr [audio_voice_two_005b6948]
        fsqrt
        fld st(0)
        fadd st,st(2)
        fmul st,st(2)
        fadd dword ptr [audio_voice_one_005b24a8]
        fdivr dword ptr [audio_voice_one_005b24a8]
        fst dword ptr [esi + 0x18]
        fld st(0)
        fmul dword ptr [audio_voice_minus_two_005b2628]
        fstp dword ptr [esi + 0x1c]
        fst dword ptr [esi + 0x20]
        fld st(2)
        fmul st,st(3)
        fld st(0)
        fsub dword ptr [audio_voice_one_005b24a8]
        fmul st,st(2)
        fadd st,st(0)
        fstp dword ptr [esi + 0x24]
        fxch st(2)
        fmul st,st(3)
        fsubr dword ptr [audio_voice_one_005b24a8]
        fadd st,st(2)
        fmul st,st(1)
        fstp dword ptr [esi + 0x28]
        fxch st(1)
        fstp st(0)
        fstp st(0)
        fstp st(0)
L_0059a200_0dc:
        push ebx
        push ebp
        push edi
        push ecx
        call audio_voice_filter_0059a190
        add esp, 0x10
        mov eax, edi
L_0059a200_0ea:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
