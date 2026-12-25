// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00487e80_2231.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned char __cdecl sink_00487e80(void* a, void* b, void* c) {
    __asm {
        sub esp, 0x34
        mov eax, dword ptr [esp + 0x38]
        push edi
        push 0
        push eax
        call sink_0059da80
        mov edi, eax
        add esp, 8
        test edi, edi
        mov dword ptr [esp + 0x14], edi
        jne L_00487e80_024
        xor al, al
        pop edi
        add esp, 0x34
        ret
L_00487e80_024:
        push edi
        call install_paths_size_00556640
        mov ecx, eax
        mov eax, 0x24924925
        sub ecx, 4
        add esp, 4
        mul ecx
        sub ecx, edx
        shr ecx, 1
        add ecx, edx
        shr ecx, 4
        je L_00487e80_1fc
        push ebx
        push ebp
        push esi
        lea esi, [edi + 0xc]
        mov dword ptr [esp + 0x18], esi
        mov dword ptr [esp + 0x1c], ecx
L_00487e80_056:
        mov ecx, dword ptr [esi - 4]
        mov edx, dword ptr [esi]
        mov eax, dword ptr [esi + 4]
        mov dword ptr [esp + 0x24], ecx
        mov ecx, dword ptr [esi + 8]
        mov dword ptr [esp + 0x28], edx
        mov edx, dword ptr [esi + 0xc]
        mov dword ptr [esp + 0x2c], eax
        mov eax, dword ptr [esi + 0x10]
        push 0x2c
        mov dword ptr [esp + 0x38], ecx
        mov dword ptr [esp + 0x3c], edx
        mov dword ptr [esp + 0x40], eax
        call callee_0047c180
        add esp, 4
        test eax, eax
        je L_00487e80_0a5
        movzx cx, byte ptr [esi - 8]
        lea edx, [esp + 0x24]
        push ecx
        push edx
        mov ecx, eax
        call sink_00485100
        mov dword ptr [esp + 0x48], eax
        jmp L_00487e80_0ad
L_00487e80_0a5:
        mov dword ptr [esp + 0x48], 0
L_00487e80_0ad:
        mov ebp, dword ptr [esp + 0x4c]
        mov ebx, dword ptr [ebp + 4]
        mov eax, dword ptr [ebp + 8]
        cmp ebx, eax
        je L_00487e80_0ce
        test ebx, ebx
        je L_00487e80_0c5
        mov eax, dword ptr [esp + 0x48]
        mov dword ptr [ebx], eax
L_00487e80_0c5:
        add dword ptr [ebp + 4], 4
        jmp L_00487e80_1e3
L_00487e80_0ce:
        mov edx, dword ptr [ebp]
        mov eax, ebx
        sub eax, edx
        sar eax, 2
        je L_00487e80_0ea
        add eax, eax
        test eax, eax
        mov dword ptr [esp + 0x14], eax
        jne L_00487e80_0f6
        mov dword ptr [esp + 0x10], eax
        jmp L_00487e80_10c
L_00487e80_0ea:
        mov dword ptr [esp + 0x14], 1
        mov eax, dword ptr [esp + 0x14]
L_00487e80_0f6:
        lea ecx, [eax*4]
        push 0
        push ecx
        call application_context_member_storage_004211d0
        add esp, 8
        mov dword ptr [esp + 0x10], eax
L_00487e80_10c:
        mov esi, dword ptr [ebp]
        mov edi, dword ptr [esp + 0x10]
        cmp esi, ebx
        je L_00487e80_12b
L_00487e80_117:
        push esi
        push edi
        call assign_dword_if_nonnull_0042bcb0
        add esi, 4
        add esp, 8
        add edi, 4
        cmp esi, ebx
        jne L_00487e80_117
L_00487e80_12b:
        test edi, edi
        je L_00487e80_135
        mov edx, dword ptr [esp + 0x48]
        mov dword ptr [edi], edx
L_00487e80_135:
        mov eax, dword ptr [ebp + 4]
        lea ebp, [edi + 4]
        cmp ebx, eax
        mov dword ptr [esp + 0x48], eax
        je L_00487e80_163
        mov eax, ebp
        sub eax, edi
        lea esi, [eax + ebx - 4]
L_00487e80_14b:
        push esi
        push ebp
        call assign_dword_if_nonnull_0042bcb0
        mov eax, dword ptr [esp + 0x50]
        add esi, 4
        add esp, 8
        add ebp, 4
        cmp esi, eax
        jne L_00487e80_14b
L_00487e80_163:
        mov esi, dword ptr [esp + 0x4c]
        mov ebx, dword ptr [esi]
        mov eax, dword ptr [esi + 8]
        mov ecx, dword ptr [esi + 4]
        sub eax, ebx
        mov dword ptr [esp + 0x48], ecx
        mov dword ptr [esp + 0x48], ebx
        sar eax, 2
        je L_00487e80_1c8
        mov edx, dword ptr [heap_manager_005e4fe8]
        shl eax, 2
        cmp eax, 0x100
        mov dword ptr [esp + 0x48], eax
        lea edi, [edx + 0x28]
        jbe L_00487e80_1a0
        push ebx
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_00487e80_1c8
L_00487e80_1a0:
        mov eax, dword ptr [edi]
        push eax
        call heap_enter_005322b0
        mov ecx, dword ptr [esp + 0x4c]
        lea eax, [ecx - 1]
        shr eax, 3
        mov edx, dword ptr [edi + eax*4 + 0xc]
        mov dword ptr [ebx + 4], edx
        mov dword ptr [edi + eax*4 + 0xc], ebx
        mov eax, dword ptr [edi]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_00487e80_1c8:
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp + 0x14]
        mov edi, dword ptr [esp + 0x20]
        mov dword ptr [esi], eax
        lea edx, [eax + ecx*4]
        mov dword ptr [esi + 4], ebp
        mov dword ptr [esi + 8], edx
        mov esi, dword ptr [esp + 0x18]
L_00487e80_1e3:
        mov eax, dword ptr [esp + 0x1c]
        add esi, 0x1c
        dec eax
        mov dword ptr [esp + 0x18], esi
        mov dword ptr [esp + 0x1c], eax
        jne L_00487e80_056
        pop esi
        pop ebp
        pop ebx
L_00487e80_1fc:
        push edi
        call free_00531f90
        add esp, 4
        mov al, 1
        pop edi
        add esp, 0x34
        ret
    }
}
}
