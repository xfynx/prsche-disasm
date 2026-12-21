// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "world_child_47cae0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_0047cae0(void* self, void* unused_edx) {
    __asm {
        sub esp, 0xc
        push ebx
        mov dword ptr [esp + 0xc], ecx
        push ebp
        add ecx, 0x10
        push esi
        push edi
        mov dword ptr [esp + 0x10], ecx
        mov dword ptr [esp + 0x14], 4
L_0047cae0_01a:
        mov esi, dword ptr [ecx]
        test esi, esi
        je L_0047cae0_0d1
        test byte ptr [esi], 1
        je L_0047cae0_054
        test esi, esi
        je L_0047cae0_0d1
        mov ecx, esi
        call child_0047cae0
        mov eax, dword ptr [heap_manager_005e4fe8]
        mov ecx, dword ptr [eax + 0x28]
        lea edi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov edx, dword ptr [edi + 0x18]
        mov dword ptr [esi + 4], edx
        mov dword ptr [edi + 0x18], esi
        jmp L_0047cae0_0c6
L_0047cae0_054:
        test esi, esi
        je L_0047cae0_0d1
        mov ebp, dword ptr [esi + 4]
        test ebp, ebp
        je L_0047cae0_0ac
        xor eax, eax
        mov ecx, dword ptr [heap_manager_005e4fe8]
        mov ax, word ptr [esi]
        shr eax, 1
        lea ebx, [ecx + 0x28]
        lea edi, [eax + eax*2]
        shl edi, 2
        cmp edi, 0x100
        jbe L_0047cae0_088
        push ebp
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_0047cae0_0ac
L_0047cae0_088:
        mov edx, dword ptr [ebx]
        push edx
        call heap_enter_005322b0
        lea eax, [edi - 1]
        shr eax, 3
        mov ecx, dword ptr [ebx + eax*4 + 0xc]
        mov dword ptr [ebp + 4], ecx
        mov dword ptr [ebx + eax*4 + 0xc], ebp
        mov edx, dword ptr [ebx]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_0047cae0_0ac:
        mov eax, dword ptr [heap_manager_005e4fe8]
        mov ecx, dword ptr [eax + 0x28]
        lea edi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov edx, dword ptr [edi + 0x10]
        mov dword ptr [esi + 4], edx
        mov dword ptr [edi + 0x10], esi
L_0047cae0_0c6:
        mov eax, dword ptr [edi]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_0047cae0_0d1:
        mov ecx, dword ptr [esp + 0x10]
        mov eax, dword ptr [esp + 0x14]
        add ecx, 4
        dec eax
        mov dword ptr [esp + 0x10], ecx
        mov dword ptr [esp + 0x14], eax
        jne L_0047cae0_01a
        mov eax, dword ptr [esp + 0x18]
        mov ebx, dword ptr [eax + 4]
        test ebx, ebx
        je L_0047cae0_14b
        xor ecx, ecx
        mov edx, dword ptr [heap_manager_005e4fe8]
        mov cx, word ptr [eax]
        mov eax, ecx
        lea edi, [edx + 0x28]
        shr eax, 1
        lea esi, [eax + eax*2]
        shl esi, 2
        cmp esi, 0x100
        jbe L_0047cae0_127
        push ebx
        call context_table_release_0059ecd0
        add esp, 4
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
L_0047cae0_127:
        mov eax, dword ptr [edi]
        push eax
        call heap_enter_005322b0
        lea eax, [esi - 1]
        shr eax, 3
        mov ecx, dword ptr [edi + eax*4 + 0xc]
        mov dword ptr [ebx + 4], ecx
        mov dword ptr [edi + eax*4 + 0xc], ebx
        mov edx, dword ptr [edi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_0047cae0_14b:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
    }
}
}
