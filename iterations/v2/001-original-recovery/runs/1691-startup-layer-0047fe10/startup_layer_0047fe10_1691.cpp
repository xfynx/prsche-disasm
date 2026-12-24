// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047fe10_1691.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __fastcall child_0047fe10(void* self, void* unused_edx) {
    __asm {
        sub esp, 0xc
        push ebx
        mov ebx, ecx
        push ebp
        push esi
        mov eax, dword ptr [ebx + 0xc]
        push edi
        push eax
        call application_release_0059f050
        mov ecx, dword ptr [ebx + 0x10]
        xor ebp, ebp
        push ecx
        mov dword ptr [ebx + 0xc], ebp
        call application_release_0059f050
        mov edx, dword ptr [ebx + 0x14]
        mov dword ptr [ebx + 0x10], ebp
        push edx
        call application_release_0059f050
        mov eax, dword ptr [ebx + 0x20]
        mov dword ptr [ebx + 0x14], ebp
        add esp, 0xc
        xor edx, edx
        mov ecx, dword ptr [eax + 4]
        mov edi, dword ptr [eax]
        sub ecx, edi
        mov dword ptr [esp + 0x14], edx
        sar ecx, 2
        je L_0047fe10_0dc
L_0047fe10_04b:
        mov eax, dword ptr [eax]
        mov ecx, dword ptr [eax + edx*4]
        cmp ecx, ebp
        mov dword ptr [esp + 0x10], ecx
        je L_0047fe10_0c2
        mov edi, dword ptr [ecx]
        mov eax, dword ptr [ecx + 8]
        sub eax, edi
        mov dword ptr [esp + 0x18], edi
        sar eax, 3
        je L_0047fe10_0b3
        mov ecx, dword ptr [heap_manager_005e4fe8]
        lea ebp, [eax*8]
        cmp ebp, 0x100
        lea esi, [ecx + 0x28]
        jbe L_0047fe10_08b
        push edi
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_0047fe10_0af
L_0047fe10_08b:
        mov edx, dword ptr [esi]
        push edx
        call heap_enter_005322b0
        lea eax, [ebp - 1]
        shr eax, 3
        mov ecx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [edi + 4], ecx
        mov dword ptr [esi + eax*4 + 0xc], edi
        mov edx, dword ptr [esi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_0047fe10_0af:
        mov ecx, dword ptr [esp + 0x10]
L_0047fe10_0b3:
        push ecx
        call application_release_0059f050
        mov edx, dword ptr [esp + 0x18]
        add esp, 4
        xor ebp, ebp
L_0047fe10_0c2:
        mov eax, dword ptr [ebx + 0x20]
        inc edx
        mov dword ptr [esp + 0x14], edx
        mov ecx, dword ptr [eax + 4]
        mov esi, dword ptr [eax]
        sub ecx, esi
        sar ecx, 2
        cmp edx, ecx
        jb L_0047fe10_04b
L_0047fe10_0dc:
        mov esi, dword ptr [ebx + 0x18]
        cmp esi, ebp
        mov dword ptr [esp + 0x14], esi
        je L_0047fe10_15a
        mov edi, dword ptr [esi]
        mov ecx, dword ptr [esi + 8]
        sub ecx, edi
        mov eax, 0x66666667
        imul ecx
        sar edx, 4
        mov eax, edx
        mov dword ptr [esp + 0x18], edi
        shr eax, 0x1f
        add edx, eax
        je L_0047fe10_14f
        mov ecx, dword ptr [heap_manager_005e4fe8]
        lea esi, [edx + edx*4]
        shl esi, 3
        cmp esi, 0x100
        lea ebp, [ecx + 0x28]
        jbe L_0047fe10_127
        push edi
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_0047fe10_14b
L_0047fe10_127:
        mov edx, dword ptr [ebp]
        push edx
        call heap_enter_005322b0
        dec esi
        shr esi, 3
        mov eax, dword ptr [ebp + esi*4 + 0xc]
        mov dword ptr [edi + 4], eax
        mov dword ptr [ebp + esi*4 + 0xc], edi
        mov ecx, dword ptr [ebp]
        push ecx
        call heap_leave_005322c0
        add esp, 8
L_0047fe10_14b:
        mov esi, dword ptr [esp + 0x14]
L_0047fe10_14f:
        push esi
        call application_release_0059f050
        add esp, 4
        xor ebp, ebp
L_0047fe10_15a:
        mov edi, dword ptr [ebx + 0x1c]
        mov dword ptr [ebx + 0x18], ebp
        cmp edi, ebp
        je L_0047fe10_1a4
        mov esi, dword ptr [edi]
        mov ecx, dword ptr [edi + 8]
        sub ecx, esi
        mov eax, 0x92492493
        imul ecx
        add edx, ecx
        mov dword ptr [esp + 0x18], esi
        sar edx, 5
        mov eax, edx
        shr eax, 0x1f
        add edx, eax
        je L_0047fe10_19b
        lea ecx, [edx*8]
        push ebp
        sub ecx, edx
        shl ecx, 3
        push ecx
        push esi
        call application_context_clear_004237d0
        add esp, 0xc
L_0047fe10_19b:
        push edi
        call application_release_0059f050
        add esp, 4
L_0047fe10_1a4:
        mov ecx, dword ptr [ebx + 0x20]
        mov dword ptr [ebx + 0x1c], ebp
        cmp ecx, ebp
        mov dword ptr [esp + 0x14], ecx
        je L_0047fe10_225
        mov edi, dword ptr [ecx]
        mov eax, dword ptr [ecx + 8]
        sub eax, edi
        mov dword ptr [esp + 0x18], edi
        sar eax, 2
        je L_0047fe10_20d
        mov edx, dword ptr [heap_manager_005e4fe8]
        lea ebp, [eax*4]
        cmp ebp, 0x100
        lea esi, [edx + 0x28]
        jbe L_0047fe10_1e5
        push edi
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_0047fe10_209
L_0047fe10_1e5:
        mov eax, dword ptr [esi]
        push eax
        call heap_enter_005322b0
        lea eax, [ebp - 1]
        shr eax, 3
        mov ecx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [edi + 4], ecx
        mov dword ptr [esi + eax*4 + 0xc], edi
        mov edx, dword ptr [esi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_0047fe10_209:
        mov ecx, dword ptr [esp + 0x14]
L_0047fe10_20d:
        push ecx
        call application_release_0059f050
        add esp, 4
        mov dword ptr [ebx + 0x20], 0
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
L_0047fe10_225:
        pop edi
        mov dword ptr [ebx + 0x20], ebp
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret
    }
}
}
