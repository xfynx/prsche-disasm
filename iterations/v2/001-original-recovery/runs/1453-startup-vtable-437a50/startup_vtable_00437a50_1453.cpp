// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00437a50_1453.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall vtable_slot_00437a50(void* self, void* unused, int flags) {
    __asm {
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esi + 0x704]
        mov dword ptr [esi], 0x5b3620
        test ecx, ecx
        mov dword ptr [esi + 0xc], 0x5b3600
        je L_00437a50_020
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
L_00437a50_020:
        push ebx
        push edi
        lea edi, [esi + 0x1038]
        mov ebx, 0x31
L_00437a50_02d:
        sub edi, 0x30
        mov ecx, edi
        call startup_service_noop_00516950
        dec ebx
        jne L_00437a50_02d
        mov ecx, esi
        call startup_vtable_callee_00441800
        mov al, byte ptr [esp + 0x10]
        pop edi
        test al, 1
        pop ebx
        je L_00437a50_054
        push esi
        call application_release_0059f050
        add esp, 4
L_00437a50_054:
        mov eax, esi
        pop esi
        ret 4
    }
}
}
