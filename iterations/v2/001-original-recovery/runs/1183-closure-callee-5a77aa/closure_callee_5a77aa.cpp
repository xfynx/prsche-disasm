// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_5a77aa.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl child_005a77aa(void* stream) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        mov eax, dword ptr [esi + 0xc]
        test al, 0x83
        je L_005a77aa_0d7
        test al, 0x40
        jne L_005a77aa_0d7
        test al, 2
        je L_005a77aa_026
        or al, 0x20
        mov dword ptr [esi + 0xc], eax
        jmp L_005a77aa_0d7
L_005a77aa_026:
        or al, 1
        test ax, 0x10c
        mov dword ptr [esi + 0xc], eax
        jne L_005a77aa_03a
        push esi
        call formatter_cleanup_prepare_descriptor_005abef1
        pop ecx
        jmp L_005a77aa_03f
L_005a77aa_03a:
        mov eax, dword ptr [esi + 8]
        mov dword ptr [esi], eax
L_005a77aa_03f:
        push dword ptr [esi + 0x18]
        push dword ptr [esi + 8]
        push dword ptr [esi + 0x10]
        call child_005a7886
        add esp, 0xc
        mov dword ptr [esi + 4], eax
        test eax, eax
        je L_005a77aa_0c6
        cmp eax, -1
        je L_005a77aa_0c6
        mov edx, dword ptr [esi + 0xc]
        test dl, 0x82
        jne L_005a77aa_09b
        mov ecx, dword ptr [esi + 0x10]
        push edi
        cmp ecx, -1
        je L_005a77aa_084
        mov edi, ecx
        sar edi, 5
        and ecx, 0x1f
        mov edi, dword ptr [edi*4 + formatter_cleanup_handle_table_006c01e0]
        lea ecx, [ecx + ecx*8]
        lea edi, [edi + ecx*4]
        jmp L_005a77aa_089
L_005a77aa_084:
        mov edi, offset formatter_invalid_handle_record_bytes_005e5f50
L_005a77aa_089:
        mov cl, byte ptr [edi + 4]
        pop edi
        and cl, 0x82
        cmp cl, 0x82
        jne L_005a77aa_09b
        or dh, 0x20
        mov dword ptr [esi + 0xc], edx
L_005a77aa_09b:
        cmp dword ptr [esi + 0x18], 0x200
        jne L_005a77aa_0b8
        mov ecx, dword ptr [esi + 0xc]
        test cl, 8
        je L_005a77aa_0b8
        test ch, 4
        jne L_005a77aa_0b8
        mov dword ptr [esi + 0x18], 0x1000
L_005a77aa_0b8:
        mov ecx, dword ptr [esi]
        dec eax
        mov dword ptr [esi + 4], eax
        movzx eax, byte ptr [ecx]
        inc ecx
        mov dword ptr [esi], ecx
        pop esi
        ret
L_005a77aa_0c6:
        neg eax
        sbb eax, eax
        and eax, 0x10
        add eax, 0x10
        or dword ptr [esi + 0xc], eax
        and dword ptr [esi + 4], 0
L_005a77aa_0d7:
        or eax, 0xffffffff
        pop esi
        ret
    }
}
}
