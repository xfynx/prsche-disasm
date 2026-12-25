// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_005a00e0_2102.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_005a00e0(void* self, void* unused_edx, void* node) {
    __asm {
        push ebp
        push esi
        mov esi, dword ptr [esp + 0xc]
        mov ebp, ecx
        test esi, esi
        je L_005a00e0_064
        push ebx
        push edi
L_005a00e0_00e:
        mov eax, dword ptr [esi + 0xc]
        mov ecx, ebp
        push eax
        call sink_005a00e0
        mov ecx, dword ptr [esi + 0x10]
        mov eax, dword ptr [esi + 0x18]
        mov ebx, dword ptr [esi + 8]
        sub eax, ecx
        test ecx, ecx
        je L_005a00e0_036
        test eax, eax
        je L_005a00e0_036
        push eax
        push ecx
        call application_context_member_destroy_block_00441200
        add esp, 8
L_005a00e0_036:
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
        add esp, 8
        mov esi, ebx
        test ebx, ebx
        jne L_005a00e0_00e
        pop edi
        pop ebx
L_005a00e0_064:
        pop esi
        pop ebp
        ret 4
    }
}
}
