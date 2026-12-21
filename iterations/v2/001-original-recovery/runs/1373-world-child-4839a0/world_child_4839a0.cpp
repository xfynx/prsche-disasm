// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "world_child_4839a0.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall child_004839a0(void* self, void* unused_edx) {
    __asm {
        sub esp, 8
        mov edx, ecx
        push ebx
        push ebp
        push esi
        mov eax, dword ptr [edx + 4]
        xor esi, esi
        push edi
        mov dword ptr [esp + 0x10], edx
        mov ecx, dword ptr [eax + 4]
        mov ebx, dword ptr [eax]
        sub ecx, ebx
        sar ecx, 2
        je L_004839a0_043
L_004839a0_01e:
        mov eax, dword ptr [eax]
        mov ecx, dword ptr [eax + esi*4]
        test ecx, ecx
        je L_004839a0_031
        mov edx, dword ptr [ecx]
        push 1
        call dword ptr [edx]
        mov edx, dword ptr [esp + 0x10]
L_004839a0_031:
        mov eax, dword ptr [edx + 4]
        inc esi
        mov ecx, dword ptr [eax + 4]
        mov ebp, dword ptr [eax]
        sub ecx, ebp
        sar ecx, 2
        cmp esi, ecx
        jb L_004839a0_01e
L_004839a0_043:
        mov ebp, dword ptr [edx + 4]
        test ebp, ebp
        je L_004839a0_0af
        mov edi, dword ptr [ebp]
        mov eax, dword ptr [ebp + 8]
        sub eax, edi
        mov dword ptr [esp + 0x14], edi
        sar eax, 2
        je L_004839a0_0a2
        mov edx, dword ptr [heap_manager_005e4fe8]
        lea ebx, [eax*4]
        cmp ebx, 0x100
        lea esi, [edx + 0x28]
        jbe L_004839a0_07e
        push edi
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_004839a0_0a2
L_004839a0_07e:
        mov eax, dword ptr [esi]
        push eax
        call heap_enter_005322b0
        lea eax, [ebx - 1]
        shr eax, 3
        mov ecx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [edi + 4], ecx
        mov dword ptr [esi + eax*4 + 0xc], edi
        mov edx, dword ptr [esi]
        push edx
        call heap_leave_005322c0
        add esp, 8
L_004839a0_0a2:
        push ebp
        call application_release_0059f050
        mov edx, dword ptr [esp + 0x14]
        add esp, 4
L_004839a0_0af:
        mov edi, dword ptr [edx]
        test edi, edi
        je L_004839a0_0e1
        mov ecx, edi
        call child_00483ca0
        mov eax, dword ptr [heap_manager_005e4fe8]
        mov ecx, dword ptr [eax + 0x28]
        lea esi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov edx, dword ptr [esi + 0x14]
        mov dword ptr [edi + 4], edx
        mov dword ptr [esi + 0x14], edi
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_004839a0_0e1:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 8
        ret
    }
}
}
