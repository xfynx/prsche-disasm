// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00414660_2103.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00414660(char* path) {
    __asm {
        mov eax, dword ptr [global_005e99f4]
        sub esp, 0x100
        test eax, eax
        jne L_00414660_019
        mov eax, dword ptr [startup_sequence_word_00606ac4]
        mov dword ptr [replay_saved_word_00606a80], eax
L_00414660_019:
        mov edx, dword ptr [esp + 0x104]
        mov eax, dword ptr [install_paths_table_0065b2a0+0xc0]
        push esi
        push edi
        mov ecx, 0xf89
        mov esi, offset application_state_006573e8
        mov edi, offset replay_snapshot_005e9a20
        push edx
        rep movsd
        mov ecx, dword ptr [replay_saved_word_00606a80]
        push eax
        mov dword ptr [replay_tail_word_005ed844], ecx
        lea ecx, [esp + 0x10]
        push offset formatter_path_join_format_005cc588
        push ecx
        mov dword ptr [replay_snapshot_005e9a20+0x3c], 2
        call formatter_entry_005a0fbf
        mov edx, dword ptr [replay_saved_word_00606a80]
        push edx
        push offset replay_final_gametick_fmt_005cc678
        call formatter_stdio_printf_005a177b
        push 0x1ce28
        lea eax, [esp + 0x24]
        push offset replay_snapshot_005e9a20
        push eax
        call resource_save_0059e170
        add esp, 0x24
        pop edi
        pop esi
        add esp, 0x100
        ret
    }
}
}
