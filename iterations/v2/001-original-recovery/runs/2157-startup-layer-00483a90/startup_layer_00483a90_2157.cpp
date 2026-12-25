// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00483a90_2157.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00483a90(void* self, void* unused_edx, void* a) {
    __asm {
        sub esp, 0x10
        push ebx
        mov ebx, dword ptr [esp + 0x18]
        push esi
        xor edx, edx
        mov eax, dword ptr [ebx]
        mov esi, dword ptr [ebx + 4]
        sub esi, eax
        push edi
        sar esi, 2
        mov dword ptr [esp + 0x18], ecx
        mov dword ptr [esp + 0x10], edx
        je L_00483a90_111
        push ebp
L_00483a90_025:
        mov esi, dword ptr [ecx + 4]
        lea eax, [eax + edx*4]
        mov dword ptr [esp + 0x18], eax
        mov edi, dword ptr [esi + 4]
        mov ebp, dword ptr [esi + 8]
        cmp edi, ebp
        je L_00483a90_04a
        test edi, edi
        je L_00483a90_041
        mov eax, dword ptr [eax]
        mov dword ptr [edi], eax
L_00483a90_041:
        add dword ptr [esi + 4], 4
        jmp L_00483a90_0f9
L_00483a90_04a:
        mov edx, dword ptr [esi]
        mov eax, edi
        sub eax, edx
        sar eax, 2
        je L_00483a90_063
        add eax, eax
        test eax, eax
        mov dword ptr [esp + 0x10], eax
        jne L_00483a90_06f
        xor ebp, ebp
        jmp L_00483a90_083
L_00483a90_063:
        mov dword ptr [esp + 0x10], 1
        mov eax, dword ptr [esp + 0x10]
L_00483a90_06f:
        lea ecx, [eax*4]
        push 0
        push ecx
        call application_context_member_storage_004211d0
        add esp, 8
        mov ebp, eax
L_00483a90_083:
        mov edx, dword ptr [esp + 0x24]
        mov eax, dword ptr [esi]
        push edx
        push ebp
        push edi
        push eax
        call copy_dword_range_0046db70
        mov ebx, eax
        mov eax, dword ptr [esp + 0x28]
        push eax
        push ebx
        call assign_dword_if_nonnull_0042bcb0
        mov ecx, dword ptr [esp + 0x3c]
        mov eax, dword ptr [esi + 4]
        add ebx, 4
        push ecx
        push ebx
        push eax
        push edi
        call copy_dword_range_0046db70
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esi + 4]
        mov edi, eax
        mov eax, dword ptr [esi + 8]
        sub eax, ecx
        add esp, 0x28
        mov dword ptr [esp + 0x18], edx
        mov dword ptr [esp + 0x18], ecx
        sar eax, 2
        je L_00483a90_0dd
        shl eax, 2
        push 0
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_00483a90_0dd:
        mov ecx, dword ptr [esp + 0x10]
        mov ebx, dword ptr [esp + 0x24]
        mov dword ptr [esi], ebp
        mov dword ptr [esi + 4], edi
        lea edx, [ebp + ecx*4]
        mov ecx, dword ptr [esp + 0x1c]
        mov dword ptr [esi + 8], edx
        mov edx, dword ptr [esp + 0x14]
L_00483a90_0f9:
        mov eax, dword ptr [ebx]
        mov esi, dword ptr [ebx + 4]
        sub esi, eax
        inc edx
        sar esi, 2
        cmp edx, esi
        mov dword ptr [esp + 0x14], edx
        jb L_00483a90_025
        pop ebp
L_00483a90_111:
        mov esi, dword ptr [ebx]
        mov eax, dword ptr [ebx + 4]
        mov edi, dword ptr [ecx]
        cmp esi, eax
        je L_00483a90_130
L_00483a90_11c:
        mov eax, dword ptr [esi]
        mov ecx, edi
        push eax
        call callee_00484ae0
        mov eax, dword ptr [ebx + 4]
        add esi, 4
        cmp esi, eax
        jne L_00483a90_11c
L_00483a90_130:
        pop edi
        pop esi
        pop ebx
        add esp, 0x10
        ret 4
    }
}
}
