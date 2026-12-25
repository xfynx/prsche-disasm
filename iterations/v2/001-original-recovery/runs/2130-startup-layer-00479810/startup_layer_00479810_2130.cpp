// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00479810_2130.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00479810(void* self, void* unused_edx, unsigned int a, unsigned int b, void* out, unsigned int flag) {
    __asm {
        sub esp, 0x34
        push ebx
        push ebp
        push esi
        mov esi, dword ptr [esp + 0x48]
        mov ebp, ecx
        xor bl, bl
        mov eax, dword ptr [esi + 8]
        push edi
        mov ecx, dword ptr [ebp + 0x34]
        mov dword ptr [esp + 0x10], ebp
        shr eax, 0x1c
        cmp eax, ecx
        jae L_00479810_022
        mov bl, 1
L_00479810_022:
        mov al, byte ptr [esi]
        xor edx, edx
        test al, 1
        je L_00479810_03e
        lea eax, [esi + 0x10]
        mov ecx, 4
L_00479810_032:
        cmp dword ptr [eax], 0
        je L_00479810_038
        inc edx
L_00479810_038:
        add eax, 4
        dec ecx
        jne L_00479810_032
L_00479810_03e:
        test bl, bl
        je L_00479810_077
        cmp edx, 4
        jne L_00479810_077
        mov ebx, dword ptr [esp + 0x50]
        mov ebp, dword ptr [esp + 0x48]
        add esi, 0x10
        mov edi, edx
L_00479810_054:
        mov ecx, dword ptr [esp + 0x54]
        mov edx, dword ptr [esi]
        push ecx
        mov ecx, dword ptr [esp + 0x14]
        push ebx
        push edx
        push ebp
        call sink_00479810
        add esi, 4
        dec edi
        jne L_00479810_054
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x34
        ret 0x10
L_00479810_077:
        mov al, byte ptr [esp + 0x54]
        mov ebx, dword ptr [esp + 0x50]
        test al, al
        jne L_00479810_0dc
        mov edi, dword ptr [esp + 0x48]
        lea eax, [esp + 0x38]
        push edi
        push eax
        mov ecx, esi
        call callee_0047c3a0
        mov ecx, dword ptr [eax]
        mov dword ptr [esp + 0x14], ecx
        lea ecx, [esp + 0x20]
        mov edx, dword ptr [eax + 4]
        push ecx
        mov dword ptr [esp + 0x1c], edx
        lea edx, [esp + 0x30]
        mov eax, dword ptr [eax + 8]
        push edx
        push edi
        mov ecx, esi
        mov dword ptr [esp + 0x28], eax
        call callee_0047c2c0
        lea eax, [esp + 0x20]
        push esi
        push eax
        mov eax, dword ptr [ebx]
        lea ecx, [esp + 0x34]
        lea edx, [esp + 0x1c]
        push ecx
        lea ecx, [eax + eax*4]
        mov eax, dword ptr [ebp + 0x30]
        push edx
        shl ecx, 4
        add ecx, eax
        call session_world_row_reset_00478d90
L_00479810_0dc:
        mov eax, dword ptr [ebx]
        pop edi
        inc eax
        pop esi
        mov dword ptr [ebx], eax
        pop ebp
        pop ebx
        add esp, 0x34
        ret 0x10
    }
}
}
