// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044af80_1544.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall pool_array_release_0044af80(void* self, void* unused_edx) {
    __asm {
        push ebx
        mov ebx, ecx
        push ebp
        xor ebp, ebp
        mov eax, dword ptr [ebx + 0x18]
        test eax, eax
        jbe L_0044af80_051
        push esi
        push edi
L_0044af80_00f:
        mov eax, dword ptr [ebx]
        mov esi, dword ptr [eax + ebp*4]
        test esi, esi
        je L_0044af80_047
        mov ecx, dword ptr [esi + 0x10]
        push ecx
        call application_release_0059f050
        mov edx, dword ptr [heap_manager_005e4fe8]
        mov eax, dword ptr [edx + 0x28]
        lea edi, [edx + 0x28]
        push eax
        call heap_enter_005322b0
        mov ecx, dword ptr [edi + 0x18]
        mov dword ptr [esi + 4], ecx
        mov dword ptr [edi + 0x18], esi
        mov edx, dword ptr [edi]
        push edx
        call heap_leave_005322c0
        add esp, 0xc
L_0044af80_047:
        mov eax, dword ptr [ebx + 0x18]
        inc ebp
        cmp ebp, eax
        jb L_0044af80_00f
        pop edi
        pop esi
L_0044af80_051:
        mov eax, dword ptr [ebx]
        push eax
        call application_release_0059f050
        add esp, 4
        lea ecx, [ebx + 0xc]
        mov dword ptr [ebx], 0
        mov dword ptr [ebx + 0x18], 0
        call child_0044d660
        pop ebp
        pop ebx
        ret
    }
}
}
