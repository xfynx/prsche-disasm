// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_004423f0_1461.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall vtable_slot_004423f0(void* self, void* unused) {
    __asm {
        sub esp, 8
        push ebp
        mov ebp, ecx
        push esi
        push edi
        mov eax, dword ptr [ebp + 0x90]
        xor edi, edi
        cmp eax, edi
        mov byte ptr [ebp + 0x470], 0
        je L_004423f0_02a
        push eax
        call startup_vtable_callee_00531f90
        add esp, 4
        mov dword ptr [ebp + 0x90], edi
L_004423f0_02a:
        mov eax, dword ptr [ebp + 0x94]
        cmp eax, edi
        je L_004423f0_043
        push eax
        call startup_vtable_callee_00531f90
        add esp, 4
        mov dword ptr [ebp + 0x94], edi
L_004423f0_043:
        mov esi, dword ptr [ebp + 0xb0]
        mov eax, dword ptr [ebp + 0xb4]
        cmp esi, eax
        je L_004423f0_06c
L_004423f0_053:
        mov ecx, dword ptr [esi]
        cmp ecx, edi
        je L_004423f0_05f
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
L_004423f0_05f:
        mov eax, dword ptr [ebp + 0xb4]
        add esi, 4
        cmp esi, eax
        jne L_004423f0_053
L_004423f0_06c:
        mov ecx, dword ptr [ebp + 0xb4]
        mov esi, dword ptr [ebp + 0xb0]
        mov eax, ecx
        push ebx
        sub ecx, eax
        mov edx, esi
        sar ecx, 2
        cmp ecx, edi
        jle L_004423f0_095
        mov edi, eax
        sub edi, esi
L_004423f0_08a:
        mov ebx, dword ptr [edi + edx]
        mov dword ptr [edx], ebx
        add edx, 4
        dec ecx
        jne L_004423f0_08a
L_004423f0_095:
        mov ecx, dword ptr [ebp + 0xb4]
        sub eax, esi
        sar eax, 2
        shl eax, 2
        sub ecx, eax
        mov eax, 0x4ec4ec4f
        mov dword ptr [ebp + 0xb4], ecx
        mov ebx, dword ptr [ebp + 0x7c]
        mov ecx, ebx
        mov esi, dword ptr [ebp + 0x78]
        sub ecx, ebx
        mov edi, esi
        imul ecx
        sar edx, 4
        mov ecx, edx
        mov dword ptr [esp + 0x14], esi
        shr ecx, 0x1f
        add edx, ecx
        mov dword ptr [esp + 0x10], edi
        test edx, edx
        jle L_004423f0_0fe
        mov eax, ebx
        sub eax, esi
        jmp L_004423f0_0de
L_004423f0_0da:
        mov edi, dword ptr [esp + 0x10]
L_004423f0_0de:
        lea esi, [eax + edi]
        mov ecx, 0xd
        rep movsd
        mov esi, dword ptr [esp + 0x10]
        add esi, 0x34
        dec edx
        mov dword ptr [esp + 0x10], esi
        jne L_004423f0_0da
        mov esi, dword ptr [esp + 0x14]
        mov edi, dword ptr [esp + 0x10]
L_004423f0_0fe:
        mov eax, dword ptr [ebp + 0x7c]
        cmp edi, eax
        mov dword ptr [esp + 0x14], eax
        je L_004423f0_11b
L_004423f0_109:
        mov ecx, edi
        call startup_vtable_callee_004478f0
        mov eax, dword ptr [esp + 0x14]
        add edi, 0x34
        cmp edi, eax
        jne L_004423f0_109
L_004423f0_11b:
        sub ebx, esi
        mov eax, 0xb13b13b1
        imul ebx
        sar edx, 4
        mov eax, edx
        mov ebx, dword ptr [ebp + 0x7c]
        shr eax, 0x1f
        add edx, eax
        lea ecx, [edx + edx*2]
        lea edx, [edx + ecx*4]
        shl edx, 2
        add ebx, edx
        mov dword ptr [ebp + 0x7c], ebx
        mov ecx, dword ptr [ebp + 0xac]
        call startup_vtable_callee_0044af80
        mov ecx, ebp
        call startup_vtable_callee_004378d0
        mov eax, dword ptr [ebp + 0x88]
        mov esi, dword ptr [ebp + 0x84]
        mov ecx, eax
        mov edx, esi
        sub ecx, eax
        sar ecx, 2
        test ecx, ecx
        jle L_004423f0_179
        mov edi, eax
        sub edi, esi
L_004423f0_16e:
        mov ebx, dword ptr [edi + edx]
        mov dword ptr [edx], ebx
        add edx, 4
        dec ecx
        jne L_004423f0_16e
L_004423f0_179:
        mov edx, dword ptr [ebp + 0x88]
        sub eax, esi
        sar eax, 2
        neg eax
        shl eax, 2
        add edx, eax
        xor esi, esi
        mov dword ptr [ebp + 0x88], edx
        mov eax, dword ptr [ebp + 0xf0]
        cmp eax, esi
        pop ebx
        je L_004423f0_1aa
        mov ecx, dword ptr [application_core_00611614]
        push eax
        call startup_vtable_callee_00440180
L_004423f0_1aa:
        mov dword ptr [ebp + 0xf0], esi
        pop edi
        pop esi
        pop ebp
        add esp, 8
        ret
    }
}
}
