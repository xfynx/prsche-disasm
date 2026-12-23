// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00471780_1548.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00471780(void) {
    __asm {
        push ebp
        mov ebp, dword ptr [context_entry_list_00628938]
        test ebp, ebp
        je L_00471780_0b5
        mov eax, dword ptr [ebp + 0xc]
        push ebx
        push esi
        push edi
        mov ecx, dword ptr [eax + 4]
        mov edi, dword ptr [eax]
        sub ecx, edi
        xor esi, esi
        sar ecx, 2
        je L_00471780_047
L_00471780_023:
        mov edx, dword ptr [eax]
        mov eax, dword ptr [edx + esi*4]
        test eax, eax
        je L_00471780_035
        push eax
        call application_release_0059f050
        add esp, 4
L_00471780_035:
        mov eax, dword ptr [ebp + 0xc]
        inc esi
        mov ecx, dword ptr [eax + 4]
        mov ebx, dword ptr [eax]
        sub ecx, ebx
        sar ecx, 2
        cmp esi, ecx
        jb L_00471780_023
L_00471780_047:
        mov eax, dword ptr [ebp]
        test eax, eax
        je L_00471780_057
        push eax
        call application_release_0059f050
        add esp, 4
L_00471780_057:
        mov edi, dword ptr [ebp + 0xc]
        test edi, edi
        je L_00471780_09d
        mov ebx, dword ptr [edi + 4]
        mov esi, dword ptr [edi]
        cmp esi, ebx
        je L_00471780_077
L_00471780_067:
        push esi
        call render_registry_item_noop_00514990
        add esi, 4
        add esp, 4
        cmp esi, ebx
        jne L_00471780_067
L_00471780_077:
        mov ecx, dword ptr [edi]
        mov eax, dword ptr [edi + 8]
        sub eax, ecx
        sar eax, 2
        je L_00471780_094
        lea edx, [eax*4]
        push edx
        push ecx
        call application_context_member_destroy_block_00441200
        add esp, 8
L_00471780_094:
        push edi
        call application_release_0059f050
        add esp, 4
L_00471780_09d:
        push ebp
        call application_release_0059f050
        add esp, 4
        mov dword ptr [context_entry_list_00628938], 0
        pop edi
        pop esi
        pop ebx
        pop ebp
        ret
L_00471780_0b5:
        mov dword ptr [context_entry_list_00628938], 0
        pop ebp
        ret
    }
}
}
