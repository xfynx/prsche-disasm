// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00488f10_2123.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00488f10(void* self, void* unused_edx, void* out, void* key) {
    __asm {
        sub esp, 0x18
        mov al, 1
        push ebx
        mov ebx, ecx
        push ebp
        mov ebp, dword ptr [esp + 0x28]
        mov ecx, dword ptr [ebx]
        push esi
        push edi
        mov edi, ecx
        mov esi, dword ptr [ecx + 4]
        test esi, esi
        je L_00488f10_037
        mov edx, dword ptr [ebp]
L_00488f10_01d:
        mov eax, dword ptr [esi + 0x10]
        mov edi, esi
        cmp edx, eax
        setb al
        test al, al
        je L_00488f10_030
        mov esi, dword ptr [esi + 8]
        jmp L_00488f10_033
L_00488f10_030:
        mov esi, dword ptr [esi + 0xc]
L_00488f10_033:
        test esi, esi
        jne L_00488f10_01d
L_00488f10_037:
        mov edx, edi
        test al, al
        mov dword ptr [esp + 0x30], edx
        je L_00488f10_079
        cmp edi, dword ptr [ecx + 8]
        jne L_00488f10_06c
        push ebp
        push edi
        lea eax, [esp + 0x18]
        push esi
        push eax
        mov ecx, ebx
        call sink_00456310
        mov edx, dword ptr [eax]
        mov eax, dword ptr [esp + 0x2c]
        pop edi
        mov cl, 1
        pop esi
        pop ebp
        mov dword ptr [eax], edx
        mov byte ptr [eax + 4], cl
        pop ebx
        add esp, 0x18
        ret 8
L_00488f10_06c:
        lea ecx, [esp + 0x30]
        call child_00423620
        mov edx, dword ptr [esp + 0x30]
L_00488f10_079:
        mov ecx, dword ptr [edx + 0x10]
        mov eax, dword ptr [ebp]
        cmp ecx, eax
        jae L_00488f10_0a9
        push ebp
        push edi
        lea edx, [esp + 0x1c]
        push esi
        push edx
        mov ecx, ebx
        call sink_00456310
        mov edx, dword ptr [eax]
        mov eax, dword ptr [esp + 0x2c]
        pop edi
        mov cl, 1
        pop esi
        pop ebp
        mov dword ptr [eax], edx
        mov byte ptr [eax + 4], cl
        pop ebx
        add esp, 0x18
        ret 8
L_00488f10_0a9:
        lea eax, [esp + 0x18]
        lea ecx, [esp + 0x20]
        push eax
        mov dword ptr [esp + 0x1c], edx
        mov byte ptr [esp + 0x20], 0
        call tiny_copy_f_00423e90
        mov eax, dword ptr [esp + 0x2c]
        mov cl, byte ptr [esp + 0x24]
        mov edx, dword ptr [esp + 0x20]
        pop edi
        pop esi
        pop ebp
        mov dword ptr [eax], edx
        mov byte ptr [eax + 4], cl
        pop ebx
        add esp, 0x18
        ret 8
    }
}
}
