// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0042e480_2062.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned char __fastcall sink_0042e480(void* self, void* unused_edx, unsigned int arg) {
    __asm {
        sub esp, 0xa0
        push ebx
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esi + 0x120]
        call sink_00430e10
        push eax
        mov eax, dword ptr [install_paths_table_0065b2a0+0xc0]
        push eax
        lea ecx, [esp + 0x10]
        push offset replay_format_root_path_005ccec4
        push ecx
        call formatter_entry_005a0fbf
        lea edx, [esp + 0x18]
        mov bl, 1
        push edx
        call game_setup_file_exists_0059dc30
        add esp, 0x14
        test eax, eax
        je L_0042e480_056
        mov al, byte ptr [esp + 0xac]
        test al, al
        jne L_0042e480_056
        pop esi
        xor al, al
        pop ebx
        add esp, 0xa0
        ret 4
L_0042e480_056:
        mov ecx, dword ptr [esi + 0x120]
        call sink_00430e10
        push eax
        lea eax, [esp + 0x5c]
        push offset replay_format_suffix_path_005ccebc
        push eax
        call formatter_entry_005a0fbf
        lea ecx, [esp + 0x64]
        push ecx
        call sink_00414660
        add esp, 0x10
        mov al, bl
        pop esi
        pop ebx
        add esp, 0xa0
        ret 4
    }
}
}
