// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_00596d80_1311.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_handler_00596d80(void* voice, std::int32_t value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [audio_backend_voice_table_006b489c]
        push esi
        movsx eax, word ptr [eax + 2]
        fild dword ptr [esp + 0xc]
        mov ecx, eax
        shl ecx, 5
        sub ecx, eax
        lea esi, [edx + ecx*8]
        lea ecx, [eax*8]
        sub ecx, eax
        mov eax, dword ptr [audio_backend_voice_index_006b4a00]
        shl ecx, 4
        xor edx, edx
        mov dx, word ptr [ecx + eax + 0x18]
        mov dword ptr [esp + 8], edx
        fild dword ptr [esp + 8]
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        fdivp st(1), st
        fst dword ptr [esp + 8]
        fcomp dword ptr [audio_voice_ratio_limit_005b24a8]
        fnstsw ax
        test ah, 1
        mov eax, dword ptr [esi + 0x24]
        je L_00596d80_09a
        test eax, eax
        jne L_00596d80_087
        push edi
        push 0x1c
        call application_audio_backend_allocate_0058aae0
        mov edi, eax
        push edi
        mov dword ptr [esi + 0x24], edi
        call audio_release_filter_initialize_0059a170
        lea ecx, [esi + 0xc4]
        push edi
        push ecx
        mov word ptr [edi + 8], 2
        call audio_mixer_insert_node_00596cd0
        add esp, 0x10
        pop edi
L_00596d80_087:
        mov edx, dword ptr [esp + 8]
        mov eax, dword ptr [esi + 0x24]
        push edx
        push eax
        call audio_release_filter_set_0059a150
        add esp, 8
        pop esi
        ret
L_00596d80_09a:
        test eax, eax
        je L_00596d80_0be
        lea ecx, [esi + 0xc4]
        push eax
        push ecx
        call audio_mixer_unlink_node_00596d10
        mov edx, dword ptr [esi + 0x24]
        push edx
        call application_audio_backend_release_0058ac30
        add esp, 0xc
        mov dword ptr [esi + 0x24], 0
L_00596d80_0be:
        pop esi
        ret
    }
}
}
