// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0043a490_1457.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_0043a490(void* self, void* unused, int arg) {
    __asm {
        mov eax, dword ptr [application_core_0065b928]
        sub esp, 0x50
        test eax, eax
        push ebx
        push esi
        push edi
        mov edi, ecx
        jne L_0043a490_0bb
        mov ebx, dword ptr [edi + 0x27c]
        mov esi, dword ptr [edi + 0xf4]
        push 0
        call startup_vtable_callee_00465d80
        mov ecx, dword ptr [esi + 0x520]
        add esp, 4
        cmp ecx, eax
        jne L_0043a490_0bb
        cmp ebx, 4
        jb L_0043a490_0bb
        push 0
        call startup_vtable_callee_00465770
        add esp, 4
        test eax, eax
        je L_0043a490_0bb
        test byte ptr [application_core_00627f43], 8
        je L_0043a490_0bb
        mov dword ptr [esp + 0x18], 0x3f800000
        mov esi, dword ptr [esp + 0x18]
        push ebp
        lea ecx, [esp + 0x20]
        lea eax, [edi + 0x288]
        mov edx, 4
L_0043a490_071:
        mov ebx, dword ptr [eax - 8]
        add eax, 0xc
        mov dword ptr [esp + 0x10], ebx
        mov ebx, dword ptr [eax - 0x10]
        mov ebp, dword ptr [esp + 0x10]
        mov dword ptr [esp + 0x14], ebx
        mov ebx, dword ptr [eax - 0xc]
        mov dword ptr [esp + 0x18], ebx
        mov ebx, ecx
        add ecx, 0x10
        dec edx
        mov dword ptr [ebx], ebp
        mov ebp, dword ptr [esp + 0x14]
        mov dword ptr [ebx + 4], ebp
        mov ebp, dword ptr [esp + 0x18]
        mov dword ptr [ebx + 8], ebp
        mov dword ptr [ebx + 0xc], esi
        jne L_0043a490_071
        mov ecx, dword ptr [scene_stage_58b80_00627e08]
        lea eax, [esp + 0x20]
        push 0
        push eax
        call startup_vtable_callee_00459200
        pop ebp
L_0043a490_0bb:
        mov ecx, dword ptr [esp + 0x60]
        push ecx
        mov ecx, edi
        call startup_vtable_callee_00444e00
        pop edi
        pop esi
        pop ebx
        add esp, 0x50
        ret 4
    }
}
}
