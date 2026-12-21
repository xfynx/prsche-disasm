// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_0059d140_1334.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_callback_0059d140(int count, float* source, float* destination, int* index, unsigned* position, int index_step, unsigned position_step) {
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
        movaps xmm7, xmmword ptr [mix_state_005e3ba0]
        mov dword ptr [mix_state_005e3ba0+0x60], esp
        cmp ecx, 8
        jl L_0059d140_1b9
        sub ecx, 8
L_0059d140_038:
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3ba0+0x40], ebx
        mov dword ptr [mix_state_005e3ba0+0x30], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3ba0+0x10], esp
        adc ebp, eax
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3ba0+0x44], ebx
        mov dword ptr [mix_state_005e3ba0+0x34], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3ba0+0x14], esp
        adc ebp, eax
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3ba0+0x48], ebx
        mov dword ptr [mix_state_005e3ba0+0x38], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3ba0+0x18], esp
        adc ebp, eax
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3ba0+0x4c], ebx
        mov dword ptr [mix_state_005e3ba0+0x3c], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3ba0+0x1c], esp
        adc ebp, eax
        movaps xmm1, xmmword ptr [mix_state_005e3ba0+0x30]
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3ba0+0x50], ebx
        mov dword ptr [mix_state_005e3ba0+0x30], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3ba0+0x20], esp
        adc ebp, eax
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3ba0+0x54], ebx
        mov dword ptr [mix_state_005e3ba0+0x34], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3ba0+0x24], esp
        adc ebp, eax
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3ba0+0x58], ebx
        mov dword ptr [mix_state_005e3ba0+0x38], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3ba0+0x28], esp
        adc ebp, eax
        shr ebx, 1
        mov esp, dword ptr [esi + ebp*4 + 4]
        mov dword ptr [mix_state_005e3ba0+0x5c], ebx
        mov dword ptr [mix_state_005e3ba0+0x3c], esp
        mov esp, dword ptr [esi + ebp*4]
        shl ebx, 1
        add ebx, edx
        mov dword ptr [mix_state_005e3ba0+0x2c], esp
        adc ebp, eax
        movaps xmm3, xmmword ptr [mix_state_005e3ba0+0x30]
        cvtpi2ps xmm6, qword ptr [mix_state_005e3ba0+0x48]
        cvtpi2ps xmm5, qword ptr [mix_state_005e3ba0+0x58]
        shufps xmm6, xmm6, 0x40
        shufps xmm5, xmm5, 0x40
        cvtpi2ps xmm6, qword ptr [mix_state_005e3ba0+0x40]
        cvtpi2ps xmm5, qword ptr [mix_state_005e3ba0+0x50]
        shufps xmm6, xmm6, 0xe4
        shufps xmm5, xmm5, 0xe4
        mulps xmm6, xmm7
        mulps xmm5, xmm7
        subps xmm1, xmmword ptr [mix_state_005e3ba0+0x10]
        subps xmm3, xmmword ptr [mix_state_005e3ba0+0x20]
        mulps xmm1, xmm6
        mulps xmm3, xmm5
        add edi, 0x20
        addps xmm1, xmmword ptr [mix_state_005e3ba0+0x10]
        addps xmm3, xmmword ptr [mix_state_005e3ba0+0x20]
        movaps xmmword ptr [edi - 0x20], xmm1
        movaps xmmword ptr [edi - 0x10], xmm3
        sub ecx, 8
        jge L_0059d140_038
        add ecx, 8
L_0059d140_1b9:
        test ecx, 7
        je L_0059d140_1f5
        shr ebx, 1
        movss xmm1, dword ptr [esi + ebp*4 + 4]
        cvtsi2ss xmm6, ebx
        movss xmm0, dword ptr [esi + ebp*4]
        subss xmm1, xmm0
        mulss xmm6, xmm7
        shl ebx, 1
        mulss xmm1, xmm6
        add edi, 4
        add ebx, edx
        addss xmm0, xmm1
        adc ebp, eax
        movss dword ptr [edi - 4], xmm0
        sub ecx, 1
        jmp L_0059d140_1b9
L_0059d140_1f5:
        mov esp, dword ptr [mix_state_005e3ba0+0x60]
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
