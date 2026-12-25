// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00490320_2048.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __stdcall callee_00490320(void* out, void* anchor, void* source) {
    __asm {
        mov eax, dword ptr [heap_manager_005e4fe8]
        push esi
        push edi
        mov ecx, dword ptr [eax + 0x28]
        lea edi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov eax, dword ptr [edi + 0x10]
        add esp, 4
        test eax, eax
        jne L_00490320_029
        push 0
        push 1
        call application_context_new_head_0059eeb0
        add esp, 8
L_00490320_029:
        mov esi, dword ptr [edi + 0x10]
        mov edx, dword ptr [esi + 4]
        mov dword ptr [edi + 0x10], edx
        mov eax, dword ptr [edi]
        push eax
        call heap_leave_005322c0
        lea eax, [esi + 8]
        add esp, 4
        test eax, eax
        je L_00490320_04c
        mov ecx, dword ptr [esp + 0x14]
        mov dl, byte ptr [ecx]
        mov byte ptr [eax], dl
L_00490320_04c:
        mov eax, dword ptr [esp + 0x10]
        pop edi
        mov dword ptr [esi], eax
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [esi + 4], ecx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [edx], esi
        mov dword ptr [eax + 4], esi
        mov eax, dword ptr [esp + 8]
        mov dword ptr [eax], esi
        pop esi
        ret 0xc
    }
}
}
