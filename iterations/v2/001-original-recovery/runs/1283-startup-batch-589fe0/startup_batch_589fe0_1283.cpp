// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_589fe0_1283.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __cdecl audio_backend_voice_setup_00589fe0(unsigned int voice_index, unsigned int flags, unsigned int arg3, int arg4, int arg5, unsigned int arg6, unsigned int arg7, unsigned int const* arg8, unsigned int* arg9, void const* arg10, unsigned int arg11) {
    __asm {
        sub esp, 0x4c
        mov eax, dword ptr [esp + 0x50]
        mov ecx, dword ptr [audio_backend_channels_006b4a00]
        push ebx
        mov edx, eax
        lea ebx, [eax*8]
        push ebp
        sub ebx, eax
        push esi
        shl ebx, 4
        shl edx, 5
        lea ebp, [ebx + ecx]
        mov ecx, dword ptr [audio_backend_voice_table_006b489c]
        sub edx, eax
        push edi
        mov dword ptr [esp + 0x60], ebp
        lea esi, [ecx + edx*8]
        mov edx, dword ptr [esp + 0x64]
        mov ecx, edx
        lea edi, [esi + 0x2c]
        and ecx, 0x10
        mov dword ptr [esi], edx
        mov dword ptr [esi + 0xf4], 0
        mov dword ptr [esi + 0x9c], edi
        mov dword ptr [esi + 0xa0], edi
        mov dword ptr [esi + 0xa4], edi
        mov dword ptr [esi + 0xa8], edi
        mov dword ptr [esi + 0xac], edi
        mov dword ptr [esi + 0xb0], edi
        mov dword ptr [esi + 0xb4], edi
        mov dword ptr [esi + 0xb8], edi
        mov dword ptr [esi + 0xbc], edi
        mov dword ptr [esi + 0xc0], edi
        mov dword ptr [esp + 0x10], ecx
        je L_00589fe0_27c
        cmp byte ptr [esi + 0x14], 1
        jle L_00589fe0_0a5
        pop edi
        pop esi
        pop ebp
        mov eax, 0xfffffff9
        pop ebx
        add esp, 0x4c
        ret
L_00589fe0_0a5:
        test dl, 1
        je L_00589fe0_110
        mov eax, dword ptr [esp + 0x88]
        test eax, eax
        jne L_00589fe0_0c2
        pop edi
        pop esi
        pop ebp
        mov eax, 0xfffffff1
        pop ebx
        add esp, 0x4c
        ret
L_00589fe0_0c2:
        push eax
        call audio_resource_find_0058f820
        xor ecx, ecx
        add esp, 4
        cmp eax, ecx
        jne L_00589fe0_0de
        pop edi
        pop esi
        pop ebp
        mov eax, 0xfffffff7
        pop ebx
        add esp, 0x4c
        ret
L_00589fe0_0de:
        mov eax, dword ptr [eax + 4]
        lea edx, [eax + eax*2]
        mov eax, dword ptr [edx*8 + audio_voice_table_006ad7bc]
        mov dword ptr [esp + 0x18], eax
        mov dword ptr [esi + 0xe0], ecx
        mov dword ptr [esi + 0xe4], ecx
        mov dword ptr [esi + 0xd0], ecx
        mov dword ptr [esi + 0xf0], offset audio_voice_handler_005964a0
        jmp L_00589fe0_1b6
L_00589fe0_110:
        mov ecx, dword ptr [esp + 0x80]
        mov word ptr [esp + 0x16], ax
        mov eax, dword ptr [esp + 0x84]
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x28], edx
        mov dl, byte ptr [esp + 0x68]
        mov dword ptr [esp + 0x2c], ecx
        mov ecx, dword ptr [esp + 0x6c]
        mov byte ptr [esp + 0x18], dl
        mov ax, word ptr [ebp + 0x18]
        mov edx, dword ptr [esp + 0x70]
        mov word ptr [esp + 0x14], ax
        mov dword ptr [esp + 0x1c], ecx
        mov dword ptr [esp + 0x20], edx
        mov eax, dword ptr [ebp + 0x10]
        lea ecx, [esp + 0x14]
        lea ebp, [esi + 0x64]
        push ecx
        push ebp
        mov dword ptr [esp + 0x2c], eax
        call audio_voice_stream_init_00596f20
        add esp, 8
        mov dword ptr [esi + 0xac], ebp
        mov dword ptr [esi + 0xb0], ebp
        mov dword ptr [esi + 0xb4], ebp
        mov dword ptr [esi + 0xb8], ebp
        mov ebp, dword ptr [esp + 0x60]
        mov dword ptr [esi + 0xe0], offset audio_voice_handler_00596d80
        mov dword ptr [esi + 0xe4], offset audio_voice_handler_00596e40
        mov dword ptr [esi + 0xd0], offset audio_voice_handler_00596d50
        mov dword ptr [esi + 0xf0], offset audio_voice_handler_00596ef0
        mov dword ptr [esp + 0x18], 0
        xor ecx, ecx
L_00589fe0_1b6:
        mov edx, dword ptr [audio_voice_global_006ad760]
        mov dword ptr [esp + 0x14], edx
        mov ax, word ptr [ebp + 0x18]
        mov edx, dword ptr [esp + 0x70]
        mov word ptr [esp + 0x1c], ax
        cmp edx, ecx
        mov dl, byte ptr [audio_voice_global_006ad779]
        lea eax, [esp + 0x14]
        mov byte ptr [esp + 0x1f], dl
        setg cl
        push eax
        push edi
        mov byte ptr [esp + 0x26], cl
        call audio_voice_format_probe_00596640
        add esp, 8
        test eax, eax
        jne L_00589fe0_212
        test byte ptr [esp + 0x64], 2
        je L_00589fe0_205
        add esi, 0x64
        push esi
        call audio_backend_voice_release_00597010
        add esp, 4
L_00589fe0_205:
        pop edi
        pop esi
        pop ebp
        mov eax, 0xfffffff7
        pop ebx
        add esp, 0x4c
        ret
L_00589fe0_212:
        mov al, byte ptr [esp + 0x64]
        mov dword ptr [esi + 0xcc], offset audio_voice_handler_00596440
        test al, 2
        mov dword ptr [esi + 0xd4], offset audio_voice_handler_005963e0
        mov dword ptr [esi + 0xdc], offset audio_voice_handler_00596370
        mov dword ptr [esi + 0xe8], offset audio_voice_handler_00596340
        mov dword ptr [esi + 0xec], offset audio_voice_handler_005964e0
        mov dword ptr [esi + 0xc8], offset audio_voice_handler_00596850
        mov dword ptr [esi + 0xd8], offset audio_voice_handler_00596400
        je L_00589fe0_38f
        lea ecx, [esi + 0xc4]
        push edi
        push ecx
        mov word ptr [esi + 0x34], 0
        call audio_mixer_insert_node_00596cd0
        jmp L_00589fe0_38c
L_00589fe0_27c:
        test dl, 4
        je L_00589fe0_38f
        mov dl, byte ptr [esp + 0x68]
        mov word ptr [esp + 0x16], ax
        mov byte ptr [esp + 0x19], dl
        mov al, byte ptr [esi + 0x14]
        mov edx, dword ptr [esp + 0x6c]
        mov byte ptr [esp + 0x18], al
        mov cx, word ptr [ebp + 0x18]
        mov eax, dword ptr [esp + 0x70]
        mov word ptr [esp + 0x14], cx
        mov dword ptr [esp + 0x20], edx
        mov dword ptr [esp + 0x24], eax
        mov ecx, dword ptr [ebp + 0x10]
        mov dword ptr [esp + 0x28], ecx
        mov al, byte ptr [esi + 0x14]
        xor ecx, ecx
        mov dword ptr [esi + 0xcc], offset audio_voice_handler_00596a50
        test al, al
        mov dword ptr [esi + 0xd4], offset audio_voice_handler_005969c0
        mov dword ptr [esi + 0xdc], offset audio_voice_handler_00596890
        mov dword ptr [esi + 0xe0], offset audio_voice_handler_00596ac0
        mov dword ptr [esi + 0xe4], offset audio_voice_handler_00596b10
        mov dword ptr [esi + 0xd0], offset audio_voice_handler_00596a90
        mov dword ptr [esi + 0xf0], offset audio_voice_handler_00596b40
        mov dword ptr [esi + 0xe8], ecx
        mov dword ptr [esi + 0xec], ecx
        mov dword ptr [esi + 0xc8], offset audio_voice_handler_00596ca0
        mov dword ptr [esi + 0xd8], offset audio_voice_handler_00596a10
        jle L_00589fe0_381
        mov edx, dword ptr [esp + 0x80]
        lea ebp, [esp + 0x2c]
        sub edx, ebp
        lea ebp, [esp + 0x2c]
        mov dword ptr [esp + 0x70], edx
        mov edx, dword ptr [esp + 0x84]
        sub edx, ebp
        lea ebp, [esp + 0x2c]
        mov dword ptr [esp + 0x68], edx
        mov edx, dword ptr [esp + 0x7c]
        lea eax, [esp + 0x2c]
        sub edx, ebp
L_00589fe0_358:
        mov ebp, dword ptr [esp + 0x70]
        inc ecx
        mov ebp, dword ptr [eax + ebp]
        mov dword ptr [eax], ebp
        mov ebp, dword ptr [esp + 0x68]
        mov ebp, dword ptr [eax + ebp]
        mov dword ptr [eax + 0x10], ebp
        mov ebp, dword ptr [edx + eax]
        mov dword ptr [eax + 0x20], ebp
        add eax, 4
        movsx ebp, byte ptr [esi + 0x14]
        cmp ecx, ebp
        jl L_00589fe0_358
        mov ebp, dword ptr [esp + 0x60]
L_00589fe0_381:
        lea edx, [esp + 0x14]
        push edx
        push edi
        call audio_voice_filter_setup_00596b60
L_00589fe0_38c:
        add esp, 8
L_00589fe0_38f:
        mov ecx, dword ptr [esi + 0xa8]
        xor eax, eax
        mov ax, word ptr [ebp + 0x6e]
        push eax
        push ecx
        call dword ptr [esi + 0xcc]
        mov edx, dword ptr [audio_backend_channels_006b4a00]
        mov ecx, dword ptr [esi + 0xa0]
        movsx eax, byte ptr [ebx + edx + 0x3d]
        push eax
        push ecx
        call dword ptr [esi + 0xd4]
        mov eax, dword ptr [esi + 0x9c]
        xor edx, edx
        mov dx, word ptr [ebp + 0x14]
        push 0
        push edx
        push eax
        call dword ptr [esi + 0xdc]
        mov eax, dword ptr [esi + 0xe0]
        add esp, 0x1c
        test eax, eax
        je L_00589fe0_3f0
        mov ecx, dword ptr [esp + 0x74]
        mov edx, dword ptr [esi + 0xb0]
        push ecx
        push edx
        call eax
        add esp, 8
L_00589fe0_3f0:
        mov eax, dword ptr [esi + 0xe4]
        test eax, eax
        je L_00589fe0_40b
        mov ecx, dword ptr [esp + 0x78]
        mov edx, dword ptr [esi + 0xb0]
        push ecx
        push edx
        call eax
        add esp, 8
L_00589fe0_40b:
        mov eax, dword ptr [esi + 0xd0]
        test eax, eax
        je L_00589fe0_42f
        mov edx, dword ptr [audio_backend_channels_006b4a00]
        xor ecx, ecx
        mov cx, word ptr [ebx + edx + 0x4c]
        push ecx
        mov ecx, dword ptr [esi + 0xac]
        push ecx
        call eax
        add esp, 8
L_00589fe0_42f:
        mov eax, dword ptr [esi + 0xe8]
        test eax, eax
        je L_00589fe0_447
        mov edx, dword ptr [esi + 0xc0]
        push 0x64
        push edx
        call eax
        add esp, 8
L_00589fe0_447:
        mov eax, dword ptr [esp + 0x10]
        push edi
        test eax, eax
        je L_00589fe0_475
        call audio_voice_commit_a_005967c0
        mov edi, eax
        add esp, 4
        test edi, edi
        jl L_00589fe0_495
        movsx eax, byte ptr [ebp + 0x47]
        mov ecx, dword ptr [esi + 0xa4]
        push eax
        push ecx
        call dword ptr [esi + 0xd8]
        add esp, 8
        jmp L_00589fe0_491
L_00589fe0_475:
        call audio_voice_commit_b_00596c70
        movsx edx, byte ptr [ebp + 0x46]
        mov edi, eax
        mov eax, dword ptr [esi + 0xa4]
        push edx
        push eax
        call dword ptr [esi + 0xd8]
        add esp, 0xc
L_00589fe0_491:
        test edi, edi
        jge L_00589fe0_4b2
L_00589fe0_495:
        test byte ptr [esp + 0x64], 2
        je L_00589fe0_4a8
        add esi, 0x64
        push esi
        call audio_backend_voice_release_00597010
        add esp, 4
L_00589fe0_4a8:
        mov eax, edi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x4c
        ret
L_00589fe0_4b2:
        test byte ptr [esp + 0x64], 1
        je L_00589fe0_4c3
        mov dword ptr [esi + 0xf4], offset audio_voice_handler_005964c0
L_00589fe0_4c3:
        pop edi
        pop esi
        pop ebp
        xor eax, eax
        pop ebx
        add esp, 0x4c
        ret
    }
}
}
