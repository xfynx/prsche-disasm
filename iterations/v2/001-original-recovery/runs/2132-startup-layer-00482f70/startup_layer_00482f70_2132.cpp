// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00482f70_2132.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall endpoint_00482f70(void* self, void* unused_edx, unsigned int a, unsigned int b, unsigned int c) {
    __asm {
        mov eax, dword ptr [ecx + 0x18]
        push esi
        push edi
        xor edi, edi
        test eax, eax
        jbe L_00482f70_074
        xor esi, esi
L_00482f70_00d:
        mov eax, dword ptr [ecx + 0x40]
        lea edx, [esi + eax]
        mov al, byte ptr [esi + eax + 0x34]
        test al, al
        je L_00482f70_069
        fld dword ptr [edx + 4]
        fcomp dword ptr [frame_limit_005b47d8]
        fnstsw ax
        test ah, 0x41
        jne L_00482f70_047
        fld dword ptr [edx + 4]
        fcomp dword ptr [frame_limit_005b47d8]
        fnstsw ax
        test ah, 0x41
        jne L_00482f70_047
        fld dword ptr [edx + 4]
        fsub dword ptr [frame_step_005b2764]
        fstp dword ptr [edx + 4]
L_00482f70_047:
        mov edx, dword ptr [ecx + 0x40]
        fld dword ptr [esi + edx + 4]
        fcomp dword ptr [frame_limit_005b47d8]
        lea edx, [esi + edx + 4]
        fnstsw ax
        test ah, 0x41
        je L_00482f70_069
        fld dword ptr [edx]
        fadd dword ptr [frame_step_005b2764]
        fstp dword ptr [edx]
L_00482f70_069:
        mov eax, dword ptr [ecx + 0x18]
        inc edi
        add esi, 0x38
        cmp edi, eax
        jb L_00482f70_00d
L_00482f70_074:
        mov eax, dword ptr [ecx + 0x18]
        xor edi, edi
        test eax, eax
        jbe L_00482f70_0f4
        push ebx
        mov ebx, dword ptr [esp + 0x14]
        push ebp
        mov ebp, dword ptr [esp + 0x14]
        xor esi, esi
L_00482f70_089:
        mov eax, dword ptr [ecx + 0x40]
        fld dword ptr [esi + eax]
        fcomp dword ptr [ebx]
        lea edx, [esi + eax]
        fnstsw ax
        test ah, 0x40
        je L_00482f70_0e0
        fld dword ptr [edx + 8]
        fcomp dword ptr [ebx + 8]
        fnstsw ax
        test ah, 0x40
        je L_00482f70_0e0
        cmp dword ptr [edx + 0x30], ebp
        jne L_00482f70_0e0
        mov al, byte ptr [edx + 0x34]
        test al, al
        je L_00482f70_0e0
        fld dword ptr [edx + 4]
        fcomp dword ptr [frame_limit_005b47d8]
        fnstsw ax
        test ah, 0x41
        jne L_00482f70_0e0
        fld dword ptr [edx + 4]
        fcomp dword ptr [frame_limit_005b47d8]
        fnstsw ax
        test ah, 0x41
        jne L_00482f70_0e0
        fld dword ptr [edx + 4]
        fsub dword ptr [frame_step_005b2764]
        fstp dword ptr [edx + 4]
L_00482f70_0e0:
        mov eax, dword ptr [ecx + 0x18]
        inc edi
        add esi, 0x38
        cmp edi, eax
        jb L_00482f70_089
        pop ebp
        pop ebx
        pop edi
        xor eax, eax
        pop esi
        ret 0xc
L_00482f70_0f4:
        pop edi
        xor eax, eax
        pop esi
        ret 0xc
    }
}
}
