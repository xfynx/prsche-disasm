// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "audio_voice_005998e0_1323.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl audio_voice_level_apply_005998e0(std::uint32_t slot_index, float factor) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        fld dword ptr [esp + 0xc]
        fcomp dword ptr [audio_voice_one_005b24a8]
        lea esi, [eax + eax*4]
        mov eax, dword ptr [audio_backend_voice_table_006b17d0]
        shl esi, 4
        add esi, eax
        fnstsw ax
        test ah, 1
        mov eax, dword ptr [esi + 0x48]
        je L_005998e0_064
        test eax, eax
        jne L_005998e0_051
        push edi
        push 0x1c
        call application_audio_backend_allocate_0058aae0
        mov edi, eax
        push edi
        mov dword ptr [esi + 0x48], edi
        call audio_release_filter_initialize_0059a170
        lea eax, [esi + 0x34]
        push edi
        push eax
        mov word ptr [edi + 8], 0
        call audio_mixer_insert_node_00596cd0
        add esp, 0x10
        pop edi
L_005998e0_051:
        mov ecx, dword ptr [esp + 0xc]
        mov edx, dword ptr [esi + 0x48]
        push ecx
        push edx
        call audio_release_filter_set_0059a150
        add esp, 8
        pop esi
        ret
L_005998e0_064:
        test eax, eax
        je L_005998e0_085
        push eax
        lea eax, [esi + 0x34]
        push eax
        call audio_mixer_unlink_node_00596d10
        mov ecx, dword ptr [esi + 0x48]
        push ecx
        call application_audio_backend_release_0058ac30
        add esp, 0xc
        mov dword ptr [esi + 0x48], 0
L_005998e0_085:
        pop esi
        ret
    }
}
}
