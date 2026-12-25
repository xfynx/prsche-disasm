// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00489010_2072.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_00489010(void* self, void* unused_edx, std::uint32_t capacity, std::uint32_t old_begin, std::uint32_t old_end) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push ebx
        push esi
        push edi
        test eax, eax
        je L_00489010_075
        lea esi, [eax*4]
        mov eax, dword ptr [heap_manager_005e4fe8]
        cmp esi, 0x100
        lea edi, [eax + 0x28]
        jbe L_00489010_03b
        mov ecx, dword ptr [startup_heap_selector_005e4fec]
        push offset startup_tag_005cbdb4
        mov eax, dword ptr [ecx]
        push eax
        push esi
        call application_context_member_block_0059ecb0
        add esp, 0xc
        jmp L_00489010_075
L_00489010_03b:
        mov edx, dword ptr [edi]
        push edx
        call heap_enter_005322b0
        add esp, 4
        dec esi
        shr esi, 3
        mov eax, dword ptr [edi + esi*4 + 0xc]
        test eax, eax
        jne L_00489010_05d
        push 0
        push esi
        call application_context_new_head_0059eeb0
        add esp, 8
L_00489010_05d:
        mov ebx, dword ptr [edi + esi*4 + 0xc]
        mov eax, dword ptr [ebx + 4]
        mov dword ptr [edi + esi*4 + 0xc], eax
        mov ecx, dword ptr [edi]
        push ecx
        call heap_leave_005322c0
        add esp, 4
        mov eax, ebx
L_00489010_075:
        mov ecx, dword ptr [esp + 0x14]
        mov edi, dword ptr [esp + 0x18]
        cmp ecx, edi
        je L_00489010_097
        mov esi, eax
        sub esi, ecx
L_00489010_085:
        lea edx, [esi + ecx]
        test edx, edx
        je L_00489010_090
        mov ebx, dword ptr [ecx]
        mov dword ptr [edx], ebx
L_00489010_090:
        add ecx, 4
        cmp ecx, edi
        jne L_00489010_085
L_00489010_097:
        pop edi
        pop esi
        pop ebx
        ret 0xc
    }
}
}
