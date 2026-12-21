// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00599830_1322.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_note_apply_00599830(std::int32_t slot_index, std::int32_t level) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [audio_backend_voice_table_006b17d0]
        push ebx
        mov ebx, dword ptr [esp + 0xc]
        push esi
        lea esi, [eax + eax*4]
        shl esi, 4
        add esi, ecx
        cmp ebx, 0x40000
        jle L_00599830_025
        mov ebx, 0x40000
L_00599830_025:
        mov eax, dword ptr [esi + 0x44]
        test eax, eax
        jne L_00599830_068
        push edi
        push 0x34
        call application_audio_backend_allocate_0058aae0
        mov dl, byte ptr [audio_voice_device_flag_006b48e5]
        mov edi, eax
        cmp dl, 0x32
        mov dword ptr [esi + 0x44], edi
        sbb eax, eax
        inc eax
        push eax
        xor eax, eax
        mov al, byte ptr [audio_voice_format_index_006b49a3]
        push eax
        push edi
        call audio_voice_stream_init_0059c080
        lea ecx, [esi + 0x34]
        push edi
        push ecx
        mov word ptr [edi + 8], 2
        call audio_mixer_insert_node_00596cd0
        add esp, 0x18
        pop edi
L_00599830_068:
        mov edx, dword ptr [esi + 0x44]
        push ebx
        push edx
        call audio_voice_set_level_0059bdf0
        add esp, 8
        pop esi
        pop ebx
        ret
    }
}
}
