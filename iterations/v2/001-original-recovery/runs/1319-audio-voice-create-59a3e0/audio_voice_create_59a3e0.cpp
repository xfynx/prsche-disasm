// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_create_59a3e0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_voice_create_0059a3e0(void* owner, int code, int format, int duration, int a5, int a6, void** output) {
    __asm {
        sub esp, 0x20
        mov eax, dword ptr [esp + 0x28]
        push ebx
        push ebp
        push esi
        xor ecx, ecx
        xor esi, esi
        cmp eax, 8
        mov dword ptr [esp + 0x1c], 1
        mov dword ptr [esp + 0x28], ecx
        jne L_0059a3e0_026
        mov esi, 3
        jmp L_0059a3e0_061
L_0059a3e0_026:
        cmp eax, 7
        jne L_0059a3e0_032
        mov esi, 3
        jmp L_0059a3e0_061
L_0059a3e0_032:
        cmp eax, 9
        jne L_0059a3e0_03f
        xor esi, esi
        mov dword ptr [esp + 0x1c], ecx
        jmp L_0059a3e0_061
L_0059a3e0_03f:
        cmp eax, 0xa
        jne L_0059a3e0_04b
        mov esi, 6
        jmp L_0059a3e0_061
L_0059a3e0_04b:
        cmp eax, 4
        jne L_0059a3e0_057
        mov esi, 9
        jmp L_0059a3e0_061
L_0059a3e0_057:
        cmp eax, 0x40
        jne L_0059a3e0_061
        mov esi, 0xc
L_0059a3e0_061:
        mov ebx, dword ptr [esp + 0x30]
        mov ebp, dword ptr [esp + 0x3c]
        cmp ebx, ecx
        je L_0059a3e0_074
        cmp ebp, ecx
        jle L_0059a3e0_077
        inc esi
        jmp L_0059a3e0_077
L_0059a3e0_074:
        add esi, 2
L_0059a3e0_077:
        cmp dword ptr [esi*4 + audio_voice_create_table_006b16bc], ecx
        je L_0059a3e0_0e0
        mov eax, dword ptr [esi*4 + audio_voice_size_table_006b1704]
        push edi
        push eax
        call application_audio_backend_allocate_0058aae0
        mov edx, dword ptr [esp + 0x4c]
        xor ecx, ecx
        mov cl, byte ptr [audio_voice_format_index_006b49a3]
        mov dword ptr [esp + 0x28], edx
        lea edx, [esp + 0x14]
        mov edi, eax
        mov eax, dword ptr [esp + 0x48]
        mov dword ptr [esp + 0x2c], ecx
        mov ecx, dword ptr [esp + 0x40]
        push edx
        push edi
        mov dword ptr [esp + 0x1c], ebx
        mov dword ptr [esp + 0x28], eax
        mov dword ptr [esp + 0x20], ecx
        mov dword ptr [esp + 0x24], ebp
        call dword ptr [esi*4 + audio_voice_create_table_006b16bc]
        mov eax, dword ptr [esp + 0x58]
        mov ecx, dword ptr [esp + 0x38]
        add esp, 0xc
        mov dword ptr [eax], ecx
        mov eax, edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x20
        ret
L_0059a3e0_0e0:
        mov eax, dword ptr [esp + 0x34]
        pop esi
        pop ebp
        pop ebx
        add esp, 0x20
        ret
    }
}
}
