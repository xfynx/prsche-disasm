// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0059fe10_2063.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_0059fe10(void* self, void* unused_edx) {
    __asm {
        push esi
        push edi
        test ecx, ecx
        mov dword ptr [ecx], 0x5c1820
        je L_0059fe10_011
        lea edi, [ecx + 4]
        jmp L_0059fe10_013
L_0059fe10_011:
        xor edi, edi
L_0059fe10_013:
        mov eax, dword ptr [edi + 4]
        test eax, eax
        je L_0059fe10_06a
        mov eax, dword ptr [edi]
        mov esi, dword ptr [eax + 4]
        test esi, esi
        je L_0059fe10_050
        push ebx
L_0059fe10_024:
        mov ecx, dword ptr [esi + 0xc]
        push ecx
        mov ecx, edi
        call sink_005a00e0
        mov ebx, dword ptr [esi + 8]
        push 0
        lea ecx, [esi + 0x10]
        call application_context_release_node_004e4560
        push 0
        push 0x1c
        push esi
        call application_context_clear_004237d0
        add esp, 0xc
        mov esi, ebx
        test ebx, ebx
        jne L_0059fe10_024
        pop ebx
L_0059fe10_050:
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 8], eax
        mov edx, dword ptr [edi]
        mov dword ptr [edx + 4], 0
        mov eax, dword ptr [edi]
        mov dword ptr [eax + 0xc], eax
        mov dword ptr [edi + 4], 0
L_0059fe10_06a:
        mov eax, dword ptr [heap_manager_005e4fe8]
        mov edi, dword ptr [edi]
        mov ecx, dword ptr [eax + 0x28]
        lea esi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov edx, dword ptr [esi + 0x18]
        mov dword ptr [edi + 4], edx
        mov dword ptr [esi + 0x18], edi
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        add esp, 8
        pop edi
        pop esi
        ret
    }
}
}
