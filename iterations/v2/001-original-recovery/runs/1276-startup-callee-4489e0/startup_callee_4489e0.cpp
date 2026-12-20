// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4489e0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004489e0(void* first, std::uint32_t hole, std::uint32_t length, std::uint32_t key, std::uint32_t field1, std::uint32_t field2, std::uint32_t field3) {
    __asm {
        mov edx, dword ptr [esp + 0xc]
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x10]
        push edi
        mov edi, dword ptr [esp + 0x18]
        mov ebp, edi
        lea eax, [edi + edi + 2]
        cmp eax, edx
        jge L_004489e0_055
L_004489e0_01a:
        mov ecx, eax
        shl ecx, 4
        add ecx, esi
        mov ebx, dword ptr [ecx]
        cmp ebx, dword ptr [ecx - 0x10]
        jae L_004489e0_029
        dec eax
L_004489e0_029:
        mov ecx, eax
        shl ecx, 4
        add ecx, esi
        shl edi, 4
        mov ebx, dword ptr [ecx]
        add edi, esi
        mov dword ptr [edi], ebx
        mov ebx, dword ptr [ecx + 4]
        mov dword ptr [edi + 4], ebx
        mov ebx, dword ptr [ecx + 8]
        mov dword ptr [edi + 8], ebx
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [edi + 0xc], ecx
        mov edi, eax
        lea eax, [eax + eax + 2]
        cmp eax, edx
        jl L_004489e0_01a
L_004489e0_055:
        cmp eax, edx
        jne L_004489e0_080
        mov edx, eax
        shl edx, 4
        shl edi, 4
        lea ecx, [edx + esi - 0x10]
        add edi, esi
        mov edx, dword ptr [ecx]
        mov dword ptr [edi], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [edi + 4], edx
        mov edx, dword ptr [ecx + 8]
        mov dword ptr [edi + 8], edx
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [edi + 0xc], ecx
        lea edi, [eax - 1]
L_004489e0_080:
        lea eax, [edi - 1]
        mov ebx, dword ptr [esp + 0x20]
        cdq
        sub eax, edx
        sar eax, 1
        cmp edi, ebp
        jle L_004489e0_0c4
L_004489e0_090:
        mov edx, eax
        shl edx, 4
        lea ecx, [edx + esi]
        mov edx, dword ptr [edx + esi]
        cmp edx, ebx
        jae L_004489e0_0c4
        shl edi, 4
        add edi, esi
        mov dword ptr [edi], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [edi + 4], edx
        mov edx, dword ptr [ecx + 8]
        mov dword ptr [edi + 8], edx
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [edi + 0xc], ecx
        mov edi, eax
        dec eax
        cdq
        sub eax, edx
        sar eax, 1
        cmp edi, ebp
        jg L_004489e0_090
L_004489e0_0c4:
        mov edx, dword ptr [esp + 0x24]
        mov eax, dword ptr [esp + 0x28]
        shl edi, 4
        add edi, esi
        mov ecx, dword ptr [esp + 0x2c]
        mov dword ptr [edi], ebx
        mov dword ptr [edi + 4], edx
        mov dword ptr [edi + 8], eax
        mov dword ptr [edi + 0xc], ecx
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret
    }
}
}
