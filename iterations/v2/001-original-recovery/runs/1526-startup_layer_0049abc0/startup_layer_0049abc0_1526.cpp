// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0049abc0_1526.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_0049abc0(void*) {
    __asm {
        mov edx, dword ptr [esp + 4]
        sub esp, 0x40
        test byte ptr [edx + 0x52c], 0x80
        jne L_0049abc0_267
        mov eax, dword ptr [edx + 0x74c]
        push ebx
        push ebp
        push esi
        mov eax, dword ptr [eax + 0xf8]
        push edi
        test eax, eax
        mov dword ptr [edx + 0x32c], eax
        jle L_0049abc0_065
        xor ecx, ecx
        test eax, eax
        jle L_0049abc0_065
        mov eax, 0xfc
L_0049abc0_039:
        mov ebp, dword ptr [edx + 0x74c]
        mov esi, eax
        add esi, ebp
        lea edi, [edx + eax - 0x70]
        inc ecx
        add eax, 0xc
        mov ebx, dword ptr [esi]
        mov dword ptr [edi], ebx
        mov ebx, dword ptr [esi + 4]
        mov dword ptr [edi + 4], ebx
        mov esi, dword ptr [esi + 8]
        mov dword ptr [edi + 8], esi
        mov esi, dword ptr [edx + 0x32c]
        cmp ecx, esi
        jl L_0049abc0_039
L_0049abc0_065:
        mov eax, dword ptr [edx + 0x32c]
        mov dword ptr [esp + 0x10], 0
        test eax, eax
        jle L_0049abc0_102
L_0049abc0_07b:
        dec eax
        mov dword ptr [esp + 0x54], 0
        test eax, eax
        jle L_0049abc0_0eb
        lea ecx, [edx + 0x8c]
L_0049abc0_08e:
        fld dword ptr [ecx + 0x10]
        fcomp dword ptr [ecx + 4]
        fnstsw ax
        test ah, 1
        je L_0049abc0_0d4
        mov eax, ecx
        mov ebx, ecx
        mov esi, dword ptr [eax]
        mov edi, dword ptr [eax + 4]
        mov dword ptr [esp + 0x18], edi
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x1c], eax
        lea eax, [ecx + 0xc]
        mov edi, eax
        mov ebp, dword ptr [edi]
        mov dword ptr [ebx], ebp
        mov ebp, dword ptr [edi + 4]
        mov dword ptr [ebx + 4], ebp
        mov edi, dword ptr [edi + 8]
        mov dword ptr [ebx + 8], edi
        mov dword ptr [eax], esi
        mov esi, dword ptr [esp + 0x18]
        mov dword ptr [eax + 4], esi
        mov esi, dword ptr [esp + 0x1c]
        mov dword ptr [eax + 8], esi
L_0049abc0_0d4:
        mov eax, dword ptr [esp + 0x54]
        mov esi, dword ptr [edx + 0x32c]
        inc eax
        add ecx, 0xc
        dec esi
        mov dword ptr [esp + 0x54], eax
        cmp eax, esi
        jl L_0049abc0_08e
L_0049abc0_0eb:
        mov ecx, dword ptr [esp + 0x10]
        mov eax, dword ptr [edx + 0x32c]
        inc ecx
        cmp ecx, eax
        mov dword ptr [esp + 0x10], ecx
        jl L_0049abc0_07b
L_0049abc0_102:
        add edx, 0x8c
        mov dword ptr [esp + 0x20], 0
        mov dword ptr [esp + 0x24], 0
        mov dword ptr [esp + 0x28], 0
        mov dword ptr [esp + 0x2c], 0
        mov dword ptr [esp + 0x30], 0
        mov dword ptr [esp + 0x34], 0
        mov dword ptr [esp + 0x38], 0
        mov dword ptr [esp + 0x3c], 0
        mov dword ptr [esp + 0x40], 0
        mov dword ptr [esp + 0x44], 0
        mov dword ptr [esp + 0x48], 0
        mov dword ptr [esp + 0x4c], 0
        mov ecx, edx
        mov esi, 4
L_0049abc0_16f:
        fld dword ptr [ecx]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0049abc0_1a9
        fld dword ptr [ecx + 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0049abc0_1a9
        mov eax, ecx
        mov edi, dword ptr [eax]
        mov dword ptr [esp + 0x20], edi
        mov edi, dword ptr [eax + 4]
        mov dword ptr [esp + 0x24], edi
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x28], eax
        jmp L_0049abc0_24c
L_0049abc0_1a9:
        fld dword ptr [ecx]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0049abc0_1e0
        fld dword ptr [ecx + 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0049abc0_1e0
        mov eax, ecx
        mov edi, dword ptr [eax]
        mov dword ptr [esp + 0x2c], edi
        mov edi, dword ptr [eax + 4]
        mov dword ptr [esp + 0x30], edi
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x34], eax
        jmp L_0049abc0_24c
L_0049abc0_1e0:
        fld dword ptr [ecx]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0049abc0_217
        fld dword ptr [ecx + 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0049abc0_217
        mov eax, ecx
        mov edi, dword ptr [eax]
        mov dword ptr [esp + 0x38], edi
        mov edi, dword ptr [eax + 4]
        mov dword ptr [esp + 0x3c], edi
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x40], eax
        jmp L_0049abc0_24c
L_0049abc0_217:
        fld dword ptr [ecx]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 0x41
        jne L_0049abc0_24c
        fld dword ptr [ecx + 8]
        fcomp dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_0049abc0_24c
        mov eax, ecx
        mov edi, dword ptr [eax]
        mov dword ptr [esp + 0x44], edi
        mov edi, dword ptr [eax + 4]
        mov dword ptr [esp + 0x48], edi
        mov eax, dword ptr [eax + 8]
        mov dword ptr [esp + 0x4c], eax
L_0049abc0_24c:
        add ecx, 0xc
        dec esi
        jne L_0049abc0_16f
        mov ecx, 0xc
        lea esi, [esp + 0x20]
        mov edi, edx
        rep movsd
        pop edi
        pop esi
        pop ebp
        pop ebx
L_0049abc0_267:
        add esp, 0x40
        ret
    }
}
}
