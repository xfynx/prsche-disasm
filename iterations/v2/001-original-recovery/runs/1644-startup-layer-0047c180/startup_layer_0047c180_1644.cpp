// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047c180_1644.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl callee_0047c180(void*) {
    __asm {
        mov eax, dword ptr [startup_heap_state_005e4fe8]
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        cmp esi, 0x100
        lea edi, [eax + 0x28]
        jbe L_0047c180_030
        mov ecx, dword ptr [startup_heap_selector_005e4fec]
        push offset startup_tag_005cbdb4
        mov eax, dword ptr [ecx]
        push eax
        push esi
        call application_context_member_block_0059ecb0
        add esp, 0xc
        pop edi
        pop esi
        ret
L_0047c180_030:
        mov edx, dword ptr [edi]
        push edx
        call heap_enter_005322b0
        add esp, 4
        dec esi
        shr esi, 3
        mov eax, dword ptr [edi + esi*4 + 0xc]
        test eax, eax
        jne L_0047c180_052
        push 0
        push esi
        call application_context_new_head_0059eeb0
        add esp, 8
L_0047c180_052:
        push ebx
        mov ebx, dword ptr [edi + esi*4 + 0xc]
        mov eax, dword ptr [ebx + 4]
        mov dword ptr [edi + esi*4 + 0xc], eax
        mov ecx, dword ptr [edi]
        push ecx
        call heap_leave_005322c0
        add esp, 4
        mov eax, ebx
        pop ebx
        pop edi
        pop esi
        ret
    }
}
}
