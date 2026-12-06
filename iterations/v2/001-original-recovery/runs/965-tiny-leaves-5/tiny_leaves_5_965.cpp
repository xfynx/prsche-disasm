// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Seven small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_5_965.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 00554e30, 17B.
__declspec(naked) void __cdecl tiny_flags_rmw_00554e30(void* state) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [eax + 0x2c]
        and ecx, 0xfffffffd
        or ecx, 1
        mov dword ptr [eax + 0x2c], ecx
        ret
    }
}

// 0055d750, 17B.
__declspec(naked) unsigned int __cdecl tiny_equal_one_0055d750(void* state) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        xor eax, eax
        cmp dword ptr [ecx + 0xbc], 1
        sete al
        ret
    }
}

// 0058df90, 17B.
__declspec(naked) unsigned int __cdecl tiny_not_inc_0058df90(unsigned int a, unsigned int b) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        not eax
        inc eax
        not edx
        jne L_010_0058df90
        inc edx
        L_010_0058df90:
        ret
    }
}

// 0041dd20, 18B.
__declspec(naked) void __fastcall tiny_store_flag_0041dd20(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        test eax, eax
        sete al
        mov byte ptr [ecx + 0xb0], al
        ret 4
    }
}

// 004345d0, 18B.
__declspec(naked) void __fastcall tiny_copy_a_004345d0(void* self, void* unused_edx, unsigned int* out) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [ecx + 0x10]
        mov dword ptr [eax], edx
        mov ecx, dword ptr [ecx + 0x14]
        mov dword ptr [eax + 4], ecx
        ret 4
    }
}

// 004367a0, 18B.
__declspec(naked) void __fastcall tiny_copy_b_004367a0(void* self, void* unused_edx, unsigned int* out) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [ecx + 4]
        mov dword ptr [eax], edx
        mov ecx, dword ptr [ecx + 8]
        mov dword ptr [eax + 4], ecx
        ret 4
    }
}

// 004367e0, 18B.
__declspec(naked) void __fastcall tiny_copy_c_004367e0(void* self, void* unused_edx, unsigned int* out) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [ecx + 0xc]
        mov dword ptr [eax], edx
        mov ecx, dword ptr [ecx + 0x10]
        mov dword ptr [eax + 4], ecx
        ret 4
    }
}

} // namespace porsche
