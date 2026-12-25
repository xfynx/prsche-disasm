// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00488db0_2161.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00488db0(void* self, void* unused_edx, void* arg) {
    __asm {
        sub esp, 0xc
        push ebx
        push ebp
        mov ebp, ecx
        mov dword ptr [esp + 0x10], ebp
        mov ebx, dword ptr [ebp + 4]
        mov eax, dword ptr [ebp + 8]
        cmp ebx, eax
        je L_00488db0_040
        test ebx, ebx
        je L_00488db0_02f
        mov eax, dword ptr [esp + 0x18]
        mov ecx, dword ptr [eax]
        mov dword ptr [ebx], ecx
        mov dl, byte ptr [eax + 4]
        mov byte ptr [ebx + 4], dl
        mov ax, word ptr [eax + 6]
        mov word ptr [ebx + 6], ax
L_00488db0_02f:
        mov eax, dword ptr [ebp + 4]
        add eax, 8
        mov dword ptr [ebp + 4], eax
        pop ebp
        pop ebx
        add esp, 0xc
        ret 4
L_00488db0_040:
        mov edx, dword ptr [ebp]
        mov eax, ebx
        sub eax, edx
        sar eax, 3
        je L_00488db0_05c
        add eax, eax
        test eax, eax
        mov dword ptr [esp + 0xc], eax
        jne L_00488db0_068
        mov dword ptr [esp + 8], eax
        jmp L_00488db0_07e
L_00488db0_05c:
        mov dword ptr [esp + 0xc], 1
        mov eax, dword ptr [esp + 0xc]
L_00488db0_068:
        lea ecx, [eax*8]
        push 0
        push ecx
        call application_context_member_storage_004211d0
        add esp, 8
        mov dword ptr [esp + 8], eax
L_00488db0_07e:
        push esi
        mov esi, dword ptr [ebp]
        push edi
        mov edi, dword ptr [esp + 0x10]
        cmp esi, ebx
        je L_00488db0_09f
L_00488db0_08b:
        push esi
        push edi
        call sink_00489100
        add esi, 8
        add esp, 8
        add edi, 8
        cmp esi, ebx
        jne L_00488db0_08b
L_00488db0_09f:
        test edi, edi
        je L_00488db0_0af
        mov edx, dword ptr [esp + 0x20]
        mov ecx, edi
        push edx
        call startup_vtable_callee_00443250
L_00488db0_0af:
        mov eax, dword ptr [ebp + 4]
        lea ebp, [edi + 8]
        cmp ebx, eax
        mov dword ptr [esp + 0x20], eax
        je L_00488db0_0dd
        mov eax, ebp
        sub eax, edi
        lea esi, [eax + ebx - 8]
L_00488db0_0c5:
        push esi
        push ebp
        call sink_00489100
        mov eax, dword ptr [esp + 0x28]
        add esi, 8
        add esp, 8
        add ebp, 8
        cmp esi, eax
        jne L_00488db0_0c5
L_00488db0_0dd:
        mov ebx, dword ptr [esp + 0x18]
        mov edi, dword ptr [ebx]
        mov eax, dword ptr [ebx + 8]
        mov ecx, dword ptr [ebx + 4]
        sub eax, edi
        mov dword ptr [esp + 0x20], ecx
        mov dword ptr [esp + 0x20], edi
        sar eax, 3
        je L_00488db0_142
        mov edx, dword ptr [heap_manager_005e4fe8]
        shl eax, 3
        cmp eax, 0x100
        mov dword ptr [esp + 0x20], eax
        lea esi, [edx + 0x28]
        jbe L_00488db0_11a
        push edi
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_00488db0_142
L_00488db0_11a:
        mov eax, dword ptr [esi]
        push eax
        call heap_enter_005322b0
        mov ecx, dword ptr [esp + 0x24]
        lea eax, [ecx - 1]
        shr eax, 3
        mov edx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [edi + 4], edx
        mov dword ptr [esi + eax*4 + 0xc], edi
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_00488db0_142:
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x14]
        pop edi
        mov dword ptr [ebx + 4], ebp
        lea edx, [eax + ecx*8]
        pop esi
        mov dword ptr [ebx], eax
        mov dword ptr [ebx + 8], edx
        pop ebp
        pop ebx
        add esp, 0xc
        ret 4
    }
}
}
