// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_4481c0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_004481c0(void* self, void* unused_edx, void* value, void* value2) {
    __asm {
        sub esp, 0x18
        push ebx
        push ebp
        push esi
        mov esi, ecx
        push edi
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [esi + 8]
        cmp eax, ecx
        je L_004481c0_0c0
        test eax, eax
        je L_004481c0_035
        lea ecx, [eax - 0x10]
        mov edx, dword ptr [eax - 0x10]
        mov dword ptr [eax], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], edx
        mov edx, dword ptr [ecx + 8]
        mov dword ptr [eax + 8], edx
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [eax + 0xc], ecx
L_004481c0_035:
        mov ebp, dword ptr [esi + 4]
        mov edx, dword ptr [esp + 0x30]
        add ebp, 0x10
        mov dword ptr [esi + 4], ebp
        mov edi, dword ptr [edx]
        mov esi, ebp
        mov eax, dword ptr [edx + 4]
        mov dword ptr [esp + 0x1c], eax
        mov ecx, dword ptr [edx + 8]
        mov dword ptr [esp + 0x20], ecx
        lea ecx, [esi - 0x20]
        mov edx, dword ptr [edx + 0xc]
        mov eax, ecx
        mov dword ptr [esp + 0x24], edx
        lea edx, [esi - 0x10]
        mov esi, dword ptr [esp + 0x2c]
        sub eax, esi
        sar eax, 4
        test eax, eax
        jle L_004481c0_09f
        mov dword ptr [esp + 0x2c], eax
L_004481c0_074:
        sub ecx, 0x10
        sub edx, 0x10
        mov eax, ecx
        mov ebx, edx
        mov ebp, dword ptr [eax]
        mov dword ptr [ebx], ebp
        mov ebp, dword ptr [eax + 4]
        mov dword ptr [ebx + 4], ebp
        mov ebp, dword ptr [eax + 8]
        mov dword ptr [ebx + 8], ebp
        mov eax, dword ptr [eax + 0xc]
        mov dword ptr [ebx + 0xc], eax
        mov eax, dword ptr [esp + 0x2c]
        dec eax
        mov dword ptr [esp + 0x2c], eax
        jne L_004481c0_074
L_004481c0_09f:
        mov ecx, dword ptr [esp + 0x1c]
        mov edx, dword ptr [esp + 0x20]
        mov eax, dword ptr [esp + 0x24]
        mov dword ptr [esi], edi
        mov dword ptr [esi + 4], ecx
        mov dword ptr [esi + 8], edx
        mov dword ptr [esi + 0xc], eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x18
        ret 8
L_004481c0_0c0:
        sub eax, dword ptr [esi]
        sar eax, 4
        je L_004481c0_0d7
        add eax, eax
        test eax, eax
        mov dword ptr [esp + 0x14], eax
        jne L_004481c0_0df
        mov dword ptr [esp + 0x10], eax
        jmp L_004481c0_0f5
L_004481c0_0d7:
        mov dword ptr [esp + 0x14], 1
L_004481c0_0df:
        mov ecx, dword ptr [esp + 0x14]
        push 0
        shl ecx, 4
        push ecx
        call application_context_member_storage_004211d0
        add esp, 8
        mov dword ptr [esp + 0x10], eax
L_004481c0_0f5:
        mov ecx, dword ptr [esi]
        mov edx, dword ptr [esp + 0x2c]
        mov eax, dword ptr [esp + 0x10]
        cmp ecx, edx
        je L_004481c0_12b
L_004481c0_103:
        test eax, eax
        je L_004481c0_121
        mov edi, ecx
        mov ebx, eax
        mov ebp, dword ptr [edi]
        mov dword ptr [ebx], ebp
        mov ebp, dword ptr [edi + 4]
        mov dword ptr [ebx + 4], ebp
        mov ebp, dword ptr [edi + 8]
        mov dword ptr [ebx + 8], ebp
        mov edi, dword ptr [edi + 0xc]
        mov dword ptr [ebx + 0xc], edi
L_004481c0_121:
        add ecx, 0x10
        add eax, 0x10
        cmp ecx, edx
        jne L_004481c0_103
L_004481c0_12b:
        test eax, eax
        je L_004481c0_14b
        mov ecx, dword ptr [esp + 0x30]
        mov edi, eax
        mov ebx, dword ptr [ecx]
        mov dword ptr [edi], ebx
        mov ebx, dword ptr [ecx + 4]
        mov dword ptr [edi + 4], ebx
        mov ebx, dword ptr [ecx + 8]
        mov dword ptr [edi + 8], ebx
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [edi + 0xc], ecx
L_004481c0_14b:
        mov ecx, dword ptr [esi + 4]
        lea edi, [eax + 0x10]
        cmp edx, ecx
        je L_004481c0_185
        mov ebx, edi
        sub ebx, eax
        lea eax, [ebx + edx - 0x10]
L_004481c0_15d:
        test edi, edi
        je L_004481c0_17b
        mov edx, eax
        mov ebx, edi
        mov ebp, dword ptr [edx]
        mov dword ptr [ebx], ebp
        mov ebp, dword ptr [edx + 4]
        mov dword ptr [ebx + 4], ebp
        mov ebp, dword ptr [edx + 8]
        mov dword ptr [ebx + 8], ebp
        mov edx, dword ptr [edx + 0xc]
        mov dword ptr [ebx + 0xc], edx
L_004481c0_17b:
        add eax, 0x10
        add edi, 0x10
        cmp eax, ecx
        jne L_004481c0_15d
L_004481c0_185:
        mov eax, dword ptr [esi + 4]
        mov ebp, dword ptr [esi]
        mov dword ptr [esp + 0x2c], eax
        mov eax, dword ptr [esi + 8]
        sub eax, ebp
        mov dword ptr [esp + 0x2c], ebp
        sar eax, 4
        je L_004481c0_1e4
        mov ecx, dword ptr [startup_global_005e4fe8]
        shl eax, 4
        cmp eax, 0x100
        mov dword ptr [esp + 0x2c], eax
        lea ebx, [ecx + 0x28]
        jbe L_004481c0_1be
        push ebp
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_004481c0_1e4
L_004481c0_1be:
        mov edx, dword ptr [ebx]
        push edx
        call heap_enter_005322b0
        mov eax, dword ptr [esp + 0x30]
        dec eax
        shr eax, 3
        mov ecx, dword ptr [ebx + eax*4 + 0xc]
        mov dword ptr [ebp + 4], ecx
        mov dword ptr [ebx + eax*4 + 0xc], ebp
        mov edx, dword ptr [ebx]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_004481c0_1e4:
        mov eax, dword ptr [esp + 0x14]
        mov ecx, dword ptr [esp + 0x10]
        shl eax, 4
        add eax, ecx
        mov dword ptr [esi + 4], edi
        mov dword ptr [esi], ecx
        mov dword ptr [esi + 8], eax
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x18
        ret 8
    }
}
}
