// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0048edf0_2064.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0048edf0() {
    __asm {
        mov eax, dword ptr [startup_network_00628c70]
        sub esp, 0x28
        test eax, eax
        je L_0048edf0_092
        mov ecx, dword ptr [eax + 8]
        test ecx, ecx
        je L_0048edf0_092
        mov cl, byte ptr [eax + 0xbf]
        test cl, cl
        jne L_0048edf0_092
        cmp dword ptr [application_state_006573e8+0x20], 1
        jne L_0048edf0_092
        mov ecx, dword ptr [startup_sequence_word_00606ac4]
        and ecx, 7
        cmp cl, 7
        jne L_0048edf0_092
        mov byte ptr [esp], 0xbe
        mov ecx, dword ptr [eax + 8]
        test ecx, ecx
        je L_0048edf0_056
        mov cl, byte ptr [eax + 0xbf]
        test cl, cl
        jne L_0048edf0_056
        mov eax, dword ptr [eax + 0xdc]
        jmp L_0048edf0_05b
L_0048edf0_056:
        mov eax, 0xfffffffe
L_0048edf0_05b:
        mov edx, dword ptr [application_state_006573e8+0x34]
        mov byte ptr [esp + 1], al
        lea ecx, [esp + 4]
        mov eax, dword ptr [edx*4 + application_player_object_table_005e8b34]
        push eax
        push ecx
        call sink_004a0110
        mov eax, dword ptr [startup_network_00628c70]
        lea edx, [esp + 8]
        push 0x28
        push edx
        mov ecx, dword ptr [eax + 8]
        mov edx, dword ptr [ecx + 4]
        push edx
        call callee_0055d4d0
        add esp, 0x14
L_0048edf0_092:
        add esp, 0x28
        ret
    }
}
}
