// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00481b70_1508.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall startup_frame_helper_00481b70(void* self, void* unused_edx, unsigned int key, int* out0, int* out1, int* out2, int* out3) {
    __asm {
        push ecx
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [ecx + 0x18]
        mov eax, 0x66666667
        push edi
        mov edx, dword ptr [esi + 4]
        mov ebx, dword ptr [esi]
        sub edx, ebx
        xor edi, edi
        imul edx
        sar edx, 4
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        je L_00481b70_05b
        mov ebp, dword ptr [esp + 0x18]
        mov dword ptr [esp + 0x10], ebx
L_00481b70_02c:
        cmp ebp, dword ptr [ebx]
        jl L_00481b70_035
        cmp ebp, dword ptr [ebx + 0x10]
        jle L_00481b70_057
L_00481b70_035:
        mov edx, dword ptr [esi + 4]
        mov eax, dword ptr [esi]
        sub edx, eax
        mov eax, 0x66666667
        imul edx
        sar edx, 4
        mov eax, edx
        inc edi
        shr eax, 0x1f
        add edx, eax
        add ebx, 0x28
        cmp edi, edx
        jae L_00481b70_05b
        jmp L_00481b70_02c
L_00481b70_057:
        test edi, edi
        jge L_00481b70_081
L_00481b70_05b:
        mov ecx, dword ptr [esp + 0x20]
        mov edx, dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x24]
        pop edi
        mov dword ptr [ecx], 0
        pop esi
        mov dword ptr [edx], 0
        pop ebp
        mov dword ptr [eax], 1
        pop ebx
        pop ecx
        ret 0x14
L_00481b70_081:
        mov eax, dword ptr [esp + 0x10]
        mov esi, dword ptr [esp + 0x1c]
        lea edx, [edi + edi*4]
        shl edx, 3
        mov eax, dword ptr [edx + eax + 0x20]
        mov eax, dword ptr [eax + 0x28]
        mov dword ptr [esi], eax
        mov eax, dword ptr [ecx + 0x18]
        mov esi, dword ptr [esp + 0x20]
        mov eax, dword ptr [eax]
        mov eax, dword ptr [eax + edx + 0x24]
        fld dword ptr [eax + 0x28]
        fld st(0)
        fstp dword ptr [esi]
        fcomp dword ptr [startup_helper_constant_005b27a8]
        fnstsw ax
        test ah, 0x41
        je L_00481b70_0bf
        mov dword ptr [esi], 0x3f800000
L_00481b70_0bf:
        mov eax, dword ptr [ecx + 0x18]
        mov eax, dword ptr [eax]
        add eax, edx
        mov esi, dword ptr [eax + 0x10]
        mov edi, dword ptr [eax]
        mov eax, dword ptr [esp + 0x24]
        sub esi, edi
        inc esi
        pop edi
        mov dword ptr [eax], esi
        mov ecx, dword ptr [ecx + 0x18]
        pop esi
        pop ebp
        mov eax, dword ptr [ecx]
        pop ebx
        mov ecx, dword ptr [eax + edx]
        mov edx, dword ptr [esp + 0x18]
        mov dword ptr [edx], ecx
        pop ecx
        ret 0x14
    }
}
}
