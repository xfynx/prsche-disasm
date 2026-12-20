// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_44a690.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_0044a690(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [data_00619768]
        push ebx
        push ebp
        push esi
        mov esi, ecx
        push edi
        cmp eax, esi
        je L_0044a690_024
L_0044a690_00f:
        mov ecx, eax
        mov eax, dword ptr [eax + 0x24]
        cmp eax, esi
        jne L_0044a690_00f
        test ecx, ecx
        je L_0044a690_024
        mov eax, dword ptr [esi + 0x24]
        mov dword ptr [ecx + 0x24], eax
        jmp L_0044a690_02d
L_0044a690_024:
        mov ecx, dword ptr [esi + 0x24]
        mov dword ptr [data_00619768], ecx
L_0044a690_02d:
        mov eax, dword ptr [esi + 0x18]
        xor ebp, ebp
        test eax, eax
        jbe L_0044a690_076
L_0044a690_036:
        mov edx, dword ptr [esi]
        mov edi, dword ptr [edx + ebp*4]
        test edi, edi
        je L_0044a690_06e
        mov eax, dword ptr [edi + 0x10]
        push eax
        call application_release_0059f050
        mov ecx, dword ptr [heap_manager_005e4fe8]
        mov edx, dword ptr [ecx + 0x28]
        lea ebx, [ecx + 0x28]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [ebx + 0x18]
        mov dword ptr [edi + 4], eax
        mov dword ptr [ebx + 0x18], edi
        mov ecx, dword ptr [ebx]
        push ecx
        call heap_leave_005322c0
        add esp, 0xc
L_0044a690_06e:
        mov eax, dword ptr [esi + 0x18]
        inc ebp
        cmp ebp, eax
        jb L_0044a690_036
L_0044a690_076:
        mov edx, dword ptr [esi]
        push edx
        call application_release_0059f050
        lea ebx, [esi + 0xc]
        add esp, 4
        mov ecx, ebx
        mov dword ptr [esi], 0
        mov dword ptr [esi + 0x18], 0
        call child_0044d660
        mov esi, dword ptr [esi + 4]
        test esi, esi
        je L_0044a690_0ce
        mov eax, dword ptr [esi + 0x10]
        push eax
        call application_release_0059f050
        mov ecx, dword ptr [heap_manager_005e4fe8]
        mov edx, dword ptr [ecx + 0x28]
        lea edi, [ecx + 0x28]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [edi + 0x18]
        mov dword ptr [esi + 4], eax
        mov dword ptr [edi + 0x18], esi
        mov ecx, dword ptr [edi]
        push ecx
        call heap_leave_005322c0
        add esp, 0xc
L_0044a690_0ce:
        mov ecx, ebx
        call sim_record_child_0044d160
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
