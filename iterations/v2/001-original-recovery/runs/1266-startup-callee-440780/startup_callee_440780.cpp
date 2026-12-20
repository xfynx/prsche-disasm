// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_440780.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall child_00440780(void* self, void* unused) {
    __asm {
        sub esp, 0xc
        mov eax, dword ptr [data_005b37c0]
        push ebx
        push esi
        mov esi, ecx
        xor ebx, ebx
        mov dword ptr [esi], eax
        mov ecx, dword ptr [data_005b37c4]
        mov edx, ebx
        mov eax, ebx
        mov dword ptr [esi + 0x10], edx
        mov dword ptr [esi + 4], ecx
        mov dword ptr [esi + 0x14], eax
        mov dword ptr [esi + 0xc], ebx
        mov dword ptr [esp + 8], ebx
        mov dword ptr [esp + 0xc], ebx
        lea eax, [esi + 0x20]
        mov ecx, 3
L_00440780_036:
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax], ebx
        mov dword ptr [eax - 4], ebx
        mov dword ptr [eax - 8], ebx
        add eax, 0x10
        dec ecx
        jne L_00440780_036
        push ebp
        push edi
        lea edi, [esi + 0x58]
        mov ebp, 3
L_00440780_051:
        mov ecx, edi
        call child_004408b0
        add edi, 0x10
        dec ebp
        jne L_00440780_051
        pop edi
        mov dword ptr [esi + 0x98], ebx
        mov dword ptr [esi + 0x94], ebx
        mov dword ptr [esi + 0x90], ebx
        mov dword ptr [esi + 0x8c], ebx
        lea eax, [esi + 0x9c]
        mov ecx, 3
        pop ebp
L_00440780_083:
        mov dword ptr [eax + 0xc], ebx
        mov dword ptr [eax + 8], ebx
        mov dword ptr [eax + 4], ebx
        mov dword ptr [eax], ebx
        add eax, 0x10
        dec ecx
        jne L_00440780_083
        mov eax, 0x3f800000
        mov dword ptr [esp + 8], 0
        mov edx, dword ptr [esp + 8]
        lea ecx, [esi + 0xe8]
        mov dword ptr [esi + 0xcc], eax
        mov dword ptr [esp + 0xc], 0
        mov dword ptr [ecx], edx
        mov edx, dword ptr [esp + 0xc]
        mov dword ptr [esp + 0x10], 0
        mov dword ptr [ecx + 4], edx
        mov edx, dword ptr [esp + 0x10]
        mov dword ptr [ecx + 8], edx
        mov dword ptr [esi + 0xf4], eax
        mov dword ptr [esi + 0xf8], eax
        mov dword ptr [esi + 0xfc], eax
        mov dword ptr [esi + 0x100], eax
        mov byte ptr [esi + 0x190], bl
        mov dword ptr [esi + 0xd8], ebx
        mov dword ptr [esi + 0xd4], ebx
        mov dword ptr [esi + 0xd0], ebx
        mov dword ptr [esi + 0xe4], ebx
        mov dword ptr [esi + 0xe0], ebx
        mov dword ptr [esi + 0xdc], ebx
        mov dword ptr [esi + 0x18c], ebx
        mov eax, esi
        pop esi
        pop ebx
        add esp, 0xc
        ret
    }
}
}
