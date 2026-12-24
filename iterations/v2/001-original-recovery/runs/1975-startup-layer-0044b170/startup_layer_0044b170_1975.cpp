// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044b170_1975.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_0044b170(void* self, void* unused_edx, std::uint32_t arg) {
    __asm {
        mov eax, dword ptr [heap_manager_005e4fe8]
        push ebx
        push esi
        mov ebx, ecx
        mov ecx, dword ptr [eax + 0x28]
        lea esi, [eax + 0x28]
        push edi
        push ecx
        call heap_enter_005322b0
        mov eax, dword ptr [esi + 0x18]
        add esp, 4
        test eax, eax
        jne L_0044b170_02c
        push 0
        push 3
        call application_context_new_head_0059eeb0
        add esp, 8
L_0044b170_02c:
        mov edi, dword ptr [esi + 0x18]
        mov edx, dword ptr [edi + 4]
        mov dword ptr [esi + 0x18], edx
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        mov dword ptr [ebx], edi
        mov dword ptr [edi], edi
        mov eax, dword ptr [ebx]
        add esp, 4
        mov dword ptr [eax + 4], eax
        pop edi
        mov eax, ebx
        pop esi
        pop ebx
        ret 4
    }
}
}
