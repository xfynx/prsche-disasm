// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4483d0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004483d0(void* first, void* last, void* comp, std::uint32_t depth) {
    __asm {
        sub esp, 0x20
        push ebx
        mov ebx, dword ptr [esp + 0x2c]
        push ebp
        push esi
        push edi
        mov edi, dword ptr [esp + 0x34]
        mov eax, ebx
        sub eax, edi
        and al, 0xf0
        cmp eax, 0x100
        jle L_004483d0_1c6
L_004483d0_020:
        mov eax, dword ptr [esp + 0x40]
        test eax, eax
        je L_004483d0_139
        dec eax
        mov ecx, dword ptr [edi]
        mov dword ptr [esp + 0x40], eax
        mov eax, ebx
        sub eax, edi
        mov ebp, dword ptr [ebx - 0x10]
        sar eax, 4
        cdq
        sub eax, edx
        lea esi, [ebx - 0x10]
        sar eax, 1
        shl eax, 4
        add eax, edi
        mov edx, dword ptr [eax]
        cmp ecx, edx
        jae L_004483d0_05a
        cmp edx, ebp
        jb L_004483d0_068
        cmp ecx, ebp
        jae L_004483d0_05e
        jmp L_004483d0_066
L_004483d0_05a:
        cmp ecx, ebp
        jae L_004483d0_062
L_004483d0_05e:
        mov eax, edi
        jmp L_004483d0_068
L_004483d0_062:
        cmp edx, ebp
        jae L_004483d0_068
L_004483d0_066:
        mov eax, esi
L_004483d0_068:
        mov edx, dword ptr [eax + 4]
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x24], edx
        mov edx, dword ptr [eax + 8]
        mov eax, dword ptr [eax + 0xc]
        mov dword ptr [esp + 0x28], edx
        mov dword ptr [esp + 0x2c], eax
        mov eax, ebx
        mov esi, edi
L_004483d0_083:
        cmp dword ptr [esi], ecx
        jae L_004483d0_091
L_004483d0_087:
        mov edx, dword ptr [esi + 0x10]
        add esi, 0x10
        cmp edx, ecx
        jb L_004483d0_087
L_004483d0_091:
        mov edx, dword ptr [eax - 0x10]
        sub eax, 0x10
        cmp ecx, edx
        jae L_004483d0_0a5
L_004483d0_09b:
        mov edx, dword ptr [eax - 0x10]
        sub eax, 0x10
        cmp ecx, edx
        jb L_004483d0_09b
L_004483d0_0a5:
        cmp esi, eax
        jae L_004483d0_109
        mov edx, esi
        mov ebx, dword ptr [edx]
        mov dword ptr [esp + 0x10], ebx
        mov ebx, dword ptr [edx + 4]
        mov dword ptr [esp + 0x14], ebx
        mov ebx, dword ptr [edx + 8]
        mov dword ptr [esp + 0x18], ebx
        mov ebx, esi
        mov edx, dword ptr [edx + 0xc]
        add esi, 0x10
        mov dword ptr [esp + 0x1c], edx
        mov edx, eax
        mov ebp, dword ptr [edx]
        mov dword ptr [ebx], ebp
        mov ebp, dword ptr [edx + 4]
        mov dword ptr [ebx + 4], ebp
        mov ebp, dword ptr [edx + 8]
        mov dword ptr [ebx + 8], ebp
        mov edx, dword ptr [edx + 0xc]
        mov dword ptr [ebx + 0xc], edx
        mov ebx, dword ptr [esp + 0x10]
        mov edx, eax
        mov dword ptr [edx], ebx
        mov ebx, dword ptr [esp + 0x14]
        mov dword ptr [edx + 4], ebx
        mov ebx, dword ptr [esp + 0x18]
        mov dword ptr [edx + 8], ebx
        mov ebx, dword ptr [esp + 0x1c]
        mov dword ptr [edx + 0xc], ebx
        mov ebx, dword ptr [esp + 0x38]
        jmp L_004483d0_083
L_004483d0_109:
        mov eax, dword ptr [esp + 0x40]
        push eax
        push 0
        push ebx
        push esi
        call child_004483d0
        mov ebx, esi
        sub esi, edi
        and esi, 0xfffffff0
        add esp, 0x10
        cmp esi, 0x100
        mov dword ptr [esp + 0x38], ebx
        jg L_004483d0_020
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x20
        ret
L_004483d0_139:
        push 0
        push 0
        push ebx
        push edi
        call child_00448880
        mov esi, ebx
        sub ebx, edi
        and ebx, 0xfffffff0
        add esp, 0x10
        cmp ebx, 0x10
        jle L_004483d0_1c6
L_004483d0_153:
        lea eax, [esi - 0x10]
        mov ecx, esi
        mov ebx, eax
        sub esp, 0x10
        mov esi, eax
        sub ecx, edi
        mov edx, dword ptr [ebx]
        sub ecx, 0x10
        sar ecx, 4
        mov ebp, dword ptr [ebx + 4]
        mov dword ptr [esp + 0x24], ebp
        mov ebp, dword ptr [ebx + 8]
        mov dword ptr [esp + 0x28], ebp
        mov ebx, dword ptr [ebx + 0xc]
        mov dword ptr [esp + 0x2c], ebx
        mov ebx, edi
        mov ebp, dword ptr [ebx]
        mov dword ptr [eax], ebp
        mov ebp, dword ptr [ebx + 4]
        mov dword ptr [eax + 4], ebp
        mov ebp, dword ptr [ebx + 8]
        mov dword ptr [eax + 8], ebp
        mov ebx, dword ptr [ebx + 0xc]
        mov dword ptr [eax + 0xc], ebx
        mov eax, esp
        push ecx
        push 0
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x2c]
        push edi
        mov dword ptr [eax + 4], edx
        mov edx, dword ptr [esp + 0x34]
        mov dword ptr [eax + 8], edx
        mov edx, dword ptr [esp + 0x38]
        mov dword ptr [eax + 0xc], edx
        call child_004489e0
        mov eax, esi
        add esp, 0x1c
        sub eax, edi
        and al, 0xf0
        cmp eax, 0x10
        jg L_004483d0_153
L_004483d0_1c6:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x20
        ret
    }
}
}
