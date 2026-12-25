// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00466db0_2176.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall sink_00466db0(void* self, void* unused_edx, const void* entry) {
    __asm {
        mov eax, dword ptr [heap_manager_005e4fe8]
        push esi
        push edi
        mov ecx, dword ptr [eax + 0x28]
        lea esi, [eax + 0x28]
        push ecx
        call heap_enter_005322b0
        mov eax, dword ptr [esi + 0x18]
        add esp, 4
        test eax, eax
        jne L_00466db0_029
        push 0
        push 3
        call application_context_new_head_0059eeb0
        add esp, 8
L_00466db0_029:
        mov edi, dword ptr [esi + 0x18]
        mov edx, dword ptr [edi + 4]
        mov dword ptr [esi + 0x18], edx
        mov eax, dword ptr [esi]
        push eax
        call heap_leave_005322c0
        lea eax, [edi + 0x10]
        add esp, 4
        test eax, eax
        je L_00466db0_066
        mov ecx, dword ptr [esp + 0xc]
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], edx
        mov dl, byte ptr [ecx + 8]
        mov byte ptr [eax + 8], dl
        mov dx, word ptr [ecx + 0xa]
        mov word ptr [eax + 0xa], dx
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [eax + 0xc], ecx
L_00466db0_066:
        mov eax, edi
        pop edi
        pop esi
        ret 4
    }
}
}
