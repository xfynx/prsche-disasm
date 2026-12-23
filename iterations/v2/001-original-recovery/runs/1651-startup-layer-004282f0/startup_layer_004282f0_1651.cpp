// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004282f0_1651.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_004282f0(void*, void*, unsigned int) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push ebx
        push ebp
        push esi
        push edi
        push 1
        push eax
        push 1
        mov esi, ecx
        push 0x46ed
        call callee_0041e160
        push eax
        call callee_00536da0
        mov ecx, dword ptr [data_005b2bf4]
        mov edx, dword ptr [data_005b2bf0]
        add esp, 8
        push eax
        push offset application_object_heap_name_005e8e50
        push ecx
        push edx
        mov ecx, esi
        call callee_0041a510
        push 0x34
        mov dword ptr [esi], offset data_005b2bfc
        xor ebx, ebx
        xor ebp, ebp
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_004282f0_085
        push ebp
        xor eax, eax
        push ebp
        push eax
        push eax
        push ebp
        push ebx
        push 0xff000000
        push 0xff000000
        call callee_004205e0
        push eax
        mov ecx, edi
        call callee_00430ed0
        mov dword ptr [esi + 0x124], eax
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 4
L_004282f0_085:
        xor eax, eax
        pop edi
        mov dword ptr [esi + 0x124], eax
        mov eax, esi
        pop esi
        pop ebp
        pop ebx
        ret 4
    }
}
}
