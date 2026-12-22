// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00443490_1459.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_00443490(void* self, void* unused, int a, int b, int c, int d) {
    __asm {
        sub esp, 0x1ec
        push ebx
        push ebp
        mov ebx, ecx
        push esi
        mov ecx, dword ptr [application_core_00628130]
        push edi
        call startup_vtable_callee_00467f90
        mov eax, dword ptr [application_core_00628130]
        mov dword ptr [application_core_006115e4], ebx
        mov ecx, dword ptr [eax + 0x10]
        mov eax, dword ptr [ecx + 0xc]
        lea ebp, [eax + 0x5c]
        mov ecx, ebp
        call startup_vtable_callee_00539ec0
        mov esi, dword ptr [ebx + 0xf4]
        mov edx, dword ptr [ebx]
        lea eax, [esp + 0x5c]
        mov ecx, ebx
        push eax
        add esi, 0x330
        call dword ptr [edx + 0x14]
        mov ecx, dword ptr [eax]
        push 0x3f800000
        push 0xbf800000
        mov dword ptr [esp + 0x18], ecx
        mov edx, dword ptr [eax + 4]
        push 0x3f800000
        push 0xbf800000
        lea ecx, [esp + 0x2c]
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x24], edx
        mov dword ptr [esp + 0x28], eax
        call startup_vtable_callee_00539b30
        lea ecx, [esp + 0x1c]
        push ecx
        mov ecx, ebp
        call startup_vtable_callee_00539f40
        mov ecx, eax
        call startup_vtable_callee_00539ad0
        mov edx, dword ptr [ebx + 0xf4]
        push offset data_005bb2b0
        add edx, 0x364
        lea ecx, [esp + 0x20]
        push edx
        call startup_vtable_callee_00539cd0
        lea eax, [esp + 0x1c]
        mov ecx, ebp
        push eax
        call startup_vtable_callee_00539f40
        mov ecx, eax
        call startup_vtable_callee_00539ad0
        push 0x3f800000
        push 0x3f800000
        push 0xbf800000
        push 0x3f800000
        lea ecx, [esp + 0x2c]
        call startup_vtable_callee_00539b30
        lea ecx, [esp + 0x1c]
        push ecx
        mov ecx, ebp
        call startup_vtable_callee_00539f40
        mov ecx, eax
        call startup_vtable_callee_00539ad0
        fld dword ptr [esi + 8]
        fsub dword ptr [esp + 0x18]
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [esi + 4]
        fsub dword ptr [esp + 0x18]
        push ecx
        fstp dword ptr [esp]
        fld dword ptr [esi]
        fsub dword ptr [esp + 0x18]
        push ecx
        lea ecx, [esp + 0x28]
        fstp dword ptr [esp]
        call startup_vtable_callee_00539b80
        lea edx, [esp + 0x1c]
        mov ecx, ebp
        push edx
        call startup_vtable_callee_00539f40
        mov ecx, eax
        call startup_vtable_callee_00539ad0
        lea esi, [ebx + 0x2dc]
        mov ecx, 0x65
        lea edi, [esp + 0x68]
        lea eax, [esp + 0x68]
        rep movsd
        mov dword ptr [application_core_006115cc], eax
        mov edx, dword ptr [ebx]
        push 1
        mov ecx, ebx
        mov byte ptr [esp + 0x1fc], 1
        call dword ptr [edx + 0x38]
        mov ecx, ebp
        call startup_vtable_callee_00539f00
        mov ecx, dword ptr [application_core_00628130]
        call startup_vtable_callee_00467f90
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x1ec
        ret 0x10
    }
}
}
