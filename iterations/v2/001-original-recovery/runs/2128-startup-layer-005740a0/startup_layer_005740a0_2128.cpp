// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005740a0_2128.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl endpoint_005740a0(unsigned int a, unsigned int b, unsigned int c, unsigned int d) {
    __asm {
        push esi
        push edi
        mov edi, dword ptr [esp + 0xc]
        test edi, edi
        jge L_005740a0_010
        xor edi, edi
        mov dword ptr [esp + 0xc], edi
L_005740a0_010:
        mov esi, dword ptr [esp + 0x14]
        test esi, esi
        jge L_005740a0_01e
        xor esi, esi
        mov dword ptr [esp + 0x14], esi
L_005740a0_01e:
        mov eax, dword ptr [data_005de624]
        test eax, eax
        jne L_005740a0_02c
        mov eax, dword ptr [render_display_texture_width_005deac8]
L_005740a0_02c:
        cmp edi, eax
        jle L_005740a0_036
        mov edi, eax
        mov dword ptr [esp + 0xc], edi
L_005740a0_036:
        cmp esi, eax
        jle L_005740a0_040
        mov esi, eax
        mov dword ptr [esp + 0x14], esi
L_005740a0_040:
        mov edx, dword ptr [esp + 0x10]
        test edx, edx
        jge L_005740a0_04e
        xor edx, edx
        mov dword ptr [esp + 0x10], edx
L_005740a0_04e:
        mov ecx, dword ptr [esp + 0x18]
        test ecx, ecx
        jge L_005740a0_05c
        xor ecx, ecx
        mov dword ptr [esp + 0x18], ecx
L_005740a0_05c:
        mov eax, dword ptr [data_005de628]
        test eax, eax
        jne L_005740a0_06a
        mov eax, dword ptr [render_display_texture_height_005deacc]
L_005740a0_06a:
        cmp edx, eax
        jle L_005740a0_074
        mov edx, eax
        mov dword ptr [esp + 0x10], edx
L_005740a0_074:
        cmp ecx, eax
        jle L_005740a0_07e
        mov ecx, eax
        mov dword ptr [esp + 0x18], ecx
L_005740a0_07e:
        fild dword ptr [esp + 0xc]
        mov dword ptr [window_shutdown_config_005de620+0x14], edi
        mov dword ptr [window_shutdown_config_005de620+0x1c], esi
        pop edi
        mov dword ptr [window_shutdown_config_005de620+0x18], edx
        fstp dword ptr [data_006a6410]
        fild dword ptr [esp + 0xc]
        mov dword ptr [window_shutdown_config_005de620+0x20], ecx
        pop esi
        fstp dword ptr [data_006a6414]
        fild dword ptr [esp + 0xc]
        fstp dword ptr [data_005dfa14]
        fild dword ptr [esp + 0x10]
        fstp dword ptr [data_005dfa18]
        ret
    }
}
}
