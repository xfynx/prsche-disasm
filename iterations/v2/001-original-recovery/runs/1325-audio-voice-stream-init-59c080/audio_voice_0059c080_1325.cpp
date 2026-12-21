// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_0059c080_1325.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_stream_init_0059c080(std::uint32_t object, std::uint32_t format, std::uint32_t flags) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 0xc]
        push esi
        xor esi, esi
        cmp ecx, 1
        mov dword ptr [eax + 4], offset audio_voice_callback_0059be00
        mov dword ptr [eax + 0x10], esi
        mov dword ptr [eax + 0x14], esi
        mov dword ptr [eax + 0x1c], esi
        jne L_0059c080_03c
        mov word ptr [eax + 0x20], cx
        mov word ptr [eax + 0x22], 4
L_0059c080_02a:
        mov cl, byte ptr [esp + 0xc]
        test cl, 2
        je L_0059c080_073
        mov dword ptr [eax + 0xc], offset audio_voice_callback_0059d350
        jmp L_0059c080_088
L_0059c080_03c:
        cmp ecx, esi
        mov word ptr [eax + 0x20], si
        mov word ptr [eax + 0x22], 2
        jne L_0059c080_02a
        mov cl, byte ptr [esp + 0xc]
        test cl, 2
        je L_0059c080_05c
        mov dword ptr [eax + 0xc], offset audio_voice_callback_0059d140
        jmp L_0059c080_088
L_0059c080_05c:
        test cl, 4
        je L_0059c080_06a
        mov dword ptr [eax + 0xc], offset audio_voice_callback_0059d040
        jmp L_0059c080_088
L_0059c080_06a:
        mov dword ptr [eax + 0xc], offset audio_voice_callback_0059cf70
        jmp L_0059c080_088
L_0059c080_073:
        test cl, 4
        je L_0059c080_081
        mov dword ptr [eax + 0xc], offset audio_voice_callback_0059cd70
        jmp L_0059c080_088
L_0059c080_081:
        mov dword ptr [eax + 0xc], offset audio_voice_callback_0059cc60
L_0059c080_088:
        xor ecx, ecx
        cmp word ptr [eax + 0x22], si
        jle L_0059c080_0a3
        push edi
        lea edx, [eax + 0x24]
L_0059c080_094:
        mov dword ptr [edx], esi
        inc ecx
        movsx edi, word ptr [eax + 0x22]
        add edx, 4
        cmp ecx, edi
        jl L_0059c080_094
        pop edi
L_0059c080_0a3:
        pop esi
        ret
    }
}
}
