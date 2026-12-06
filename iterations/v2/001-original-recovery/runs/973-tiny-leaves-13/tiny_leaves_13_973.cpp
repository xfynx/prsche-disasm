// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Ten small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_13_973.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 005a4ee0, 21B.
__declspec(naked) void __cdecl tiny_pow2_005a4ee0(void) {
    __asm {
        fld st(0)
        frndint
        fsubr st(1), st(0)
        fxch st(1)
        fchs
        f2xm1
        fld1
        faddp st(1), st(0)
        fscale
        fstp st(1)
        ret
    }
}

// 004d17a0, 22B.
__declspec(naked) void __fastcall tiny_store_21c_004d17a0(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov eax, dword ptr [ecx + 8]
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [eax + 0x558]
        mov dword ptr [ecx + 0x21c], edx
        ret 4
    }
}

// 004d17c0, 22B.
__declspec(naked) void __fastcall tiny_store_220_004d17c0(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov eax, dword ptr [ecx + 8]
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [eax + 0x558]
        mov dword ptr [ecx + 0x220], edx
        ret 4
    }
}

// 004d67b0, 22B.
__declspec(naked) unsigned int __cdecl tiny_compare_slots_004d67b0(unsigned int* first, unsigned int* second) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        push esi
        mov ecx, dword ptr [eax]
        mov esi, dword ptr [edx]
        xor eax, eax
        cmp ecx, esi
        setne al
        pop esi
        ret
    }
}

// 004e2b30, 22B.
__declspec(naked) unsigned int __fastcall tiny_tree_sum_004e2b30(void* self, void* unused_edx, const unsigned int* extra) {
    __asm {
        mov eax, dword ptr [ecx + 4]
        mov ecx, dword ptr [ecx]
        mov eax, dword ptr [eax + 0x38]
        mov edx, dword ptr [ecx + 0x38]
        add eax, edx
        mov edx, dword ptr [esp + 4]
        add eax, dword ptr [edx]
        ret 4
    }
}

// 00536d80, 22B.
__declspec(naked) void __cdecl tiny_conditional_word_00536d80(unsigned int* target, unsigned int selector, unsigned int value) {
    __asm {
        mov eax, dword ptr [esp + 8]
        test eax, eax
        jne L_015_00536d80
        mov ecx, dword ptr [esp + 4]
        mov ax, word ptr [esp + 0xc]
        mov word ptr [ecx + 0xe], ax
        ret
        L_015_00536d80:
        ret
    }
}

// 005a4f68, 22B.
__declspec(naked) unsigned int __cdecl tiny_nan_check_005a4f68(unsigned int low, unsigned int high) {
    __asm {
        mov eax, dword ptr [esp + 8]
        and eax, 0x7ff00000
        cmp eax, 0x7ff00000
        je L_019_005a4f68
        ret
        L_019_005a4f68:
        mov eax, dword ptr [esp + 8]
        ret
    }
}

// 004282a0, 23B.
__declspec(naked) void __cdecl tiny_copy_if_nonnull_004282a0(unsigned int* out, const unsigned int* source) {
    __asm {
        mov eax, dword ptr [esp + 4]
        test eax, eax
        je L_016_004282a0
        mov ecx, dword ptr [esp + 8]
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
        mov ecx, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], ecx
        ret
        L_016_004282a0:
        ret
    }
}

// 004376b0, 23B.
__declspec(naked) void __fastcall tiny_store_two_004376b0(void* self, void* unused_edx, unsigned int first, unsigned int second) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov dword ptr [ecx + 0x130], eax
        mov dword ptr [ecx + 0x134], edx
        ret 8
    }
}

// 0046bea0, 23B.
__declspec(naked) void __fastcall tiny_copy9_out_0046bea0(void* self, void* unused_edx, unsigned int* out) {
    __asm {
        mov eax, dword ptr [esp + 4]
        push esi
        push edi
        lea esi, [ecx + 0x14]
        mov ecx, 9
        mov edi, eax
        rep movsd
        pop edi
        pop esi
        ret 4
    }
}

} // namespace porsche
