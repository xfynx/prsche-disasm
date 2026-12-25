// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00482ea0_2145.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) int __fastcall sink_00482ea0(void* self, void* unused_edx, std::uint32_t tag, const float* local, const float* matrix) {
    __asm {
        push ebx
        mov ebx, ecx
        push ebp
        mov eax, dword ptr [ebx + 0x34]
        mov ebp, dword ptr [ebx + 0x48]
        test eax, eax
        je L_00482ea0_0c1
        mov eax, dword ptr [esp + 0xc]
        push eax
        call callee_00478640
        test eax, eax
        jge L_00482ea0_022
        xor eax, eax
L_00482ea0_022:
        cmp ebp, 0x40
        jae L_00482ea0_0c1
        test eax, eax
        jl L_00482ea0_0c1
        cmp eax, dword ptr [ebx + 0x34]
        jge L_00482ea0_0c1
        mov ecx, dword ptr [ebx + 0x38]
        mov edx, dword ptr [ebx + 0x1c]
        push esi
        push edi
        mov esi, dword ptr [ecx + eax*8]
        mov dword ptr [edx + ebp*8], esi
        lea esi, [eax*8]
        mov ecx, dword ptr [ecx + eax*8 + 4]
        sub esi, eax
        lea eax, [ebp*8]
        mov dword ptr [edx + ebp*8 + 4], ecx
        mov edx, dword ptr [ebx + 0x3c]
        mov ecx, dword ptr [ebx + 0x40]
        shl esi, 3
        sub eax, ebp
        mov edx, dword ptr [edx + esi + 0x30]
        shl eax, 3
        mov dword ptr [ecx + eax + 0x30], edx
        mov ecx, dword ptr [ebx + 0x3c]
        mov edx, dword ptr [ebx + 0x40]
        mov cl, byte ptr [ecx + esi + 0x34]
        mov esi, dword ptr [esp + 0x1c]
        mov byte ptr [edx + eax + 0x34], cl
        mov edx, dword ptr [ebx + 0x40]
        mov ecx, 9
        lea edi, [edx + eax + 0xc]
        mov edx, dword ptr [esp + 0x18]
        rep movsd
        mov ecx, dword ptr [ebx + 0x40]
        pop edi
        add ecx, eax
        mov eax, dword ptr [edx]
        pop esi
        mov dword ptr [ecx], eax
        mov eax, dword ptr [edx + 4]
        mov dword ptr [ecx + 4], eax
        mov edx, dword ptr [edx + 8]
        mov dword ptr [ecx + 8], edx
        mov eax, dword ptr [ebx + 0x48]
        inc eax
        mov dword ptr [ebx + 0x48], eax
        mov eax, ebp
        pop ebp
        pop ebx
        ret 0xc
L_00482ea0_0c1:
        pop ebp
        or eax, 0xffffffff
        pop ebx
        ret 0xc
    }
}
}
