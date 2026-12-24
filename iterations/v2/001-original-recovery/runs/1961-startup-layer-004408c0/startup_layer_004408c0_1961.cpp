// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004408c0_1961.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_vtable_callee_004408c0(void* self, void* unused, int a, int b) {
    __asm {
        mov eax, dword ptr [esp + 8]
        sub esp, 0x1c
        push ebx
        mov ebx, dword ptr [esp + 0x24]
        test ebx, ebx
        mov dword ptr [ecx + eax*4 + 0xd0], ebx
        je L_004408c0_040
        push esi
        push edi
        lea esi, [ebx + 0x38]
        mov ecx, 7
        lea edi, [esp + 0xc]
        push 1
        rep movsd
        lea ecx, [esp + 0x10]
        call scene_blur_state_flag_00537a70
        lea ecx, [esp + 0xc]
        push ecx
        mov ecx, ebx
        call scene_blur_state_commit_00536470
        pop edi
        pop esi
L_004408c0_040:
        pop ebx
        add esp, 0x1c
        ret 8
    }
}
}
