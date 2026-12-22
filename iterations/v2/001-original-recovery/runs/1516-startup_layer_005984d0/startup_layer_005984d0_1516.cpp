// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005984d0_1516.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_filter_apply_005984d0(unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int) {
    __asm {
        sub esp, 0x20
        push ebx
        push ebp
        mov ecx, dword ptr [audio_backend_voice_table_006b17d0]
        push esi
        push edi
        mov edi, dword ptr [esp + 0x34]
        xor edx, edx
        xor eax, eax
        lea esi, [edi + edi*4]
        shl esi, 4
        add esi, ecx
        mov ecx, dword ptr [esp + 0x38]
        cmp ecx, 8
        lea ebx, [esi + 0x34]
        mov dword ptr [esi + 0x3c], edx
        mov dword ptr [esi + 0x44], edx
        mov dword ptr [esi + 0x48], edx
        mov dword ptr [ebx], edx
        mov dword ptr [esi + 0x4c], edx
        mov dword ptr [esi + 0x40], edx
        mov dword ptr [esp + 0x20], 1
        mov dword ptr [esp + 0x2c], edx
        jne L_005984d0_04d
        mov eax, 3
        jmp L_005984d0_088
L_005984d0_04d:
        cmp ecx, 7
        jne L_005984d0_059
        mov eax, 3
        jmp L_005984d0_088
L_005984d0_059:
        cmp ecx, 9
        jne L_005984d0_066
        xor eax, eax
        mov dword ptr [esp + 0x20], edx
        jmp L_005984d0_088
L_005984d0_066:
        cmp ecx, 0xa
        jne L_005984d0_072
        mov eax, 6
        jmp L_005984d0_088
L_005984d0_072:
        cmp ecx, 4
        jne L_005984d0_07e
        mov eax, 9
        jmp L_005984d0_088
L_005984d0_07e:
        cmp ecx, 0x40
        jne L_005984d0_088
        mov eax, 0xc
L_005984d0_088:
        mov ecx, dword ptr [esp + 0x3c]
        cmp ecx, 1
        jne L_005984d0_09a
        cmp dword ptr [esp + 0x50], edx
        jle L_005984d0_0a1
        inc eax
        jmp L_005984d0_0a1
L_005984d0_09a:
        cmp ecx, edx
        jne L_005984d0_0a1
        add eax, 2
L_005984d0_0a1:
        cmp dword ptr [eax*4 + audio_voice_create_table_006b16bc], edx
        lea ebp, [eax*4 + audio_voice_create_table_006b16bc]
        je L_005984d0_11d
        mov eax, dword ptr [eax*4 + audio_voice_size_table_006b1704]
        push eax
        call application_audio_backend_allocate_0058aae0
        mov edx, dword ptr [esp + 0x44]
        xor ecx, ecx
        mov cl, byte ptr [audio_voice_format_index_006b49a3]
        mov dword ptr [esi + 0x3c], eax
        mov eax, dword ptr [esp + 0x4c]
        mov dword ptr [esp + 0x2c], ecx
        mov ecx, dword ptr [esp + 0x50]
        mov dword ptr [esp + 0x14], edx
        mov edx, dword ptr [esp + 0x54]
        mov dword ptr [esp + 0x20], eax
        mov dword ptr [esp + 0x28], edi
        mov dword ptr [esp + 0x18], ecx
        mov dword ptr [esp + 0x1c], edx
        mov ecx, dword ptr [esi + 0x3c]
        lea eax, [esp + 0x14]
        push eax
        push ecx
        call dword ptr [ebp]
        mov eax, dword ptr [esi + 0x3c]
        mov edx, dword ptr [esp + 0x38]
        push eax
        push ebx
        mov dword ptr [esi + 0x38], edx
        mov word ptr [eax + 8], 4
        call audio_mixer_insert_node_00596cd0
        mov ecx, dword ptr [esp + 0x50]
        add esp, 0x14
        xor edx, edx
L_005984d0_11d:
        mov ebp, dword ptr [esp + 0x44]
        cmp ebp, edx
        je L_005984d0_154
        cmp ecx, edx
        je L_005984d0_12c
        or edi, 0xffffffff
L_005984d0_12c:
        push 0x1818
        call application_audio_backend_allocate_0058aae0
        push edi
        push ebp
        push eax
        mov dword ptr [esi + 0x40], eax
        call audio_voice_initialize_0059a080
        mov eax, dword ptr [esi + 0x40]
        push eax
        push ebx
        mov word ptr [eax + 8], 3
        call audio_mixer_insert_node_00596cd0
        add esp, 0x18
L_005984d0_154:
        mov byte ptr [esi], 1
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x20
        ret
    }
}
}
