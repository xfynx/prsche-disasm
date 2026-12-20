// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_49ca30.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0049ca30(void* self) {
    __asm {
        sub esp, 0x64
        mov ecx, dword ptr [data_0065b2b0]
        lea edx, [esp]
        push ebx
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x78]
        mov eax, dword ptr [edi + 0x558]
        add eax, 0x2a8
        push eax
        push ecx
        push offset string_005d0cdc
        push edx
        call formatter_entry_005a0fbf
        lea eax, [esp + 0x20]
        push 0
        push eax
        call resource_open_quiet_0059d9b0
        mov ebx, eax
        add esp, 0x18
        test ebx, ebx
        jne L_0049ca30_068
        mov ecx, dword ptr [data_0065b2b0]
        lea edx, [esp + 0x10]
        push ecx
        push offset string_005d0ccc
        push edx
        call formatter_entry_005a0fbf
        lea eax, [esp + 0x1c]
        push ebx
        push eax
        call resource_open_0059d8e0
        add esp, 0x14
        mov ebx, eax
L_0049ca30_068:
        mov dword ptr [esp + 0x78], 0x42c80000
        lea ecx, [ebx + 0x11c]
        mov edx, 0x28
L_0049ca30_07b:
        fld dword ptr [esp + 0x78]
        fcomp dword ptr [ecx]
        fnstsw ax
        test ah, 0x41
        jne L_0049ca30_08e
        mov eax, dword ptr [ecx]
        mov dword ptr [esp + 0x78], eax
L_0049ca30_08e:
        sub ecx, 4
        dec edx
        jne L_0049ca30_07b
        lea esi, [ebx + 0x80]
        mov ebp, 0x28
L_0049ca30_09f:
        fld dword ptr [esi]
        fsub dword ptr [esp + 0x78]
        fst dword ptr [esi]
        fmul dword ptr [edi + 0x10d8]
        fadd dword ptr [esp + 0x78]
        fstp dword ptr [esi]
        mov ecx, dword ptr [edi + 0x558]
        add ecx, 0x2a8
        push ecx
        call callee_004a2dc0
        fmul dword ptr [esi]
        add esp, 4
        add esi, 4
        dec ebp
        fstp dword ptr [esi - 4]
        jne L_0049ca30_09f
        mov edx, dword ptr [edi + 0x558]
        mov esi, dword ptr [edi + 0x760]
        add edx, 0x2a8
        push edx
        call callee_004a2950
        fmul dword ptr [esi + 0x140]
        push 0x130
        push ebx
        fstp dword ptr [esi + 0x140]
        mov eax, dword ptr [edi + 0x764]
        push eax
        call heap_copy_dispatch_005323e0
        push ebx
        call free_00531f90
        add esp, 0x14
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x64
        ret
    }
}
}
