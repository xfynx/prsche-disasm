// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_437920.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall callee_00437920(void*, void*, unsigned int, unsigned int, unsigned int, unsigned int) {
    __asm {
        mov eax, dword ptr [esp + 0x10]
        sub esp, 0xc
        mov edx, dword ptr [esp + 0x14]
        push ebx
        push esi
        mov esi, ecx
        push eax
        mov ecx, dword ptr [esp + 0x24]
        mov eax, dword ptr [esp + 0x1c]
        push ecx
        push edx
        push eax
        mov ecx, esi
        call child_004414c0
        lea eax, [esi + 0x484]
        mov ecx, 8
        xor ebx, ebx
L_00437920_02f:
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], ebx
        add eax, 0x1c
        dec ecx
        jne L_00437920_02f
        push ebp
        push edi
        mov dword ptr [esi + 0x704], ebx
        lea edi, [esi + 0x708]
        mov ebp, 0x31
L_00437920_04d:
        mov ecx, edi
        call child_00473150
        add edi, 0x30
        dec ebp
        jne L_00437920_04d
        mov dword ptr [esi], offset startup_vtable_005b3620
        mov dword ptr [esi + 0xc], offset startup_vtable_005b3600
        mov byte ptr [esi + 0x700], bl
        lea eax, [esi + 0x56c]
        mov ecx, 8
L_00437920_078:
        mov dword ptr [eax - 4], ebx
        mov dword ptr [eax], 1
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax + 8], ebx
        mov byte ptr [eax + 0xc], bl
        add eax, 0x14
        dec ecx
        jne L_00437920_078
        mov dword ptr [esp + 0x14], 0
        mov edx, dword ptr [esp + 0x14]
        mov dword ptr [esp + 0x10], 0
        mov dword ptr [esp + 0x18], 0
        lea eax, [esi + 0x6d0]
        mov ecx, 4
L_00437920_0b7:
        mov ebp, dword ptr [esp + 0x10]
        mov edi, eax
        add eax, 0xc
        dec ecx
        mov dword ptr [edi], ebp
        mov ebp, dword ptr [esp + 0x18]
        mov dword ptr [edi + 4], edx
        mov dword ptr [edi + 8], ebp
        jne L_00437920_0b7
        lea edi, [esi + 0x6a8]
        mov ecx, 0xa
        xor eax, eax
        rep stosd
        mov eax, dword ptr [data_0065b928]
        pop edi
        cmp eax, ebx
        pop ebp
        jne L_00437920_10d
        push 0x38
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00437920_105
        mov ecx, dword ptr [esp + 0x18]
        push ecx
        mov ecx, eax
        call child_0043ee10
        jmp L_00437920_107
L_00437920_105:
        xor eax, eax
L_00437920_107:
        mov dword ptr [esi + 0x704], eax
L_00437920_10d:
        mov byte ptr [esi + 0x564], bl
        mov byte ptr [esi + 0x565], bl
        mov byte ptr [esi + 0x566], bl
        mov byte ptr [esi + 0x567], bl
        mov eax, esi
        pop esi
        pop ebx
        add esp, 0xc
        ret 0x10
    }
}
}
