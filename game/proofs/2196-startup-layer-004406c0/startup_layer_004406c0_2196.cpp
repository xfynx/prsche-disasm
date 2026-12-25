// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004406c0_2196.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall callee_004406c0(void* self, void* unused_edx, void* key) {
    __asm {
        mov eax, dword ptr [heap_manager_005e4fe8]
        push ebx
        push esi
        push edi
        mov ecx, dword ptr [eax + 0x28]
        lea esi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov eax, dword ptr [esi + 0x5c]
        add esp, 4
        test eax, eax
        jne L_004406c0_02a
        push 0
        push 0x14
        call application_context_new_head_0059eeb0
        add esp, 8
L_004406c0_02a:
        mov ebx, dword ptr [esi + 0x5c]
        mov edx, dword ptr [ebx + 4]
        mov dword ptr [esi + 0x5c], edx
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        lea edi, [ebx + 0x10]
        add esp, 4
        test edi, edi
        je L_004406c0_050
        mov esi, dword ptr [esp + 0x10]
        mov ecx, 0x26
        rep movsd
L_004406c0_050:
        pop edi
        mov eax, ebx
        pop esi
        pop ebx
        ret 4
    }
}
}
