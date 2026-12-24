// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00481cf0_1675.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall callee_00481cf0(void* self, void* unused_edx, unsigned int arg3, unsigned int arg4) {
    __asm {
        sub esp, 8
        push ebx
        push ebp
        push esi
        mov esi, ecx
        push edi
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 8]
        cmp eax, ecx
        je L_00481cf0_06e
        test eax, eax
        je L_00481cf0_022
        mov ecx, dword ptr [eax - 8]
        mov dword ptr [eax], ecx
        mov edx, dword ptr [eax - 4]
        mov dword ptr [eax + 4], edx
L_00481cf0_022:
        mov eax, dword ptr [esi + 4]
        add eax, 8
        mov dword ptr [esi + 4], eax
        mov esi, eax
        mov eax, dword ptr [esp + 0x20]
        lea ecx, [esi - 0x10]
        lea edx, [esi - 8]
        mov edi, dword ptr [eax]
        mov ebx, dword ptr [eax + 4]
        mov esi, dword ptr [esp + 0x1c]
        mov eax, ecx
        sub eax, esi
        sar eax, 3
        test eax, eax
        jle L_00481cf0_05f
L_00481cf0_04b:
        mov ebp, dword ptr [ecx - 8]
        sub ecx, 8
        sub edx, 8
        dec eax
        mov dword ptr [edx], ebp
        mov ebp, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], ebp
        jne L_00481cf0_04b
L_00481cf0_05f:
        mov dword ptr [esi], edi
        mov dword ptr [esi + 4], ebx
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret 8
L_00481cf0_06e:
        sub eax, dword ptr [esi]
        sar eax, 3
        je L_00481cf0_085
        add eax, eax
        test eax, eax
        mov dword ptr [esp + 0x14], eax
        jne L_00481cf0_08d
        mov dword ptr [esp + 0x10], eax
        jmp L_00481cf0_0a7
L_00481cf0_085:
        mov dword ptr [esp + 0x14], 1
L_00481cf0_08d:
        mov eax, dword ptr [esp + 0x14]
        push 0
        lea ecx, [eax*8]
        push ecx
        call application_context_member_storage_004211d0
        add esp, 8
        mov dword ptr [esp + 0x10], eax
L_00481cf0_0a7:
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esp + 0x1c]
        mov eax, dword ptr [esp + 0x10]
        cmp ecx, edx
        je L_00481cf0_0cd
L_00481cf0_0b5:
        test eax, eax
        je L_00481cf0_0c3
        mov edi, dword ptr [ecx]
        mov dword ptr [eax], edi
        mov edi, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], edi
L_00481cf0_0c3:
        add ecx, 8
        add eax, 8
        cmp ecx, edx
        jne L_00481cf0_0b5
L_00481cf0_0cd:
        test eax, eax
        je L_00481cf0_0df
        mov ecx, dword ptr [esp + 0x20]
        mov edi, dword ptr [ecx]
        mov dword ptr [eax], edi
        mov ecx, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], ecx
L_00481cf0_0df:
        mov ecx, dword ptr [esi + 4]
        lea edi, [eax + 8]
        cmp edx, ecx
        je L_00481cf0_109
        mov ebx, edi
        sub ebx, eax
        lea eax, [ebx + edx - 8]
L_00481cf0_0f1:
        test edi, edi
        je L_00481cf0_0ff
        mov edx, dword ptr [eax]
        mov dword ptr [edi], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [edi + 4], edx
L_00481cf0_0ff:
        add eax, 8
        add edi, 8
        cmp eax, ecx
        jne L_00481cf0_0f1
L_00481cf0_109:
        mov eax, dword ptr [esi + 4]
        mov ebp, dword ptr [esi]
        mov dword ptr [esp + 0x1c], eax
        mov eax, dword ptr [esi + 8]
        sub eax, ebp
        mov dword ptr [esp + 0x1c], ebp
        sar eax, 3
        je L_00481cf0_168
        mov ecx, dword ptr [heap_manager_005e4fe8]
        shl eax, 3
        cmp eax, 0x100
        mov dword ptr [esp + 0x1c], eax
        lea ebx, [ecx + 0x28]
        jbe L_00481cf0_142
        push ebp
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_00481cf0_168
L_00481cf0_142:
        mov edx, dword ptr [ebx]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [esp + 0x20]
        dec eax
        shr eax, 3
        mov ecx, dword ptr [ebx + eax*4 + 0xc]
        mov dword ptr [ebp + 4], ecx
        mov dword ptr [ebx + eax*4 + 0xc], ebp
        mov edx, dword ptr [ebx]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_00481cf0_168:
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x14]
        mov dword ptr [esi + 4], edi
        mov dword ptr [esi], eax
        lea edx, [eax + ecx*8]
        pop edi
        mov dword ptr [esi + 8], edx
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret 8
    }
}
}
