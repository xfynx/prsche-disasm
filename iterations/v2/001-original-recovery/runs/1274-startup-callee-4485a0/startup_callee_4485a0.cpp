// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4485a0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004485a0(void* first, void* last) {
    __asm {
        mov eax, dword ptr [esp + 8]
        sub esp, 0x20
        mov ecx, eax
        push ebx
        mov ebx, dword ptr [esp + 0x28]
        sub ecx, ebx
        push ebp
        and ecx, 0xfffffff0
        push esi
        cmp ecx, 0x100
        push edi
        jle L_004485a0_19c
        lea edx, [ebx + 0x100]
        cmp ebx, edx
        je L_004485a0_129
        lea esi, [ebx + 0x10]
        cmp esi, edx
        je L_004485a0_129
L_004485a0_03b:
        mov eax, esi
        mov edx, dword ptr [eax]
        mov dword ptr [esp + 0x10], edx
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x18], ecx
        mov eax, dword ptr [eax + 0xc]
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [ebx]
        cmp edx, eax
        jae L_004485a0_0b5
        mov eax, esi
        lea ecx, [esi + 0x10]
        sub eax, ebx
        sar eax, 4
        test eax, eax
        jle L_004485a0_09a
        lea edi, [ecx - 0x10]
L_004485a0_06f:
        sub edi, 0x10
        sub ecx, 0x10
        mov edx, edi
        mov ebx, ecx
        dec eax
        mov ebp, dword ptr [edx]
        mov dword ptr [ebx], ebp
        mov ebp, dword ptr [edx + 4]
        mov dword ptr [ebx + 4], ebp
        mov ebp, dword ptr [edx + 8]
        mov dword ptr [ebx + 8], ebp
        mov edx, dword ptr [edx + 0xc]
        mov dword ptr [ebx + 0xc], edx
        jne L_004485a0_06f
        mov ebx, dword ptr [esp + 0x34]
        mov edx, dword ptr [esp + 0x10]
L_004485a0_09a:
        mov ecx, dword ptr [esp + 0x14]
        mov eax, ebx
        mov dword ptr [eax], edx
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [eax + 4], ecx
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [eax + 8], edx
        mov dword ptr [eax + 0xc], ecx
        jmp L_004485a0_114
L_004485a0_0b5:
        mov edx, esi
        mov edi, dword ptr [edx]
        mov eax, dword ptr [edx + 4]
        mov dword ptr [esp + 0x24], eax
        lea eax, [esi - 0x10]
        mov ecx, dword ptr [edx + 8]
        mov dword ptr [esp + 0x28], ecx
        mov ecx, esi
        mov edx, dword ptr [edx + 0xc]
        mov dword ptr [esp + 0x2c], edx
        mov edx, dword ptr [eax]
        cmp edi, edx
        jae L_004485a0_0fd
L_004485a0_0d9:
        mov edx, eax
        mov ebp, dword ptr [edx]
        mov dword ptr [ecx], ebp
        mov ebp, dword ptr [edx + 4]
        mov dword ptr [ecx + 4], ebp
        mov ebp, dword ptr [edx + 8]
        mov dword ptr [ecx + 8], ebp
        mov edx, dword ptr [edx + 0xc]
        mov dword ptr [ecx + 0xc], edx
        mov edx, dword ptr [eax - 0x10]
        mov ecx, eax
        sub eax, 0x10
        cmp edi, edx
        jb L_004485a0_0d9
L_004485a0_0fd:
        mov eax, dword ptr [esp + 0x24]
        mov edx, dword ptr [esp + 0x28]
        mov dword ptr [ecx], edi
        mov dword ptr [ecx + 4], eax
        mov eax, dword ptr [esp + 0x2c]
        mov dword ptr [ecx + 8], edx
        mov dword ptr [ecx + 0xc], eax
L_004485a0_114:
        add esi, 0x10
        lea edx, [ebx + 0x100]
        cmp esi, edx
        jne L_004485a0_03b
        mov eax, dword ptr [esp + 0x38]
L_004485a0_129:
        cmp edx, eax
        je L_004485a0_295
L_004485a0_131:
        mov ecx, edx
        mov ebx, dword ptr [edx - 0x10]
        mov esi, dword ptr [ecx]
        cmp esi, ebx
        mov edi, dword ptr [ecx + 4]
        mov eax, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x28], eax
        mov eax, edx
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [esp + 0x2c], ecx
        lea ecx, [edx - 0x10]
        jae L_004485a0_176
L_004485a0_152:
        mov ebx, ecx
        mov ebp, dword ptr [ebx]
        mov dword ptr [eax], ebp
        mov ebp, dword ptr [ebx + 4]
        mov dword ptr [eax + 4], ebp
        mov ebp, dword ptr [ebx + 8]
        mov dword ptr [eax + 8], ebp
        mov ebx, dword ptr [ebx + 0xc]
        mov dword ptr [eax + 0xc], ebx
        mov ebx, dword ptr [ecx - 0x10]
        mov eax, ecx
        sub ecx, 0x10
        cmp esi, ebx
        jb L_004485a0_152
L_004485a0_176:
        mov ecx, dword ptr [esp + 0x28]
        mov dword ptr [eax], esi
        mov dword ptr [eax + 4], edi
        mov dword ptr [eax + 8], ecx
        mov ecx, dword ptr [esp + 0x2c]
        add edx, 0x10
        mov dword ptr [eax + 0xc], ecx
        mov eax, dword ptr [esp + 0x38]
        cmp edx, eax
        jne L_004485a0_131
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x20
        ret
L_004485a0_19c:
        cmp ebx, eax
        je L_004485a0_295
        lea edx, [ebx + 0x10]
        cmp edx, eax
        je L_004485a0_295
L_004485a0_1af:
        mov eax, edx
        mov esi, dword ptr [eax]
        mov dword ptr [esp + 0x10], esi
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [esp + 0x14], ecx
        mov ecx, dword ptr [eax + 8]
        mov dword ptr [esp + 0x18], ecx
        mov eax, dword ptr [eax + 0xc]
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [ebx]
        cmp esi, eax
        jae L_004485a0_226
        mov eax, edx
        lea ecx, [edx + 0x10]
        sub eax, ebx
        sar eax, 4
        test eax, eax
        jle L_004485a0_20e
        lea esi, [ecx - 0x10]
L_004485a0_1e3:
        sub esi, 0x10
        sub ecx, 0x10
        mov edi, esi
        mov ebx, ecx
        dec eax
        mov ebp, dword ptr [edi]
        mov dword ptr [ebx], ebp
        mov ebp, dword ptr [edi + 4]
        mov dword ptr [ebx + 4], ebp
        mov ebp, dword ptr [edi + 8]
        mov dword ptr [ebx + 8], ebp
        mov edi, dword ptr [edi + 0xc]
        mov dword ptr [ebx + 0xc], edi
        jne L_004485a0_1e3
        mov ebx, dword ptr [esp + 0x34]
        mov esi, dword ptr [esp + 0x10]
L_004485a0_20e:
        mov eax, dword ptr [esp + 0x14]
        mov ecx, ebx
        mov dword ptr [ecx], esi
        mov dword ptr [ecx + 4], eax
        mov eax, dword ptr [esp + 0x18]
        mov dword ptr [ecx + 8], eax
        mov eax, dword ptr [esp + 0x1c]
        jmp L_004485a0_283
L_004485a0_226:
        mov ecx, edx
        mov edi, dword ptr [edx - 0x10]
        mov esi, dword ptr [ecx]
        cmp esi, edi
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [esp + 0x24], eax
        mov eax, dword ptr [ecx + 8]
        mov dword ptr [esp + 0x28], eax
        lea eax, [edx - 0x10]
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [esp + 0x2c], ecx
        mov ecx, edx
        jae L_004485a0_26f
L_004485a0_24b:
        mov edi, eax
        mov ebp, dword ptr [edi]
        mov dword ptr [ecx], ebp
        mov ebp, dword ptr [edi + 4]
        mov dword ptr [ecx + 4], ebp
        mov ebp, dword ptr [edi + 8]
        mov dword ptr [ecx + 8], ebp
        mov edi, dword ptr [edi + 0xc]
        mov dword ptr [ecx + 0xc], edi
        mov edi, dword ptr [eax - 0x10]
        mov ecx, eax
        sub eax, 0x10
        cmp esi, edi
        jb L_004485a0_24b
L_004485a0_26f:
        mov eax, dword ptr [esp + 0x24]
        mov dword ptr [ecx], esi
        mov dword ptr [ecx + 4], eax
        mov eax, dword ptr [esp + 0x28]
        mov dword ptr [ecx + 8], eax
        mov eax, dword ptr [esp + 0x2c]
L_004485a0_283:
        mov dword ptr [ecx + 0xc], eax
        mov eax, dword ptr [esp + 0x38]
        add edx, 0x10
        cmp edx, eax
        jne L_004485a0_1af
L_004485a0_295:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x20
        ret
    }
}
}
