// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00471a50_1509.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall context_entry_create_00471a50(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov edx, dword ptr [esp + 4]
        push ebx
        xor ebx, ebx
        push ebp
        push esi
        cmp edx, ebx
        push edi
        jne L_00471a50_04c
        mov eax, dword ptr [ecx + 0xc]
        mov edx, dword ptr [eax + 4]
        mov esi, dword ptr [eax]
        sub edx, esi
        test edx, 0xfffffffc
        je L_00471a50_046
        mov edx, dword ptr [context_entry_cursor_0062893c]
        inc edx
        mov dword ptr [context_entry_cursor_0062893c], edx
        mov eax, dword ptr [ecx + 0xc]
        mov esi, dword ptr [eax + 4]
        mov edi, dword ptr [eax]
        sub esi, edi
        mov eax, edx
        sar esi, 2
        xor edx, edx
        div esi
        mov dword ptr [context_entry_cursor_0062893c], edx
L_00471a50_046:
        mov edx, dword ptr [context_entry_cursor_0062893c]
L_00471a50_04c:
        mov eax, dword ptr [ecx + 0xc]
        mov ecx, dword ptr [eax + 4]
        mov ebp, dword ptr [eax]
        sub ecx, ebp
        sar ecx, 2
        cmp edx, ecx
        jae L_00471a50_0fa
        mov eax, ebp
        push 0x14
        mov edi, dword ptr [eax + edx*4]
        call startup_network_allocate_0059ef90
        mov esi, eax
        add esp, 4
        cmp esi, ebx
        je L_00471a50_0fa
        mov ebp, dword ptr [edi + 0xc]
        mov edi, dword ptr [edi + 8]
        push 0x20
        mov byte ptr [esi + 4], bl
        mov dword ptr [esi + 0xc], ebx
        mov dword ptr [esi], 0x5b45bc
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebx
        je L_00471a50_0cc
        mov dword ptr [eax], ebx
        mov dword ptr [eax + 4], 0x3d124925
        mov dword ptr [eax + 8], edi
        mov dword ptr [eax + 0xc], ebp
        mov dword ptr [eax + 0x10], ebx
        mov edx, dword ptr [context_entry_defaults_005bb2b0]
        lea ecx, [eax + 0x14]
        mov dword ptr [eax + 0x14], edx
        mov edx, dword ptr [context_entry_defaults_005bb2b4]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [context_entry_defaults_005bb2b8]
        mov dword ptr [ecx + 8], edx
        jmp L_00471a50_0ce
L_00471a50_0cc:
        xor eax, eax
L_00471a50_0ce:
        mov dword ptr [esi + 0x10], eax
        mov dword ptr [esi], 0x5b4634
        mov dword ptr [esi + 8], ebx
        mov byte ptr [esi + 4], bl
        mov dword ptr [esi + 0xc], 1
        mov eax, dword ptr [context_entry_list_00628938]
        pop edi
        mov ecx, dword ptr [eax + 4]
        mov eax, esi
        mov edx, dword ptr [ecx]
        mov dword ptr [esi + 8], edx
        pop esi
        pop ebp
        pop ebx
        ret 4
L_00471a50_0fa:
        pop edi
        pop esi
        pop ebp
        xor eax, eax
        pop ebx
        ret 4
    }
}
}
