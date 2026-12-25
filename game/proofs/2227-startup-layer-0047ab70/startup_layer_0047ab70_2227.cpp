// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0047ab70_2227.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0047ab70(void* a, void* b, void* c) {
    __asm {
        mov edx, dword ptr [esp + 4]
        sub esp, 0x50
        mov eax, dword ptr [esp + 0x58]
        mov ecx, 0x14
        push ebx
        push ebp
        push esi
        push edi
        mov esi, edx
        lea edi, [esp + 0x10]
        rep movsd
        mov ecx, eax
        mov esi, edx
        mov edi, dword ptr [ecx]
        mov dword ptr [esi], edi
        mov edi, dword ptr [ecx + 4]
        mov dword ptr [esi + 4], edi
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [esi + 8], ecx
        lea ecx, [eax + 0xc]
        mov edi, ecx
        lea esi, [edx + 0xc]
        mov ebx, dword ptr [edi]
        mov dword ptr [esi], ebx
        mov ebx, dword ptr [edi + 4]
        mov dword ptr [esi + 4], ebx
        mov edi, dword ptr [edi + 8]
        mov dword ptr [esi + 8], edi
        lea esi, [eax + 0x18]
        mov ebx, esi
        lea edi, [edx + 0x18]
        mov ebp, dword ptr [ebx]
        mov dword ptr [edi], ebp
        mov ebp, dword ptr [ebx + 4]
        mov dword ptr [edi + 4], ebp
        mov ebx, dword ptr [ebx + 8]
        mov dword ptr [edi + 8], ebx
        lea edi, [eax + 0x24]
        lea ebx, [edx + 0x24]
        mov ebp, dword ptr [edi]
        mov dword ptr [ebx], ebp
        mov ebp, dword ptr [edi + 4]
        mov dword ptr [ebx + 4], ebp
        mov edi, dword ptr [edi + 8]
        mov dword ptr [ebx + 8], edi
        mov ebx, dword ptr [eax + 0x30]
        lea edi, [eax + 0x24]
        mov dword ptr [edx + 0x30], ebx
        mov ebx, dword ptr [eax + 0x34]
        mov dword ptr [edx + 0x34], ebx
        mov ebx, dword ptr [eax + 0x38]
        mov dword ptr [edx + 0x38], ebx
        mov ebx, dword ptr [eax + 0x3c]
        mov dword ptr [edx + 0x3c], ebx
        mov ebx, dword ptr [eax + 0x40]
        mov dword ptr [edx + 0x40], ebx
        mov ebx, dword ptr [eax + 0x44]
        mov dword ptr [edx + 0x44], ebx
        mov ebx, dword ptr [eax + 0x48]
        mov dword ptr [edx + 0x48], ebx
        mov ebx, dword ptr [eax + 0x4c]
        mov dword ptr [edx + 0x4c], ebx
        mov ebx, dword ptr [esp + 0x10]
        mov edx, eax
        mov dword ptr [edx], ebx
        mov ebx, dword ptr [esp + 0x14]
        mov dword ptr [edx + 4], ebx
        mov ebx, dword ptr [esp + 0x18]
        mov dword ptr [edx + 8], ebx
        mov edx, dword ptr [esp + 0x1c]
        mov dword ptr [ecx], edx
        mov edx, dword ptr [esp + 0x20]
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [esp + 0x24]
        mov dword ptr [ecx + 8], edx
        mov ecx, dword ptr [esp + 0x28]
        mov edx, dword ptr [esp + 0x2c]
        mov dword ptr [esi], ecx
        mov ecx, dword ptr [esp + 0x30]
        mov dword ptr [esi + 4], edx
        mov dword ptr [esi + 8], ecx
        mov ecx, dword ptr [esp + 0x34]
        mov edx, edi
        mov dword ptr [edx], ecx
        mov ecx, dword ptr [esp + 0x38]
        mov dword ptr [edx + 4], ecx
        mov ecx, dword ptr [esp + 0x3c]
        mov dword ptr [edx + 8], ecx
        mov edx, dword ptr [esp + 0x40]
        mov dword ptr [edi + 0xc], edx
        mov edx, dword ptr [esp + 0x4c]
        mov ecx, dword ptr [esp + 0x44]
        mov dword ptr [eax + 0x3c], edx
        mov edx, dword ptr [esp + 0x50]
        mov dword ptr [eax + 0x34], ecx
        mov ecx, dword ptr [esp + 0x48]
        mov dword ptr [eax + 0x40], edx
        mov edx, dword ptr [esp + 0x54]
        mov dword ptr [eax + 0x38], ecx
        mov dword ptr [eax + 0x44], edx
        mov edx, dword ptr [esp + 0x58]
        mov dword ptr [eax + 0x48], edx
        mov edx, dword ptr [esp + 0x5c]
        test ecx, ecx
        mov dword ptr [eax + 0x4c], edx
        je L_0047ab70_171
        mov eax, dword ptr [ecx - 4]
        lea ebx, [ecx - 4]
        lea edx, [eax + eax*4]
        dec eax
        lea ecx, [ecx + edx*4]
        js L_0047ab70_168
        lea esi, [ecx + 4]
        lea edi, [eax + 1]
L_0047ab70_14e:
        mov eax, dword ptr [esi - 0x10]
        sub esi, 0x14
        push eax
        call application_release_0059f050
        mov ecx, dword ptr [esi]
        push ecx
        call application_release_0059f050
        add esp, 8
        dec edi
        jne L_0047ab70_14e
L_0047ab70_168:
        push ebx
        call application_release_0059f050
        add esp, 4
L_0047ab70_171:
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0x50
        ret
    }
}
}
