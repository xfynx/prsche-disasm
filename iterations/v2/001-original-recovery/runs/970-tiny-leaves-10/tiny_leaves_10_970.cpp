// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Eight small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_10_970.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 004f9720, 19B.
__declspec(naked) void __cdecl tiny_clear_fields_004f9720(void* state) {
    __asm {
        mov eax, dword ptr [esp + 4]
        xor ecx, ecx
        mov byte ptr [eax + 0x692], cl
        mov dword ptr [eax + 0x694], ecx
        ret
    }
}

// 00528cb0, 19B.
__declspec(naked) unsigned int __fastcall tiny_swap_00528cb0(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov edx, dword ptr [esp + 4]
        mov eax, dword ptr [ecx + 0x120]
        mov dword ptr [ecx + 0x120], edx
        ret 4
    }
}

// 00557400, 19B.
__declspec(naked) unsigned int __cdecl tiny_bit_count_00557400(unsigned int value) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        xor eax, eax
        test ecx, ecx
        je L_012_00557400
        L_00a_00557400:
        lea edx, [ecx - 1]
        inc eax
        and ecx, edx
        jne L_00a_00557400
        L_012_00557400:
        ret
    }
}

// 00589280, 19B.
__declspec(naked) unsigned int __cdecl tiny_bit_count2_00589280(unsigned int value) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        xor eax, eax
        test ecx, ecx
        je L_012_00589280
        L_00a_00589280:
        lea edx, [ecx - 1]
        inc eax
        and ecx, edx
        jne L_00a_00589280
        L_012_00589280:
        ret
    }
}

// 005a5449, 19B.
__declspec(naked) void __cdecl tiny_init_fields_005a5449(void* state) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov dword ptr [eax + 0x50], 0x5e5ec8
        mov dword ptr [eax + 0x14], 1
        ret
    }
}

// 00443670, 20B.
__declspec(naked) void __fastcall tiny_store_byte_00443670(void* self, void* unused_edx, unsigned int index, unsigned int value) {
    __asm {
        mov eax, dword ptr [ecx + 0x2d4]
        mov edx, dword ptr [esp + 4]
        mov cl, byte ptr [esp + 8]
        mov byte ptr [eax + edx], cl
        ret 8
    }
}

// 004436a0, 20B.
__declspec(naked) void __fastcall tiny_store_float_004436a0(void* self, void* unused_edx, unsigned int index, float value) {
    __asm {
        mov eax, dword ptr [ecx + 0x2d8]
        mov ecx, dword ptr [esp + 4]
        fld dword ptr [esp + 8]
        fstp dword ptr [eax + ecx*4]
        ret 8
    }
}

// 0048c640, 20B.
__declspec(naked) void __fastcall tiny_store_pair_0048c640(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov byte ptr [ecx + 0xb9], 0
        mov dword ptr [ecx + 0xb4], eax
        ret 4
    }
}

} // namespace porsche
