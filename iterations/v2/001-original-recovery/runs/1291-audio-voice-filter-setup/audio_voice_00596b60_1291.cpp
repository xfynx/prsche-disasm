// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596b60_1291.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl audio_voice_filter_setup_00596b60(void* voice, const void* format) {
    __asm {
        sub esp, 0x14
        mov eax, dword ptr [esp + 0x1c]
        xor edx, edx
        push ebp
        mov ebp, dword ptr [esp + 0x1c]
        mov dx, word ptr [eax]
        mov cl, byte ptr [eax + 4]
        mov dword ptr [esp + 0x20], edx
        xor edx, edx
        fild dword ptr [esp + 0x20]
        mov dx, word ptr [audio_voice_limit_006b48da]
        mov byte ptr [ebp], cl
        mov dword ptr [esp + 0x20], edx
        fmul dword ptr [audio_voice_pitch_scale_005b26a8]
        fidiv dword ptr [esp + 0x20]
        test cl, cl
        mov dword ptr [esp + 0x20], 0
        fstp dword ptr [ebp + 0x1c]
        jbe L_00596b60_100
        mov ecx, dword ptr [eax + 0x10]
        mov edx, dword ptr [eax + 0xc]
        mov dword ptr [esp + 8], ecx
        mov ecx, dword ptr [eax + 0x14]
        mov dword ptr [esp + 0xc], edx
        xor edx, edx
        test ecx, ecx
        setne dl
        push ebx
        mov dword ptr [esp + 0x14], edx
        push esi
        xor edx, edx
        mov dl, byte ptr [eax + 5]
        push edi
        lea edi, [eax + 0x28]
        lea ebx, [ebp + 4]
        movsx eax, word ptr [eax + 2]
        mov dword ptr [esp + 0x10], ecx
        mov dword ptr [esp + 0x20], edx
        lea esi, [eax*8]
        sub esi, eax
        shl esi, 4
        add esi, 4
        add ebp, 0xc
        jmp L_00596b60_097
L_00596b60_093:
        mov ecx, dword ptr [esp + 0x10]
L_00596b60_097:
        mov eax, dword ptr [edi + 0x10]
        mov edx, dword ptr [audio_backend_channels_006b4a00]
        mov dword ptr [ebp], eax
        mov ax, word ptr [esi + edx]
        mov edx, dword ptr [esp + 0x14]
        push edx
        mov edx, dword ptr [esp + 0x1c]
        push edx
        mov edx, dword ptr [edi - 0x10]
        push ecx
        mov ecx, dword ptr [edi]
        mov word ptr [ebx], ax
        push ecx
        mov ecx, dword ptr [esp + 0x2c]
        push edx
        mov edx, dword ptr [esp + 0x34]
        push ecx
        movsx eax, ax
        push edx
        push eax
        call audio_voice_filter_apply_005984d0
        mov edx, dword ptr [esp + 0x48]
        mov eax, dword ptr [esp + 0x4c]
        xor ecx, ecx
        add esp, 0x20
        mov cl, byte ptr [edx]
        inc eax
        add esi, 2
        add ebx, 2
        add ebp, 4
        add edi, 4
        cmp eax, ecx
        mov dword ptr [esp + 0x2c], eax
        jl L_00596b60_093
        pop edi
        pop esi
        pop ebx
        mov eax, 1
        pop ebp
        add esp, 0x14
        ret
L_00596b60_100:
        mov eax, 1
        pop ebp
        add esp, 0x14
        ret
    }
}
}
