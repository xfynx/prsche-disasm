// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599970_1306.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_apply_b_00599970(std::int32_t index, std::int32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [audio_backend_voice_table_006b17d0]
        push ebx
        mov ebx, dword ptr [esp + 0xc]
        push esi
        lea esi, [eax + eax*4]
        shl esi, 4
        add esi, ecx
        test ebx, ebx
        mov eax, dword ptr [esi + 0x4c]
        jle L_00599970_064
        test eax, eax
        jne L_00599970_04a
        push edi
        push 0x3c
        call application_audio_backend_allocate_0058aae0
        mov edi, eax
        push edi
        mov dword ptr [esi + 0x4c], edi
        call audio_voice_node_init_0059a330
        lea eax, [esi + 0x34]
        push edi
        push eax
        mov word ptr [edi + 8], 1
        call audio_mixer_insert_node_00596cd0
        add esp, 0x10
        pop edi
L_00599970_04a:
        mov edx, dword ptr [esi + 0x4c]
        xor ecx, ecx
        mov cx, word ptr [audio_backend_voice_selector_006b48da]
        push ecx
        push ebx
        push edx
        call audio_voice_node_apply_0059a2f0
        add esp, 0xc
        pop esi
        pop ebx
        ret
L_00599970_064:
        test eax, eax
        je L_00599970_085
        push eax
        lea eax, [esi + 0x34]
        push eax
        call audio_mixer_unlink_node_00596d10
        mov ecx, dword ptr [esi + 0x4c]
        push ecx
        call application_audio_backend_release_0058ac30
        add esp, 0xc
        mov dword ptr [esi + 0x4c], 0
L_00599970_085:
        pop esi
        pop ebx
        ret
    }
}
}
