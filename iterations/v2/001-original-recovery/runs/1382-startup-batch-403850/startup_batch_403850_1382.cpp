// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_403850_1382.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __fastcall startup_403e40_call_00403850(void*, void*, std::uint32_t, std::uint32_t) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        fild dword ptr [session_ext_delta_ms_005e6654]
        push esi
        push edi
        mov esi, ecx
        fmul dword ptr [ebp + 8]
        fmul dword ptr [session_cell_005b24b8]
        fmul dword ptr [data_005b2428]
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp - 4]
        mov eax, dword ptr [session_random_multiplier_005d102c]
        imul eax, dword ptr [session_random_state_005d1028]
        mov dword ptr [session_random_product_00655a0c], eax
        mov ecx, eax
        shr eax, 8
        and eax, 0xffff
        and ecx, 0xffff
        mov dword ptr [session_random_state_005d1028], ecx
        lea eax, [eax + eax*4]
        lea eax, [eax + eax*4]
        lea edx, [eax + eax*4]
        mov eax, dword ptr [ebp - 4]
        shl edx, 3
        sar edx, 0x10
        cmp edx, eax
        jge L_00403850_0f0
        mov ecx, dword ptr [esi + 4]
        mov edi, dword ptr [ebp + 0xc]
        fld dword ptr [ecx + 0xed0]
        fsub dword ptr [edi + 0xed0]
        fcom dword ptr [rectangle_zero_005b23f8]
        fnstsw ax
        test ah, 1
        je L_00403850_088
        fchs
L_00403850_088:
        fld dword ptr [edi + 0x3a8]
        fadd dword ptr [_DAT_005b24a8]
        fcomp st(1)
        fnstsw ax
        test ah, 1
        je L_00403850_0ee
        fcomp dword ptr [startup_const_005b2404]
        fnstsw ax
        test ah, 1
        je L_00403850_0f0
        push edi
        push ecx
        call startup_403e40_helper_0040e860
        mov eax, dword ptr [esi + 4]
        add esp, 8
        fimul dword ptr [eax + 0xeb0]
        fld dword ptr [edi + 0x3b0]
        fadd dword ptr [_DAT_005b24a8]
        fadd st(0), st(0)
        fcomp st(1)
        fnstsw ax
        test ah, 1
        je L_00403850_0ee
        fcomp dword ptr [data_005b240c]
        fnstsw ax
        test ah, 1
        je L_00403850_0f0
        pop edi
        mov eax, 1
        pop esi
        mov esp, ebp
        pop ebp
        ret 8
L_00403850_0ee:
        fstp st(0)
L_00403850_0f0:
        pop edi
        xor eax, eax
        pop esi
        mov esp, ebp
        pop ebp
        ret 8
    }
}
}
