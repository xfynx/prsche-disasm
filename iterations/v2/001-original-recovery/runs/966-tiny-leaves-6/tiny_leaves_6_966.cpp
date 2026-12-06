// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Six small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_6_966.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 004423d0, 18B.
__declspec(naked) unsigned int __fastcall tiny_flag_value_004423d0(void* self, void* unused_edx) {
    __asm {
        test byte ptr [ecx + 4], 1
        je L_00e_004423d0
        mov eax, dword ptr [ecx]
        and eax, 0xffff
        ret
        L_00e_004423d0:
        or eax, 0xffffffff
        ret
    }
}

// 0044c3a0, 18B.
__declspec(naked) void __fastcall tiny_store_pair_0044c3a0(void* self, void* unused_edx, unsigned int a, unsigned int b) {
    __asm {
        mov edx, dword ptr [esp + 8]
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax], ecx
        mov dword ptr [eax + 4], edx
        ret 8
    }
}

// 00474ac0, 18B.
__declspec(naked) void* __fastcall tiny_vptr2_00474ac0(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax + 4], ecx
        mov dword ptr [eax], 0x5b465c
        ret 4
    }
}

// 004d19e0, 18B.
__declspec(naked) unsigned int __fastcall tiny_index_check_004d19e0(void* self, void* unused_edx, unsigned int index) {
    __asm {
        cmp dword ptr [esp + 4], 1
        jne L_00d_004d19e0
        mov eax, dword ptr [ecx + 4]
        ret 4
        L_00d_004d19e0:
        xor eax, eax
        ret 4
    }
}

// 004e7060, 18B.
__declspec(naked) void __fastcall tiny_copy_d_004e7060(void* self, void* unused_edx, unsigned int* out) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [ecx + 0x58]
        mov dword ptr [eax], edx
        mov ecx, dword ptr [ecx + 0x5c]
        mov dword ptr [eax + 4], ecx
        ret 4
    }
}

// 00523270, 18B.
__declspec(naked) unsigned int __fastcall tiny_nested_index_00523270(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [ecx + 0xe0]
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        ret 4
    }
}

} // namespace porsche
