// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00475e80_2216.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall callee_00475e80(void* self, void* unused_edx, void* arg) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push ebx
        push ebp
        push esi
        mov esi, ecx
        xor ebx, ebx
        push edi
        mov dword ptr [esi + 4], eax
        mov dword ptr [esi + 8], eax
        mov dword ptr [esi + 0x10], ebx
        mov dword ptr [esi + 0x14], ebx
        mov dword ptr [esi + 0x18], ebx
        mov eax, dword ptr [esi + 4]
        mov dword ptr [esi], offset vtable_005b46a8
        mov ebp, dword ptr [eax + 0x18]
        lea ecx, [ebp*8]
        sub ecx, ebp
        lea edx, [ecx*8 + 4]
        push edx
        call application_allocate_array_0059eff0
        add esp, 4
        cmp eax, ebx
        je L_00475e80_094
        mov dword ptr [eax], ebp
        lea edx, [ebp - 1]
        add eax, 4
        cmp edx, ebx
        mov dword ptr [esp + 0x14], eax
        mov ecx, eax
        jl L_00475e80_096
        inc edx
        lea eax, [ecx + 0x24]
        or edi, 0xffffffff
L_00475e80_05d:
        mov dword ptr [ecx], ebx
        mov byte ptr [eax - 0x20], bl
        mov dword ptr [eax - 0x1c], ebx
        mov dword ptr [eax - 0x18], edi
        mov byte ptr [eax - 0x14], bl
        mov dword ptr [eax - 0x10], ebx
        mov dword ptr [eax - 0xc], ebx
        mov dword ptr [eax - 8], ebx
        mov dword ptr [eax - 4], ebx
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax + 8], ebx
        mov dword ptr [eax + 0xc], ebx
        mov dword ptr [eax + 0x10], ebx
        add ecx, 0x38
        add eax, 0x38
        dec edx
        jne L_00475e80_05d
        mov eax, dword ptr [esp + 0x14]
        jmp L_00475e80_096
L_00475e80_094:
        xor eax, eax
L_00475e80_096:
        xor edi, edi
        cmp ebp, ebx
        mov dword ptr [esi + 0xc], eax
        jle L_00475e80_0bf
L_00475e80_09f:
        mov eax, dword ptr [esi + 8]
        mov ecx, dword ptr [eax + 0x1c]
        mov edx, dword ptr [ecx + edi*8 + 4]
        mov ecx, esi
        push edx
        push edi
        call callee_00476280
        push edi
        mov ecx, esi
        call callee_004772f0
        inc edi
        cmp edi, ebp
        jl L_00475e80_09f
L_00475e80_0bf:
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        ret 4
    }
}
}
