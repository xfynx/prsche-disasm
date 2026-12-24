// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00529450_1787.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00529450(void* self, void* unused_edx, std::uint32_t a1, std::uint32_t a2, std::uint32_t a3) {
    __asm {
        mov eax, dword ptr [heap_manager_005e4fe8]
        push ebx
        push esi
        push edi
        mov ecx, dword ptr [eax + 0x28]
        lea esi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov eax, dword ptr [esi + 0x18]
        add esp, 4
        test eax, eax
        jne L_00529450_02a
        push 0
        push 3
        call application_context_new_head_0059eeb0
        add esp, 8
L_00529450_02a:
        mov ebx, dword ptr [esi + 0x18]
        mov edx, dword ptr [ebx + 4]
        mov dword ptr [esi + 0x18], edx
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        lea edi, [ebx + 8]
        add esp, 4
        test edi, edi
        je L_00529450_050
        mov esi, dword ptr [esp + 0x18]
        mov ecx, 5
        rep movsd
L_00529450_050:
        mov eax, dword ptr [esp + 0x14]
        pop edi
        mov dword ptr [ebx], eax
        pop esi
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [ebx + 4], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [edx], ebx
        mov dword ptr [eax + 4], ebx
        mov eax, dword ptr [esp + 8]
        mov dword ptr [eax], ebx
        pop ebx
        ret 0xc
    }
}
}
