// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "sky_callee_440290.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_00440290(void* self, void* unused_edx, void* node) {
    __asm {
        push ebp
        push esi
        mov esi, dword ptr [esp + 0xc]
        mov ebp, ecx
        test esi, esi
        je L_00440290_055
        push ebx
        push edi
L_00440290_00e:
        mov eax, dword ptr [esi + 0xc]
        mov ecx, ebp
        push eax
        call child_00440290
        mov ebx, dword ptr [esi + 8]
        lea ecx, [esi + 0x90]
        call scene_mapped_file_close_0059f8a0
        mov ecx, dword ptr [heap_manager_005e4fe8]
        mov edx, dword ptr [ecx + 0x28]
        lea edi, [ecx + 0x28]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [edi + 0x5c]
        mov dword ptr [esi + 4], eax
        mov dword ptr [edi + 0x5c], esi
        mov ecx, dword ptr [edi]
        push ecx
        call heap_leave_005322c0
        add esp, 8
        mov esi, ebx
        test ebx, ebx
        jne L_00440290_00e
        pop edi
        pop ebx
L_00440290_055:
        pop esi
        pop ebp
        ret 4
    }
}
}
