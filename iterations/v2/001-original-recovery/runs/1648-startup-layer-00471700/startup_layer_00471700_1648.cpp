// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00471700_1648.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_00471700(float, void*) {
    __asm {
        mov eax, dword ptr [context_entry_list_00628938]
        push esi
        test eax, eax
        jne L_00471700_072
        push 0x10
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        test esi, esi
        je L_00471700_068
        mov eax, dword ptr [esp + 8]
        mov ecx, dword ptr [esp + 0xc]
        push 0xc
        mov dword ptr [esi], 0
        mov dword ptr [esi + 4], eax
        mov dword ptr [esi + 8], ecx
        call startup_network_allocate_0059ef90
        add esp, 4
        test eax, eax
        je L_00471700_05b
        mov dword ptr [eax], 0
        mov dword ptr [eax + 4], 0
        mov dword ptr [eax + 8], 0
        mov dword ptr [esi + 0xc], eax
        mov dword ptr [context_entry_list_00628938], esi
        pop esi
        ret
L_00471700_05b:
        xor eax, eax
        mov dword ptr [esi + 0xc], eax
        mov dword ptr [context_entry_list_00628938], esi
        pop esi
        ret
L_00471700_068:
        mov dword ptr [context_entry_list_00628938], 0
L_00471700_072:
        pop esi
        ret
    }
}
}
