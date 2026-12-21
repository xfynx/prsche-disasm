// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596e40_1307.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596e40(void* voice, std::int32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [audio_backend_voice_table_006b489c]
        push ebx
        mov ebx, dword ptr [audio_backend_voice_index_006b4a00]
        movsx eax, word ptr [eax + 2]
        push ebp
        mov ebp, dword ptr [esp + 0x10]
        mov ecx, eax
        push esi
        lea esi, [eax*8]
        push edi
        shl ecx, 5
        sub esi, eax
        sub ecx, eax
        mov eax, dword ptr [edx + ecx*8 + 0x28]
        shl esi, 4
        lea edi, [edx + ecx*8]
        add esi, ebx
        test ebp, ebp
        jle L_00596e40_081
        test eax, eax
        jne L_00596e40_068
        push 0x3c
        call application_audio_backend_allocate_0058aae0
        mov ebx, eax
        push ebx
        mov dword ptr [edi + 0x28], ebx
        call audio_voice_node_init_0059a330
        lea eax, [edi + 0xc4]
        push ebx
        push eax
        mov word ptr [ebx + 8], 3
        call audio_mixer_insert_node_00596cd0
        add esp, 0x10
L_00596e40_068:
        mov edx, dword ptr [edi + 0x28]
        xor ecx, ecx
        mov cx, word ptr [esi + 0x18]
        push ecx
        push ebp
        push edx
        call audio_voice_node_apply_0059a2f0
        add esp, 0xc
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
L_00596e40_081:
        test eax, eax
        je L_00596e40_0a5
        push eax
        lea eax, [edi + 0xc4]
        push eax
        call audio_mixer_unlink_node_00596d10
        mov ecx, dword ptr [edi + 0x28]
        push ecx
        call application_audio_backend_release_0058ac30
        add esp, 0xc
        mov dword ptr [edi + 0x28], 0
L_00596e40_0a5:
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
