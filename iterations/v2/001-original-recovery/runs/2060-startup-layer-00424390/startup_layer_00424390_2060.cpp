// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00424390_2060.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __fastcall sink_00424390(void* self, void* unused_edx, const void* parent) {
    __asm {
        push ecx
        push ebx
        push ebp
        push esi
        mov esi, ecx
        mov ecx, dword ptr [esp + 0x14]
        xor eax, eax
        mov dword ptr [esi], eax
        mov dword ptr [esi + 4], eax
        mov dword ptr [esi + 8], eax
        mov ebx, dword ptr [ecx + 4]
        mov ebp, dword ptr [ecx]
        mov dword ptr [esp + 0xc], ebx
        sub ebx, ebp
        push edi
        lea edi, [ebx + 1]
        cmp edi, -2
        ja L_00424390_040
        cmp edi, eax
        je L_00424390_036
        push eax
        push edi
        call application_context_member_storage_004211d0
        add esp, 8
L_00424390_036:
        mov dword ptr [esi], eax
        mov dword ptr [esi + 4], eax
        add eax, edi
        mov dword ptr [esi + 8], eax
L_00424390_040:
        mov edi, dword ptr [esi]
        push ebx
        push ebp
        push edi
        call context_move_005a1a40
        mov eax, dword ptr [esp + 0x1c]
        mov ecx, dword ptr [esp + 0x24]
        sub edi, ebp
        add esp, 0xc
        add eax, edi
        add ecx, 0xc
        mov dword ptr [esi + 4], eax
        lea edx, [esi + 0xc]
        mov byte ptr [eax], 0
        mov eax, dword ptr [ecx]
        mov dword ptr [edx], eax
        pop edi
        mov eax, dword ptr [ecx + 4]
        mov dword ptr [edx + 4], eax
        mov eax, dword ptr [ecx + 8]
        mov dword ptr [edx + 8], eax
        mov eax, esi
        mov ecx, dword ptr [ecx + 0xc]
        pop esi
        pop ebp
        mov dword ptr [edx + 0xc], ecx
        pop ebx
        pop ecx
        ret 4
    }
}
}
