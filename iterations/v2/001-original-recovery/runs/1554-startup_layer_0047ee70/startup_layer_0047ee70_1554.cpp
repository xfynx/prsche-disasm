// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047ee70_1554.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0047ee70(void) {
    __asm {
        push ecx
        mov ecx, dword ptr [startup_container_00628ba0]
        push ebx
        push ebp
        push esi
        mov eax, dword ptr [ecx]
        push edi
        test eax, eax
        je L_0047ee70_16c
        mov edx, dword ptr [eax + 4]
        mov edi, dword ptr [eax]
        sub edx, edi
        xor ebp, ebp
        sar edx, 2
        je L_0047ee70_06e
L_0047ee70_023:
        mov eax, dword ptr [eax]
        mov esi, dword ptr [eax + ebp*4]
        test esi, esi
        je L_0047ee70_05d
        mov eax, dword ptr [esi + 0x18]
        xor edi, edi
        test eax, eax
        jbe L_0047ee70_04e
        lea ebx, [esi + 0x1c]
L_0047ee70_038:
        mov ecx, dword ptr [ebx]
        push ecx
        call application_release_0059f050
        mov eax, dword ptr [esi + 0x18]
        add esp, 4
        inc edi
        add ebx, 4
        cmp edi, eax
        jb L_0047ee70_038
L_0047ee70_04e:
        push esi
        call application_release_0059f050
        mov ecx, dword ptr [startup_container_00628ba0]
        add esp, 4
L_0047ee70_05d:
        mov eax, dword ptr [ecx]
        inc ebp
        mov edx, dword ptr [eax + 4]
        mov ebx, dword ptr [eax]
        sub edx, ebx
        sar edx, 2
        cmp ebp, edx
        jb L_0047ee70_023
L_0047ee70_06e:
        mov esi, dword ptr [ecx]
        test esi, esi
        je L_0047ee70_0a2
        mov ecx, dword ptr [esi]
        mov eax, dword ptr [esi + 8]
        sub eax, ecx
        mov dword ptr [esp + 0x10], ecx
        sar eax, 2
        je L_0047ee70_093
        shl eax, 2
        push 0
        push eax
        push ecx
        call application_context_clear_004237d0
        add esp, 0xc
L_0047ee70_093:
        push esi
        call application_release_0059f050
        mov ecx, dword ptr [startup_container_00628ba0]
        add esp, 4
L_0047ee70_0a2:
        mov eax, dword ptr [ecx + 4]
        xor ebp, ebp
        mov edx, dword ptr [eax + 4]
        mov edi, dword ptr [eax]
        sub edx, edi
        sar edx, 2
        je L_0047ee70_0ff
L_0047ee70_0b3:
        mov eax, dword ptr [eax]
        mov esi, dword ptr [eax + ebp*4]
        test esi, esi
        je L_0047ee70_0ed
        mov eax, dword ptr [esi + 4]
        xor edi, edi
        test eax, eax
        jbe L_0047ee70_0de
        lea ebx, [esi + 8]
L_0047ee70_0c8:
        mov ecx, dword ptr [ebx]
        push ecx
        call application_release_0059f050
        mov eax, dword ptr [esi + 4]
        add esp, 4
        inc edi
        add ebx, 4
        cmp edi, eax
        jb L_0047ee70_0c8
L_0047ee70_0de:
        push esi
        call application_release_0059f050
        mov ecx, dword ptr [startup_container_00628ba0]
        add esp, 4
L_0047ee70_0ed:
        mov eax, dword ptr [ecx + 4]
        inc ebp
        mov edx, dword ptr [eax + 4]
        mov ebx, dword ptr [eax]
        sub edx, ebx
        sar edx, 2
        cmp ebp, edx
        jb L_0047ee70_0b3
L_0047ee70_0ff:
        mov ebp, dword ptr [ecx + 4]
        test ebp, ebp
        je L_0047ee70_16c
        mov edi, dword ptr [ebp]
        mov eax, dword ptr [ebp + 8]
        sub eax, edi
        mov dword ptr [esp + 0x10], edi
        sar eax, 2
        je L_0047ee70_15d
        lea ebx, [eax*4]
        mov eax, dword ptr [heap_manager_005e4fe8]
        cmp ebx, 0x100
        lea esi, [eax + 0x28]
        jbe L_0047ee70_139
        push edi
        call context_table_release_0059ecd0
        add esp, 4
        jmp L_0047ee70_15d
L_0047ee70_139:
        mov ecx, dword ptr [esi]
        push ecx
        call heap_enter_005322b0
        lea eax, [ebx - 1]
        shr eax, 3
        mov edx, dword ptr [esi + eax*4 + 0xc]
        mov dword ptr [edi + 4], edx
        mov dword ptr [esi + eax*4 + 0xc], edi
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        add esp, 8
L_0047ee70_15d:
        push ebp
        call application_release_0059f050
        mov ecx, dword ptr [startup_container_00628ba0]
        add esp, 4
L_0047ee70_16c:
        push ecx
        call application_release_0059f050
        add esp, 4
        mov dword ptr [startup_container_00628ba0], 0
        pop edi
        pop esi
        pop ebp
        pop ebx
        pop ecx
        ret
    }
}
}
