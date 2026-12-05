// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Eight small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_4_964.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 004c7dd0, 17B.
__declspec(naked) unsigned int __fastcall tiny_bit_40_004c7dd0(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0x10c]
        xor cl, cl
        and al, 0x40
        cmp cl, al
        sbb eax, eax
        neg eax
        ret
    }
}

// 004c7ed0, 17B.
__declspec(naked) unsigned int __fastcall tiny_bit_20_004c7ed0(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0x10c]
        xor cl, cl
        and al, 0x20
        cmp cl, al
        sbb eax, eax
        neg eax
        ret
    }
}

// 004e2b50, 17B.
__declspec(naked) unsigned int __fastcall tiny_tree_add2_004e2b50(void* self, void* unused_edx, void* other) {
    __asm {
        mov eax, dword ptr [ecx]
        mov ecx, dword ptr [esp + 4]
        mov eax, dword ptr [eax + 0x3c]
        mov edx, dword ptr [ecx + 4]
        add eax, edx
        ret 4
    }
}

// 00523230, 17B.
__declspec(naked) unsigned int __fastcall tiny_vec_count_e0_00523230(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [ecx + 0xe0]
        mov eax, dword ptr [ecx + 4]
        mov edx, dword ptr [ecx]
        sub eax, edx
        sar eax, 2
        ret
    }
}

// 005255a0, 17B.
__declspec(naked) unsigned int __fastcall tiny_vec_count_d4_005255a0(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [ecx + 0xd4]
        mov eax, dword ptr [ecx + 4]
        mov edx, dword ptr [ecx]
        sub eax, edx
        sar eax, 2
        ret
    }
}

// 005255e0, 17B.
__declspec(naked) unsigned int __fastcall tiny_vec_count_d8_005255e0(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [ecx + 0xd8]
        mov eax, dword ptr [ecx + 4]
        mov edx, dword ptr [ecx]
        sub eax, edx
        sar eax, 2
        ret
    }
}

// 005256b0, 17B.
__declspec(naked) unsigned int __fastcall tiny_vec_count_dc_005256b0(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [ecx + 0xdc]
        mov eax, dword ptr [ecx + 4]
        mov edx, dword ptr [ecx]
        sub eax, edx
        sar eax, 2
        ret
    }
}

// 00529000, 17B.
__declspec(naked) unsigned int __fastcall tiny_vec_count_10c_00529000(void* self, void* unused_edx) {
    __asm {
        mov ecx, dword ptr [ecx + 0x10c]
        mov eax, dword ptr [ecx + 4]
        mov edx, dword ptr [ecx]
        sub eax, edx
        sar eax, 2
        ret
    }
}

} // namespace porsche
