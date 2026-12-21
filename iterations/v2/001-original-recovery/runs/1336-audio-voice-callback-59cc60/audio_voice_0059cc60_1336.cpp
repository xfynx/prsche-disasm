// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_0059cc60_1336.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_voice_callback_0059cc60(int count, float* source, float* dest, int* index, unsigned* position, unsigned index_step, unsigned position_step) {
    __asm {
        sub esp, 8
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x24]
        mov eax, dword ptr [esp + 0x2c]
        shr eax, 0x10
        mov ebp, dword ptr [esi]
        shr ebp, 0x10
        mov dword ptr [esi], ebp
        mov ebp, dword ptr [esp + 0x28]
        shl ebp, 0x10
        or ebp, eax
        mov eax, dword ptr [esp + 0x14]
        test eax, eax
        mov dword ptr [esp + 0x28], ebp
        jle L_0059cc60_0f5
        mov ecx, dword ptr [esp + 0x18]
        push ebx
        mov ebx, dword ptr [esp + 0x24]
        push edi
        mov edi, dword ptr [esp + 0x24]
        mov dword ptr [esp + 0x2c], eax
        jmp L_0059cc60_048
L_0059cc60_044:
        mov ebp, dword ptr [esp + 0x30]
L_0059cc60_048:
        mov edx, dword ptr [esi]
        mov dword ptr [esp + 0x14], 0
        mov dword ptr [esp + 0x10], edx
        mov eax, dword ptr [ebx]
        fild qword ptr [esp + 0x10]
        add edx, ebp
        add edi, 4
        mov ebp, edx
        and edx, 0xffff
        fmul dword ptr [audio_voice_fraction_scale_005c1818]
        shr ebp, 0x10
        add ebp, eax
        mov dword ptr [esi], edx
        fld st(0)
        fmul st,st(1)
        fld dword ptr [ecx + eax*4]
        fsub dword ptr [ecx + eax*4 + 4]
        mov dword ptr [ebx], ebp
        fmul dword ptr [audio_voice_three_005b2600]
        fsub dword ptr [ecx + eax*4 - 4]
        fadd dword ptr [ecx + eax*4 + 8]
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        fld st(1)
        fmul st,st(3)
        fmulp st(1),st
        fld dword ptr [ecx + eax*4 + 4]
        fadd st,st(0)
        fadd dword ptr [ecx + eax*4 - 4]
        fld dword ptr [ecx + eax*4]
        fmul dword ptr [audio_voice_five_005b2400]
        fadd dword ptr [ecx + eax*4 + 8]
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        fsubp st(1),st
        fmul st,st(2)
        faddp st(1),st
        fld dword ptr [ecx + eax*4 + 4]
        fsub dword ptr [ecx + eax*4 - 4]
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        fmul st,st(3)
        faddp st(1),st
        fadd dword ptr [ecx + eax*4]
        dec dword ptr [esp + 0x2c]
        fstp dword ptr [edi - 4]
        fstp st(0)
        fstp st(0)
        jne L_0059cc60_044
        mov eax, edx
        pop edi
        shl eax, 0x10
        mov dword ptr [esi], eax
        pop ebx
        pop esi
        pop ebp
        add esp, 8
        ret
L_0059cc60_0f5:
        mov eax, dword ptr [esi]
        shl eax, 0x10
        mov dword ptr [esi], eax
        pop esi
        pop ebp
        add esp, 8
        ret
    }
}
}
