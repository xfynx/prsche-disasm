// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_443db0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00443db0(void*, void*, void*) {
    __asm {
        sub esp, 0x20
        push ebx
        push esi
        mov esi, ecx
        push edi
        mov ecx, dword ptr [esp + 0x30]
        mov eax, dword ptr [esi + 0xf4]
        mov edx, dword ptr [eax + 0x558]
        mov dword ptr [edx + 0x514], ecx
        mov eax, dword ptr [sky_global_006115f8]
        cmp ecx, eax
        jae L_00443db0_0bb
        lea edi, [ecx + ecx*8]
        xor eax, eax
        shl edi, 1
        lea ecx, [esi + 0x1c]
L_00443db0_035:
        mov edx, dword ptr [sky_global_006115f4]
        xor ebx, ebx
        add edx, edi
        inc eax
        add ecx, 4
        cmp eax, 0x12
        mov bl, byte ptr [edx + eax - 1]
        mov edx, dword ptr [esi + 0xf4]
        mov edx, dword ptr [edx + 0x558]
        mov edx, dword ptr [edx + ebx*4 + 0x218]
        mov dword ptr [ecx - 4], edx
        jl L_00443db0_035
        mov ecx, dword ptr [esi + 0xf4]
        lea eax, [esi + 0xa8]
        push eax
        mov edx, dword ptr [ecx + 0x558]
        add edx, 0x218
        push edx
        call child_00443ca0
        mov al, byte ptr [esi + 0x47c]
        add esp, 8
        test al, al
        je L_00443db0_0bb
        mov eax, dword ptr [esi + 0xf4]
        mov bl, byte ptr [esi + 0xaa]
        mov cl, 0x50
        add eax, 0x56c
        cmp cl, bl
        push eax
        sbb edx, edx
        lea ecx, [esi + 0x98]
        neg edx
        mov eax, dword ptr [esi + edx*4 + 0x90]
        push eax
        call child_00447c50
L_00443db0_0bb:
        mov eax, dword ptr [esi + 0xf0]
        test eax, eax
        je L_00443db0_11d
        mov ecx, dword ptr [esi + 0xf4]
        lea eax, [esp + 0xc]
        mov edx, dword ptr [ecx + 0x568]
        inc edx
        push edx
        push offset string_005cd660
        push eax
        call formatter_entry_005a0fbf
        mov edx, dword ptr [esi + 4]
        lea edi, [esi + 4]
        lea ecx, [esp + 0x18]
        push ecx
        push edx
        call child_00523e20
        add esp, 0x14
        mov ecx, edi
        push 0
        push offset string_005cd630
        call child_00523b00
        test al, al
        je L_00443db0_11d
        mov eax, dword ptr [esi + 0xf4]
        mov ecx, dword ptr [eax + 0x558]
        mov edx, dword ptr [ecx + 0x21c]
        mov dword ptr [esi + 0x34], edx
L_00443db0_11d:
        pop edi
        pop esi
        pop ebx
        add esp, 0x20
        ret 4
    }
}
}
