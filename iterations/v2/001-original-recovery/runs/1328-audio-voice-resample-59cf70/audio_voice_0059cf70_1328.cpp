// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_0059cf70_1328.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_callback_0059cf70(int count, float* source, float* destination, int* index, unsigned* position, int index_step, unsigned position_step) {
    __asm {
        push ebp
        mov ebp, esp
        pushad
        push ebp
        mov ecx, dword ptr [ebp + 8]
        mov esi, dword ptr [ebp + 0xc]
        mov edi, dword ptr [ebp + 0x10]
        mov ebx, dword ptr [ebp + 0x18]
        mov eax, dword ptr [ebp + 0x1c]
        mov ebx, dword ptr [ebx]
        mov edx, dword ptr [ebp + 0x20]
        mov dword ptr [resample_state_005e3b80], ebx
        mov ebp, dword ptr [ebp + 0x14]
        mov ebp, dword ptr [ebp]
        cmp ecx, 2
        jl L_0059cf70_085
        sub ecx, 2
L_0059cf70_02d:
        fld dword ptr [esi + ebp*4 + 4]
        fsub dword ptr [esi + ebp*4]
        fild qword ptr [resample_state_005e3b80]
        fmulp st(1),st
        fmul dword ptr [resample_state_005e3b80.scale]
        add ebx, edx
        fadd dword ptr [esi + ebp*4]
        adc ebp, eax
        add edi, 4
        mov dword ptr [resample_state_005e3b80], ebx
        fstp dword ptr [edi - 4]
        fld dword ptr [esi + ebp*4 + 4]
        fsub dword ptr [esi + ebp*4]
        fild qword ptr [resample_state_005e3b80]
        fmulp st(1),st
        fmul dword ptr [resample_state_005e3b80.scale]
        add ebx, edx
        fadd dword ptr [esi + ebp*4]
        adc ebp, eax
        add edi, 4
        mov dword ptr [resample_state_005e3b80], ebx
        fstp dword ptr [edi - 4]
        sub ecx, 2
        jge L_0059cf70_02d
        add ecx, 2
L_0059cf70_085:
        test ecx, 1
        je L_0059cf70_0ba
        fld dword ptr [esi + ebp*4 + 4]
        fsub dword ptr [esi + ebp*4]
        fild qword ptr [resample_state_005e3b80]
        fmulp st(1),st
        fmul dword ptr [resample_state_005e3b80.scale]
        add ebx, edx
        fadd dword ptr [esi + ebp*4]
        adc ebp, eax
        add edi, 4
        mov dword ptr [resample_state_005e3b80], ebx
        fstp dword ptr [edi - 4]
        sub ecx, 1
        jmp L_0059cf70_085
L_0059cf70_0ba:
        mov ecx, ebp
        pop ebp
        mov edx, dword ptr [ebp + 0x18]
        mov eax, dword ptr [ebp + 0x14]
        mov dword ptr [edx], ebx
        mov dword ptr [eax], ecx
        popad
        leave
        ret
    }
}
}
