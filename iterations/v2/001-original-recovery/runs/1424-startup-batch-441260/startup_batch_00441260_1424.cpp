// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_00441260_1424.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall callee_00441260(void* self, void* unused_edx, void* destination, void* source) {
    __asm {
        sub esp, 0x50
        push ebx
        push ebp
        mov ebx, ecx
        push esi
        push edi
        mov edi, dword ptr [ebx + 4]
        mov eax, dword ptr [ebx + 8]
        cmp edi, eax
        je L_00441260_08e
        test edi, edi
        je L_00441260_021
        lea esi, [edi - 0x48]
        mov ecx, 0x12
        rep movsd
L_00441260_021:
        mov ecx, dword ptr [ebx + 4]
        mov esi, dword ptr [esp + 0x68]
        add ecx, 0x48
        mov eax, dword ptr [esp + 0x64]
        mov dword ptr [ebx + 4], ecx
        mov ebx, ecx
        mov ecx, 0x12
        lea edi, [esp + 0x18]
        lea ebp, [ebx - 0x48]
        add ebx, 0xffffff70
        rep movsd
        mov ecx, ebx
        sub ecx, eax
        mov eax, 0x38e38e39
        imul ecx
        sar edx, 4
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        test edx, edx
        jle L_00441260_075
L_00441260_061:
        sub ebx, 0x48
        sub ebp, 0x48
        mov ecx, 0x12
        mov esi, ebx
        mov edi, ebp
        dec edx
        rep movsd
        jne L_00441260_061
L_00441260_075:
        mov edi, dword ptr [esp + 0x64]
        mov ecx, 0x12
        lea esi, [esp + 0x18]
        rep movsd
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x50
        ret 8
L_00441260_08e:
        mov ebp, dword ptr [ebx]
        mov eax, 0x38e38e39
        sub edi, ebp
        imul edi
        sar edx, 4
        mov ecx, edx
        shr ecx, 0x1f
        add edx, ecx
        je L_00441260_0b6
        lea eax, [edx + edx]
        test eax, eax
        mov dword ptr [esp + 0x14], eax
        jne L_00441260_0c2
        mov dword ptr [esp + 0x10], eax
        jmp L_00441260_0d7
L_00441260_0b6:
        mov dword ptr [esp + 0x14], 1
        mov eax, dword ptr [esp + 0x14]
L_00441260_0c2:
        lea edx, [eax + eax*8]
        push 0
        shl edx, 3
        push edx
        call application_context_member_storage_004211d0
        add esp, 8
        mov dword ptr [esp + 0x10], eax
L_00441260_0d7:
        mov edx, dword ptr [ebx]
        mov ebp, dword ptr [esp + 0x64]
        mov eax, dword ptr [esp + 0x10]
        cmp edx, ebp
        je L_00441260_0fe
L_00441260_0e5:
        test eax, eax
        je L_00441260_0f4
        mov ecx, 0x12
        mov esi, edx
        mov edi, eax
        rep movsd
L_00441260_0f4:
        add edx, 0x48
        add eax, 0x48
        cmp edx, ebp
        jne L_00441260_0e5
L_00441260_0fe:
        test eax, eax
        je L_00441260_10f
        mov esi, dword ptr [esp + 0x68]
        mov ecx, 0x12
        mov edi, eax
        rep movsd
L_00441260_10f:
        mov edx, dword ptr [ebx + 4]
        mov ecx, dword ptr [esp + 0x64]
        cmp ecx, edx
        lea ebp, [eax + 0x48]
        je L_00441260_13e
        mov esi, ebp
        sub esi, eax
        lea eax, [esi + ecx - 0x48]
L_00441260_125:
        test ebp, ebp
        je L_00441260_134
        mov ecx, 0x12
        mov esi, eax
        mov edi, ebp
        rep movsd
L_00441260_134:
        add eax, 0x48
        add ebp, 0x48
        cmp eax, edx
        jne L_00441260_125
L_00441260_13e:
        mov eax, dword ptr [ebx + 4]
        mov esi, dword ptr [ebx]
        mov ecx, dword ptr [ebx + 8]
        mov dword ptr [esp + 0x64], eax
        sub ecx, esi
        mov eax, 0x38e38e39
        imul ecx
        sar edx, 4
        mov ecx, edx
        mov dword ptr [esp + 0x64], esi
        shr ecx, 0x1f
        add edx, ecx
        je L_00441260_1b1
        lea edi, [edx + edx*8]
        mov edx, dword ptr [heap_manager_005e4fe8]
        shl edi, 3
        lea eax, [edx + 0x28]
        cmp edi, 0x100
        mov dword ptr [esp + 0x64], eax
        jbe L_00441260_189
        push esi
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_00441260_1b1
L_00441260_189:
        mov eax, dword ptr [eax]
        push eax
        call heap_enter_005322b0
        mov ecx, dword ptr [esp + 0x68]
        lea eax, [edi - 1]
        shr eax, 3
        mov edx, dword ptr [ecx + eax*4 + 0xc]
        mov dword ptr [esi + 4], edx
        mov dword ptr [ecx + eax*4 + 0xc], esi
        mov eax, dword ptr [ecx]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_00441260_1b1:
        mov ecx, dword ptr [esp + 0x14]
        mov eax, dword ptr [esp + 0x10]
        pop edi
        mov dword ptr [ebx + 4], ebp
        lea ecx, [ecx + ecx*8]
        pop esi
        mov dword ptr [ebx], eax
        pop ebp
        lea edx, [eax + ecx*8]
        mov dword ptr [ebx + 8], edx
        pop ebx
        add esp, 0x50
        ret 8
    }
}
}
