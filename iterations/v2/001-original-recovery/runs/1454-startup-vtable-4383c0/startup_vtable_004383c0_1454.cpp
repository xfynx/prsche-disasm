// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_004383c0_1454.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_004383c0(void* self, void* unused) {
    __asm {
        push esi
        mov esi, ecx
        call startup_service_noop_00516950
        push 0
        mov ecx, esi
        call startup_vtable_callee_00438230
        mov ecx, esi
        call startup_vtable_callee_00438030
        mov eax, dword ptr [application_core_0065b928]
        test eax, eax
        jne L_004383c0_05b
        push edi
        mov edi, dword ptr [esi + 0xf4]
        push 0
        call startup_vtable_callee_00465d80
        mov ecx, dword ptr [edi + 0x520]
        add esp, 4
        cmp ecx, eax
        pop edi
        jne L_004383c0_04e
        mov ax, word ptr [application_core_00627f3c]
        test ax, ax
        je L_004383c0_05b
        cmp ax, 1
        je L_004383c0_05b
L_004383c0_04e:
        mov ecx, dword ptr [esi + 0x704]
        push 1
        call startup_vtable_callee_0043ef80
L_004383c0_05b:
        pop esi
        ret
    }
}
}
