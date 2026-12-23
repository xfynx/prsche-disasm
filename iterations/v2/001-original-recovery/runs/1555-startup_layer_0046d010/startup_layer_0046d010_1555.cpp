// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0046d010_1555.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0046d010(void) {
    __asm {
        push ecx
        mov eax, dword ptr [scene_elem_vector_00628168]
        push ebx
        push ebp
        xor ebp, ebp
        push esi
        cmp eax, ebp
        push edi
        je L_0046d010_07f
        mov esi, dword ptr [eax]
        mov ecx, dword ptr [eax + 4]
        cmp esi, ecx
        je L_0046d010_034
L_0046d010_019:
        mov ecx, dword ptr [esi]
        cmp ecx, ebp
        je L_0046d010_02a
        mov eax, dword ptr [ecx]
        push 1
        call dword ptr [eax]
        mov eax, dword ptr [scene_elem_vector_00628168]
L_0046d010_02a:
        mov ecx, dword ptr [eax + 4]
        add esi, 4
        cmp esi, ecx
        jne L_0046d010_019
L_0046d010_034:
        mov ebx, dword ptr [eax]
        mov esi, dword ptr [eax + 4]
        lea edi, [eax + 4]
        push ebx
        push esi
        push esi
        call callee_0046dae0
        sub esi, ebx
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [edi]
        add esp, 0xc
        sar esi, 2
        shl esi, 2
        sub eax, esi
        mov dword ptr [edi], eax
        mov esi, dword ptr [scene_elem_vector_00628168]
        cmp esi, ebp
        je L_0046d010_079
        mov ecx, dword ptr [esi]
        mov dword ptr [esp + 0x10], ecx
        mov ecx, esi
        call callee_0046da80
        push esi
        call application_release_0059f050
        add esp, 4
L_0046d010_079:
        mov dword ptr [scene_elem_vector_00628168], ebp
L_0046d010_07f:
        mov eax, dword ptr [scene_elem_vector_0062816c]
        cmp eax, ebp
        je L_0046d010_0d3
        mov ebx, dword ptr [eax]
        mov esi, dword ptr [eax + 4]
        lea edi, [eax + 4]
        push ebx
        push esi
        push esi
        call callee_0046dae0
        sub esi, ebx
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [edi]
        add esp, 0xc
        sar esi, 2
        shl esi, 2
        sub eax, esi
        mov dword ptr [edi], eax
        mov esi, dword ptr [scene_elem_vector_0062816c]
        cmp esi, ebp
        je L_0046d010_0cd
        mov edx, dword ptr [esi]
        mov ecx, esi
        mov dword ptr [esp + 0x10], edx
        call callee_0046da80
        push esi
        call application_release_0059f050
        add esp, 4
L_0046d010_0cd:
        mov dword ptr [scene_elem_vector_0062816c], ebp
L_0046d010_0d3:
        mov eax, dword ptr [data_00628170]
        cmp eax, ebp
        je L_0046d010_127
        mov ebx, dword ptr [eax]
        mov esi, dword ptr [eax + 4]
        lea edi, [eax + 4]
        push ebx
        push esi
        push esi
        call callee_0046dae0
        sub esi, ebx
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [edi]
        add esp, 0xc
        sar esi, 2
        shl esi, 2
        sub eax, esi
        mov dword ptr [edi], eax
        mov esi, dword ptr [data_00628170]
        cmp esi, ebp
        je L_0046d010_121
        mov eax, dword ptr [esi]
        mov ecx, esi
        mov dword ptr [esp + 0x10], eax
        call callee_0046da80
        push esi
        call application_release_0059f050
        add esp, 4
L_0046d010_121:
        mov dword ptr [data_00628170], ebp
L_0046d010_127:
        mov eax, dword ptr [scene_elem_count_vector_00628178]
        cmp eax, ebp
        je L_0046d010_1ad
        mov ebx, dword ptr [eax]
        mov esi, dword ptr [eax + 4]
        lea edi, [eax + 4]
        push ebx
        push esi
        push esi
        call callee_0046dae0
        sub esi, ebx
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [edi]
        add esp, 0xc
        sar esi, 2
        shl esi, 2
        sub eax, esi
        mov dword ptr [edi], eax
        mov esi, dword ptr [scene_elem_count_vector_00628178]
        cmp esi, ebp
        je L_0046d010_175
        mov ecx, dword ptr [esi]
        mov dword ptr [esp + 0x10], ecx
        mov ecx, esi
        call callee_0046da80
        push esi
        call application_release_0059f050
        add esp, 4
L_0046d010_175:
        mov ecx, dword ptr [data_00628174]
        mov dword ptr [scene_elem_count_vector_00628178], ebp
        mov edx, dword ptr [ecx + 4]
        mov eax, dword ptr [ecx]
        push edx
        push eax
        call callee_004f4580
        mov esi, dword ptr [data_00628174]
        cmp esi, ebp
        je L_0046d010_1a7
        mov ecx, esi
        call callee_0046da10
        push esi
        call application_release_0059f050
        add esp, 4
L_0046d010_1a7:
        mov dword ptr [data_00628174], ebp
L_0046d010_1ad:
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
