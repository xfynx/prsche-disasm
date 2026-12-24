// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00436860_1774.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_00436860(void* self, void* unused_edx) {
    __asm {
        sub esp, 0x10
        push ebx
        push ebp
        push esi
        push edi
        mov esi, ecx
        push 0
        call callee_0042a360
        push 0x34
        mov dword ptr [esi], 0x5b34d8
        xor ebx, ebx
        xor ebp, ebp
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_00436860_049
        push ebp
        xor eax, eax
        push ebp
        push eax
        push eax
        push ebp
        push ebx
        call sink_00420490
        push eax
        push -1
        call sink_00420600
        push eax
        mov ecx, edi
        call sink_00430ed0
        jmp L_00436860_04b
L_00436860_049:
        xor eax, eax
L_00436860_04b:
        mov dword ptr [esi + 0x10], eax
        mov dword ptr [esi + 0x1c], 0xc8
        mov ecx, dword ptr [data_006577d4]
        lea ecx, [ecx + ecx*2]
        lea ecx, [ecx + ecx*4]
        lea edx, [ecx + ecx + 0x46]
        lea ecx, [esp + 0x10]
        mov dword ptr [esi + 0x20], edx
        lea edx, [esp + 0x14]
        push ecx
        push edx
        lea ecx, [esp + 0x20]
        lea edx, [esp + 0x24]
        push ecx
        push edx
        push offset data_005cd238
        mov ecx, eax
        call sink_00431400
        fld dword ptr [esp + 0x10]
        fmul dword ptr [audio_voice_selector_scale_005b23f0]
        fadd dword ptr [esp + 0x10]
        call audio_stream_ftol_005a0f98
        push 0x34
        mov dword ptr [esi + 0x64], eax
        call startup_network_allocate_0059ef90
        mov edi, eax
        add esp, 4
        test edi, edi
        je L_00436860_0da
        push 0
        xor eax, eax
        push 1
        push eax
        push eax
        push ebp
        push ebx
        call sink_00420490
        push eax
        push -1
        call sink_00420600
        push eax
        mov ecx, edi
        call sink_00430ed0
        mov dword ptr [esi + 0x14], eax
        mov eax, esi
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
L_00436860_0da:
        xor eax, eax
        pop edi
        mov dword ptr [esi + 0x14], eax
        mov eax, esi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x10
        ret
    }
}
}
