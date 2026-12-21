// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_0040de10_1420.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall startup_403e40_call_0040de10(void*, void*, void*) {
    __asm {
        sub esp, 0xc
        mov eax, dword ptr [esp + 0x10]
        push ebx
        push ebp
        push esi
        mov esi, ecx
        push edi
        lea ecx, [esp + 0x10]
        push 1
        mov dword ptr [esi + 4], eax
        mov dword ptr [esi], offset vtable_005b24f0
        fild dword ptr [eax + 0x520]
        push ecx
        push 0
        push eax
        mov dword ptr [esp + 0x20], 0
        fmul dword ptr [session_tick_scalar_005b241c]
        mov dword ptr [esp + 0x28], 0
        fstp dword ptr [esp + 0x24]
        call startup_frame_call_0049b090
        mov edx, dword ptr [esi + 4]
        add esp, 0x10
        mov edi, offset startup_label_005cc450
        mov byte ptr [edx + 0x7f], 0
        mov eax, dword ptr [esi + 4]
        mov dword ptr [esi], offset vtable_005b2710
        mov ecx, dword ptr [application_player_object_table_005e8b34]
        mov dword ptr [eax + 0xed4], ecx
        mov eax, dword ptr [session_random_multiplier_005d102c]
        imul eax, dword ptr [session_random_state_005d1028]
        mov ecx, dword ptr [data_005e8e24]
        mov dword ptr [session_random_product_00655a0c], eax
        mov edx, eax
        shr eax, 8
        and eax, 0xffff
        and edx, 0xffff
        imul eax, dword ptr [ecx*4 + startup_lookup_005cc4a0]
        mov dword ptr [session_random_state_005d1028], edx
        mov edx, dword ptr [esi + 4]
        sar eax, 0x10
        inc eax
        mov dword ptr [edx + 0xee8], eax
        mov edx, dword ptr [esi + 4]
        lea ebp, [edx + 0x50c]
        mov eax, ebp
L_0040de10_0b6:
        mov bl, byte ptr [eax]
        mov cl, bl
        cmp bl, byte ptr [edi]
        jne L_0040de10_0da
        test cl, cl
        je L_0040de10_0d6
        mov bl, byte ptr [eax + 1]
        mov cl, bl
        cmp bl, byte ptr [edi + 1]
        jne L_0040de10_0da
        add eax, 2
        add edi, 2
        test cl, cl
        jne L_0040de10_0b6
L_0040de10_0d6:
        xor eax, eax
        jmp L_0040de10_0df
L_0040de10_0da:
        sbb eax, eax
        sbb eax, -1
L_0040de10_0df:
        test eax, eax
        je L_0040de10_117
        mov edi, offset startup_label_005cc448
        mov eax, ebp
L_0040de10_0ea:
        mov bl, byte ptr [eax]
        mov cl, bl
        cmp bl, byte ptr [edi]
        jne L_0040de10_10e
        test cl, cl
        je L_0040de10_10a
        mov bl, byte ptr [eax + 1]
        mov cl, bl
        cmp bl, byte ptr [edi + 1]
        jne L_0040de10_10e
        add eax, 2
        add edi, 2
        test cl, cl
        jne L_0040de10_0ea
L_0040de10_10a:
        xor eax, eax
        jmp L_0040de10_113
L_0040de10_10e:
        sbb eax, eax
        sbb eax, -1
L_0040de10_113:
        test eax, eax
        jne L_0040de10_126
L_0040de10_117:
        mov eax, dword ptr [edx + 0xee8]
        lea eax, [eax + eax*4]
        mov dword ptr [edx + 0xee8], eax
L_0040de10_126:
        mov eax, dword ptr [esi + 4]
        mov ecx, dword ptr [eax + 0xecc]
        or ecx, 4
        mov dword ptr [eax + 0xecc], ecx
        mov ecx, dword ptr [esi + 4]
        test byte ptr [ecx + 0x52c], 0x10
        je L_0040de10_14a
        inc dword ptr [session_extension_count_005e747c]
L_0040de10_14a:
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xc
        ret 4
    }
}
}
