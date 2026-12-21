// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_0059d350_1335.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_callback_0059d350(int count, float* source, float* destination, int* index, unsigned* position, int index_step, unsigned position_step) {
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
        mov ebp, dword ptr [ebp + 0x14]
        mov ebp, dword ptr [ebp]
        mov dword ptr [mix_state_005e3c10+0xa0], esp
        cmp ecx, 4
        jl L_0059d350_1b4
        sub ecx, 4
L_0059d350_031:
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 - 4]
        mov dword ptr [mix_state_005e3c10+0x50], ebx
        mov dword ptr [mix_state_005e3c10+0x10], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3c10+0x20], esp
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3c10+0x30], esp
        mov esp, dword ptr [esi + ebp*4 + 8]
        mov dword ptr [mix_state_005e3c10+0x40], esp
        adc ebp, eax
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 - 4]
        mov dword ptr [mix_state_005e3c10+0x54], ebx
        mov dword ptr [mix_state_005e3c10+0x14], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3c10+0x24], esp
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3c10+0x34], esp
        mov esp, dword ptr [esi + ebp*4 + 8]
        mov dword ptr [mix_state_005e3c10+0x44], esp
        adc ebp, eax
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 - 4]
        mov dword ptr [mix_state_005e3c10+0x58], ebx
        mov dword ptr [mix_state_005e3c10+0x18], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3c10+0x28], esp
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3c10+0x38], esp
        mov esp, dword ptr [esi + ebp*4 + 8]
        mov dword ptr [mix_state_005e3c10+0x48], esp
        adc ebp, eax
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 - 4]
        mov dword ptr [mix_state_005e3c10+0x5c], ebx
        mov dword ptr [mix_state_005e3c10+0x1c], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3c10+0x2c], esp
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3c10+0x3c], esp
        mov esp, dword ptr [esi + ebp*4 + 8]
        mov dword ptr [mix_state_005e3c10+0x4c], esp
        adc ebp, eax
        cvtpi2ps xmm7, qword ptr [mix_state_005e3c10+0x58]
        movaps xmm0, xmmword ptr [mix_state_005e3c10+0x10]
        shufps xmm7, xmm7, 0x40
        movaps xmm1, xmmword ptr [mix_state_005e3c10+0x20]
        cvtpi2ps xmm7, qword ptr [mix_state_005e3c10+0x50]
        movaps xmm2, xmmword ptr [mix_state_005e3c10+0x30]
        shufps xmm7, xmm7, 0xe4
        movaps xmm3, xmmword ptr [mix_state_005e3c10+0x40]
        mulps xmm7, xmmword ptr [mix_state_005e3c10]
        movaps xmm5, xmmword ptr [mix_state_005e3c10+0x70]
        movaps xmm4, xmm1
        mulps xmm5, xmm2
        subps xmm4, xmm2
        addps xmm5, xmm0
        mulps xmm4, xmmword ptr [mix_state_005e3c10+0x80]
        movaps xmm6, xmmword ptr [mix_state_005e3c10+0x90]
        subps xmm4, xmm0
        mulps xmm6, xmm1
        addps xmm4, xmm3
        addps xmm6, xmm3
        mulps xmm4, xmmword ptr [mix_state_005e3c10+0x60]
        mulps xmm6, xmmword ptr [mix_state_005e3c10+0x60]
        subps xmm5, xmm6
        movaps xmm6, xmm2
        subps xmm6, xmm0
        mulps xmm6, xmmword ptr [mix_state_005e3c10+0x60]
        mulps xmm6, xmm7
        mulps xmm7, xmm7
        mulps xmm5, xmm7
        mulps xmm7, xmm7
        mulps xmm4, xmm7
        addps xmm6, xmm5
        addps xmm1, xmm4
        addps xmm1, xmm6
        add edi, 0x10
        sub ecx, 4
        movaps xmmword ptr [edi - 0x10], xmm1
        jge L_0059d350_031
        add ecx, 4
L_0059d350_1b4:
        test ecx, 3
        je L_0059d350_27e
        shr ebx, 1
        movss xmm0, dword ptr [esi + ebp*4 - 4]
        mov dword ptr [mix_state_005e3c10+0x50], ebx
        movss xmm1, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        movss xmm2, dword ptr [esi + ebp*4 + 4]
        movss xmm3, dword ptr [esi + ebp*4 + 8]
        adc ebp, eax
        cvtpi2ps xmm7, qword ptr [mix_state_005e3c10+0x50]
        mulps xmm7, xmmword ptr [mix_state_005e3c10]
        movss xmm4, xmm1
        subss xmm4, xmm2
        mulss xmm4, dword ptr [mix_state_005e3c10+0x80]
        subss xmm4, xmm0
        addss xmm4, xmm3
        mulss xmm4, dword ptr [mix_state_005e3c10+0x60]
        movss xmm5, dword ptr [mix_state_005e3c10+0x70]
        mulss xmm5, xmm2
        addss xmm5, xmm0
        movss xmm6, dword ptr [mix_state_005e3c10+0x90]
        mulss xmm6, xmm1
        addss xmm6, xmm3
        mulss xmm6, dword ptr [mix_state_005e3c10+0x60]
        subss xmm5, xmm6
        movss xmm6, xmm2
        subss xmm6, xmm0
        mulss xmm6, dword ptr [mix_state_005e3c10+0x60]
        mulss xmm6, xmm7
        mulss xmm7, xmm7
        mulss xmm5, xmm7
        mulss xmm7, xmm7
        mulss xmm4, xmm7
        addss xmm6, xmm5
        addss xmm1, xmm4
        addss xmm1, xmm6
        movss dword ptr [edi], xmm1
        add edi, 4
        sub ecx, 1
        jmp L_0059d350_1b4
L_0059d350_27e:
        mov esp, dword ptr [mix_state_005e3c10+0xa0]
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
