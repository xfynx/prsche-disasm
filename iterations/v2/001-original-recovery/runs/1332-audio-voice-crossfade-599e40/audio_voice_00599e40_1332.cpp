// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599e40_1332.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_crossfade_00599e40(void* source, void* source_end, void* destination, std::int32_t length, std::int32_t count) {
    __asm {
        mov eax, dword ptr [esp + 0x14]
        test eax, eax
        jle L_00599e40_01e
        fld dword ptr [mix_unit_005b24a8]
        fild dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x14], eax
        fdivr dword ptr [mix_negative_unit_005b2624]
        jmp L_00599e40_034
L_00599e40_01e:
        fld dword ptr [mix_zero_005b23f8]
        fild dword ptr [esp + 0x10]
        neg eax
        mov dword ptr [esp + 0x14], eax
        fdivr dword ptr [mix_unit_005b24a8]
L_00599e40_034:
        push ebx
        mov ebx, dword ptr [esp + 0x10]
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x10]
        push edi
        mov edi, dword ptr [esp + 0x20]
        cmp eax, edi
        jge L_00599e40_085
        lea edx, [eax*4]
        mov ebp, edi
        mov ecx, edx
        sub ebp, eax
L_00599e40_055:
        fld dword ptr [mix_unit_005b24a8]
        mov eax, ecx
        sub eax, edx
        mov dword ptr [esp + 0x20], eax
        mov eax, ecx
        fsub st,st(2)
        sub eax, edx
        add ecx, 4
        dec ebp
        fmul dword ptr [eax + esi]
        fld st(2)
        fmul dword ptr [ecx + esi - 4]
        faddp st(1),st
        fstp dword ptr [eax + ebx]
        fld st(0)
        faddp st(2),st
        jne L_00599e40_055
        mov eax, dword ptr [esp + 0x24]
L_00599e40_085:
        test eax, eax
        jle L_00599e40_0d8
        mov ecx, dword ptr [esp + 0x24]
        mov ebp, dword ptr [esp + 0x18]
        xor eax, eax
        mov dword ptr [esp + 0x20], ecx
        lea edx, [ecx*4]
L_00599e40_09e:
        mov ecx, eax
        fld dword ptr [mix_unit_005b24a8]
        sub ecx, edx
        fsub st,st(2)
        lea ecx, [ecx + edi*4]
        mov dword ptr [esp + 0x24], ecx
        mov ecx, eax
        sub ecx, edx
        add eax, 4
        lea ecx, [ecx + edi*4]
        fmul dword ptr [ecx + esi]
        fld st(2)
        fmul dword ptr [eax + ebp - 4]
        faddp st(1),st
        fstp dword ptr [ecx + ebx]
        mov ecx, dword ptr [esp + 0x20]
        fld st(0)
        dec ecx
        faddp st(2),st
        mov dword ptr [esp + 0x20], ecx
        jne L_00599e40_09e
L_00599e40_0d8:
        pop edi
        pop esi
        fstp st(0)
        pop ebp
        pop ebx
        fstp st(0)
        ret
    }
}
}
