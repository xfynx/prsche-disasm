// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_448880.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00448880(void* first, void* last) {
    __asm {
        mov eax, dword ptr [esp + 8]
        sub esp, 0x14
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x24]
        sub eax, esi
        push edi
        mov ecx, eax
        and ecx, 0xfffffff0
        cmp ecx, 0x20
        jl L_00448880_14c
        sar eax, 4
        mov ebp, eax
        mov dword ptr [esp + 0x10], ebp
        lea eax, [ebp - 2]
        cdq
        sub eax, edx
        mov edi, eax
        sar edi, 1
        mov eax, edi
        shl eax, 4
        lea edx, [edi + edi + 2]
        add eax, esi
        mov dword ptr [esp + 0x2c], edx
        mov dword ptr [esp + 0x28], eax
L_00448880_045:
        mov ebx, dword ptr [eax]
        cmp edx, ebp
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x18], ecx
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x1c], ecx
        mov ecx, edi
        mov eax, dword ptr [eax + 0xc]
        mov dword ptr [esp + 0x20], eax
        mov eax, edx
        jge L_00448880_0a3
L_00448880_064:
        mov edx, eax
        shl edx, 4
        add edx, esi
        mov ebp, dword ptr [edx]
        cmp ebp, dword ptr [edx - 0x10]
        jae L_00448880_073
        dec eax
L_00448880_073:
        mov edx, eax
        shl edx, 4
        add edx, esi
        shl ecx, 4
        mov ebp, dword ptr [edx]
        add ecx, esi
        mov dword ptr [ecx], ebp
        mov ebp, dword ptr [edx + 4]
        mov dword ptr [ecx + 4], ebp
        mov ebp, dword ptr [edx + 8]
        mov dword ptr [ecx + 8], ebp
        mov edx, dword ptr [edx + 0xc]
        mov ebp, dword ptr [esp + 0x10]
        mov dword ptr [ecx + 0xc], edx
        mov ecx, eax
        lea eax, [eax + eax + 2]
        cmp eax, ebp
        jl L_00448880_064
L_00448880_0a3:
        cmp eax, ebp
        jne L_00448880_0ce
        mov edx, eax
        shl edx, 4
        shl ecx, 4
        lea edx, [edx + esi - 0x10]
        add ecx, esi
        mov ebp, dword ptr [edx]
        mov dword ptr [ecx], ebp
        mov ebp, dword ptr [edx + 4]
        mov dword ptr [ecx + 4], ebp
        mov ebp, dword ptr [edx + 8]
        mov dword ptr [ecx + 8], ebp
        mov edx, dword ptr [edx + 0xc]
        mov dword ptr [ecx + 0xc], edx
        lea ecx, [eax - 1]
L_00448880_0ce:
        lea eax, [ecx - 1]
        cdq
        sub eax, edx
        sar eax, 1
        cmp ecx, edi
        jle L_00448880_10c
L_00448880_0da:
        mov edx, eax
        shl edx, 4
        add edx, esi
        mov ebp, dword ptr [edx]
        cmp ebp, ebx
        jae L_00448880_10c
        shl ecx, 4
        add ecx, esi
        mov dword ptr [ecx], ebp
        mov ebp, dword ptr [edx + 4]
        mov dword ptr [ecx + 4], ebp
        mov ebp, dword ptr [edx + 8]
        mov dword ptr [ecx + 8], ebp
        mov edx, dword ptr [edx + 0xc]
        mov dword ptr [ecx + 0xc], edx
        mov ecx, eax
        dec eax
        cdq
        sub eax, edx
        sar eax, 1
        cmp ecx, edi
        jg L_00448880_0da
L_00448880_10c:
        mov eax, dword ptr [esp + 0x18]
        mov edx, dword ptr [esp + 0x1c]
        shl ecx, 4
        add ecx, esi
        test edi, edi
        mov dword ptr [ecx], ebx
        mov dword ptr [ecx + 4], eax
        mov eax, dword ptr [esp + 0x20]
        mov dword ptr [ecx + 8], edx
        mov dword ptr [ecx + 0xc], eax
        je L_00448880_14c
        mov edx, dword ptr [esp + 0x2c]
        mov eax, dword ptr [esp + 0x28]
        mov ebp, dword ptr [esp + 0x10]
        dec edi
        sub edx, 2
        sub eax, 0x10
        mov dword ptr [esp + 0x2c], edx
        mov dword ptr [esp + 0x28], eax
        jmp L_00448880_045
L_00448880_14c:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x14
        ret
    }
}
}
