// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_vtable_00466a90_2122.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall startup_vtable_callee_00466a90(void* self, void* unused_edx, const void* entry) {
    __asm {
        sub esp, 0x10
        mov eax, dword ptr [esp + 0x14]
        push esi
        mov esi, dword ptr [ecx + 0xc]
        push edi
        mov edx, dword ptr [eax]
        mov dword ptr [esp + 8], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 0xc], edx
        mov dl, byte ptr [eax + 8]
        mov byte ptr [esp + 0x10], dl
        mov dx, word ptr [eax + 0xa]
        mov word ptr [esp + 0x12], dx
        mov edx, dword ptr [eax + 0xc]
        mov dword ptr [esp + 0x14], edx
        mov ecx, dword ptr [esi]
        mov edi, ecx
        mov eax, dword ptr [ecx + 4]
        test eax, eax
        je L_00466a90_052
        push ebp
L_00466a90_03c:
        mov ebp, dword ptr [eax + 0x1c]
        mov edi, eax
        cmp edx, ebp
        jbe L_00466a90_04a
        mov eax, dword ptr [eax + 8]
        jmp L_00466a90_04d
L_00466a90_04a:
        mov eax, dword ptr [eax + 0xc]
L_00466a90_04d:
        test eax, eax
        jne L_00466a90_03c
        pop ebp
L_00466a90_052:
        cmp edi, ecx
        je L_00466a90_07a
        test eax, eax
        jne L_00466a90_07a
        cmp edx, dword ptr [edi + 0x1c]
        ja L_00466a90_07a
        lea eax, [esp + 8]
        mov ecx, esi
        push eax
        call sink_00466db0
        mov dword ptr [edi + 0xc], eax
        mov ecx, dword ptr [esi]
        cmp edi, dword ptr [ecx + 0xc]
        jne L_00466a90_0a1
        mov dword ptr [ecx + 0xc], eax
        jmp L_00466a90_0a1
L_00466a90_07a:
        lea ecx, [esp + 8]
        push ecx
        mov ecx, esi
        call sink_00466db0
        mov dword ptr [edi + 8], eax
        mov ecx, dword ptr [esi]
        cmp edi, ecx
        jne L_00466a90_099
        mov dword ptr [ecx + 4], eax
        mov edx, dword ptr [esi]
        mov dword ptr [edx + 0xc], eax
        jmp L_00466a90_0a1
L_00466a90_099:
        cmp edi, dword ptr [ecx + 8]
        jne L_00466a90_0a1
        mov dword ptr [ecx + 8], eax
L_00466a90_0a1:
        mov dword ptr [eax + 4], edi
        mov dword ptr [eax + 8], 0
        mov dword ptr [eax + 0xc], 0
        mov ecx, dword ptr [esi]
        add ecx, 4
        push ecx
        push eax
        call scene_rb_tree_rebalance_004314c0
        mov eax, dword ptr [esi + 4]
        add esp, 8
        inc eax
        mov dword ptr [esi + 4], eax
        pop edi
        pop esi
        add esp, 0x10
        ret 4
    }
}
}
