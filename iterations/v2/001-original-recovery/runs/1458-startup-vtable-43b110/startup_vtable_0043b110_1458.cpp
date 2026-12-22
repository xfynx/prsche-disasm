// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_0043b110_1458.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_0043b110(void* self, void* unused) {
    __asm {
        sub esp, 0x18
        push ebx
        push ebp
        push esi
        push edi
        mov edi, ecx
        mov ebx, 8
        xor ebp, ebp
        lea esi, [edi + 0x574]
L_0043b110_016:
        cmp dword ptr [esi + 0x98], ebp
        je L_0043b110_0c3
        fld dword ptr [esi + 0x9c]
        fcomp dword ptr [startup_vtable_float_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0043b110_0c3
        fld dword ptr [esi]
        fcomp dword ptr [startup_vtable_float_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0043b110_0c3
        mov eax, dword ptr [esi + 0x94]
        mov dword ptr [esp + 0x1c], ebp
        mov dword ptr [esp + 0x18], eax
        fild qword ptr [esp + 0x18]
        fst dword ptr [esp + 0x14]
        fld dword ptr [esi]
        fsub dword ptr [startup_vtable_float_005b24a8]
        fstp dword ptr [esp + 0x10]
        fcomp dword ptr [esp + 0x10]
        fnstsw ax
        test ah, 1
        lea eax, [esp + 0x14]
        jne L_0043b110_07d
        lea eax, [esp + 0x10]
L_0043b110_07d:
        fld dword ptr [eax]
        call ftol_005a0f98
        mov dword ptr [esi - 0xc], eax
        mov ecx, dword ptr [esi + 0x98]
        mov dword ptr [esp + 0x20], ecx
        mov dword ptr [esp + 0x24], ebp
        fild qword ptr [esp + 0x20]
        fst dword ptr [esp + 0x14]
        fcomp dword ptr [esi]
        fnstsw ax
        test ah, 1
        lea eax, [esp + 0x14]
        jne L_0043b110_0ac
        mov eax, esi
L_0043b110_0ac:
        fld dword ptr [eax]
        call ftol_005a0f98
        mov dword ptr [esi - 8], eax
        mov edx, dword ptr [esi + 0x9c]
        mov dword ptr [esi - 4], edx
        mov byte ptr [esi + 4], 1
L_0043b110_0c3:
        add esi, 0x14
        dec ebx
        jne L_0043b110_016
        mov eax, dword ptr [edi + 0xf4]
        mov ecx, dword ptr [eax + 0x558]
        cmp dword ptr [ecx + 0x50c], ebp
        je L_0043b110_0ed
        fld dword ptr [edi + 0x588]
        push ecx
        fstp dword ptr [esp]
        jmp L_0043b110_0ee
L_0043b110_0ed:
        push ebp
L_0043b110_0ee:
        push 1
        mov ecx, edi
        call startup_vtable_callee_004380d0
        mov ecx, edi
        call startup_vtable_callee_00438030
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x18
        ret
    }
}
}
