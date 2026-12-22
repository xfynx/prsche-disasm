// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_410d60.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_00410d60(void* object, std::int32_t index) {
    __asm {
        mov eax, dword ptr [esp + 8]
        mov ecx, dword ptr [data_00658080]
        sub esp, 0x80
        cmp eax, ecx
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x90]
        jge L_00410d60_069
        xor ebp, ebp
        push ebp
        push 0x1c4
        push offset string_005cc598
        call allocate_00531ca0
        push ebp
        push 0x130
        push offset string_005cc590
        mov dword ptr [esi + 0x760], eax
        call allocate_00531ca0
        push esi
        mov dword ptr [esi + 0x764], eax
        call callee_0049c6c0
        push esi
        call callee_0049ca30
        push esi
        call callee_00406ef0
        push esi
        call callee_00406d50
        add esp, 0x28
        jmp L_00410d60_077
L_00410d60_069:
        xor ebp, ebp
        mov dword ptr [esi + 0x760], ebp
        mov dword ptr [esi + 0x764], ebp
L_00410d60_077:
        mov eax, dword ptr [esi + 0x52c]
        mov dword ptr [esi + 0xe0c], 0x49af70
        test al, 0x80
        mov dword ptr [esi + 0xe10], 0x414810
        mov dword ptr [esi + 0xe14], 0x4991e0
        mov dword ptr [esi + 0xe1c], 0x49fd30
        mov dword ptr [esi + 0xe20], 0x49bd40
        mov dword ptr [esi + 0xe24], 0x49b7a0
        mov dword ptr [esi + 0xe28], 0x49b8e0
        mov dword ptr [esi + 0xe2c], 0x498ff0
        mov dword ptr [esi + 0xe30], 0x410280
        mov dword ptr [esi + 0xe18], 0x4169b0
        je L_00410d60_0fb
        mov dword ptr [esi + 0xe10], ebp
        mov dword ptr [esi + 0xe14], ebp
        mov dword ptr [esi + 0xe1c], 0x4a1030
L_00410d60_0fb:
        test al, 2
        mov ebx, 1
        je L_00410d60_129
        test bl, al
        mov ecx, 0x408360
        je L_00410d60_113
        mov dword ptr [esi + 0xe0c], ecx
L_00410d60_113:
        mov dword ptr [esi + 0xe10], ebp
        mov dword ptr [esi + 0xe14], 0x516950
        mov dword ptr [esi + 0xe1c], ecx
L_00410d60_129:
        test al, 4
        je L_00410d60_147
        cmp dword ptr [application_state_006573e8 + 0x38], ebp
        je L_00410d60_147
        cmp dword ptr [application_state_006573e8 + 0x1c], ebx
        jl L_00410d60_147
        mov dword ptr [esi + 0xe24], 0x49b740
L_00410d60_147:
        mov ecx, dword ptr [esi + 0x74c]
        cmp ecx, ebp
        je L_00410d60_156
        mov edx, dword ptr [ecx]
        push ebx
        call dword ptr [edx]
L_00410d60_156:
        test byte ptr [esi + 0x52c], 0x80
        je L_00410d60_189
        mov eax, dword ptr [esi + 0x558]
        cmp dword ptr [eax + 4], ebx
        jne L_00410d60_189
        lea eax, [esi + 0x7b8]
        mov ecx, 4
L_00410d60_175:
        mov dword ptr [eax], ebp
        add eax, 0xc4
        dec ecx
        jne L_00410d60_175
        pop esi
        pop ebp
        pop ebx
        add esp, 0x80
        ret
L_00410d60_189:
        mov ecx, dword ptr [esi + 0x520]
        mov eax, dword ptr [application_state_006573e8 + 0x34]
        push edi
        cmp ecx, eax
        mov edi, 3
        je L_00410d60_1a3
        mov edi, 2
L_00410d60_1a3:
        push 0x1038
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        je L_00410d60_1c3
        push edi
        push 0xe
        push 0x18
        push esi
        mov ecx, eax
        call callee_00437920
        jmp L_00410d60_1c5
L_00410d60_1c3:
        xor eax, eax
L_00410d60_1c5:
        mov edx, dword ptr [esi + 0x558]
        mov dword ptr [esi + 0x74c], eax
        mov eax, dword ptr [data_0065b300]
        add edx, 0x228
        push edx
        push eax
        lea ecx, [esp + 0x18]
        push offset string_005cc588
        push ecx
        call formatter_entry_005a0fbf
        mov eax, dword ptr [esi + 0x558]
        mov ecx, dword ptr [esi + 0x74c]
        add esp, 0x10
        mov edx, dword ptr [eax + 0x328]
        mov dword ptr [esi + 0x568], edx
        mov eax, dword ptr [eax + 0x514]
        push eax
        call callee_00443db0
        mov ecx, dword ptr [esi + 0x74c]
        lea eax, [esp + 0x10]
        push eax
        mov edx, dword ptr [ecx]
        call dword ptr [edx + 4]
        mov ecx, dword ptr [esi + 0x74c]
        push ebp
        push offset string_005cc570
        push offset string_005cc558
        push ebp
        push ecx
        call formatter_compare_005a134b
        mov byte ptr [eax + 0x700], bl
        add esp, 0x14
        lea edi, [esi + 0x7b8]
        mov ebx, 4
L_00410d60_250:
        push 0x30
        call startup_network_allocate_0059ef90
        add esp, 4
        cmp eax, ebp
        je L_00410d60_274
        mov edx, dword ptr [esi + 0x760]
        mov ecx, dword ptr [edx + 0x84]
        push ecx
        mov ecx, eax
        call callee_00478ea0
        jmp L_00410d60_276
L_00410d60_274:
        xor eax, eax
L_00410d60_276:
        mov dword ptr [edi], eax
        add edi, 0xc4
        dec ebx
        jne L_00410d60_250
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x80
        ret
    }
}
}
