// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Seven small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_2_962.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 004a55d0, 16B.
__declspec(naked) unsigned int __cdecl tiny_pop_004a55d0(void* context) {
    __asm {
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [edx + 8]
        mov eax, dword ptr [ecx]
        add ecx, 4
        mov dword ptr [edx + 8], ecx
        ret
    }
}

// 0040ac80, 17B.
__declspec(naked) unsigned int __cdecl tiny_branch_0040ac80(void* state) {
    __asm {
        mov eax, dword ptr [esp + 4]
        cmp dword ptr [eax + 8], 7
        je L_00e_0040ac80
        mov eax, dword ptr [eax + 0x18]
        ret
        L_00e_0040ac80:
        xor eax, eax
        ret
    }
}

// 0040cb40, 17B.
__declspec(naked) void __fastcall tiny_pair_a_0040cb40(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov dword ptr [ecx + 0xc], 0
        mov dword ptr [ecx + 8], eax
        ret 4
    }
}

// 004367c0, 17B.
__declspec(naked) void __fastcall tiny_pair_b_004367c0(void* self, void* unused_edx, unsigned int a, unsigned int b) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov dword ptr [ecx + 4], eax
        mov dword ptr [ecx + 8], edx
        ret 8
    }
}

// 00436840, 17B.
__declspec(naked) void __fastcall tiny_pair_c_00436840(void* self, void* unused_edx, unsigned int a, unsigned int b) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov dword ptr [ecx + 0xc], eax
        mov dword ptr [ecx + 0x10], edx
        ret 8
    }
}

// 004377f0, 17B.
__declspec(naked) void* __fastcall tiny_vptr_004377f0(void* self, void* unused_edx) {
    __asm {
        mov eax, ecx
        xor ecx, ecx
        mov dword ptr [eax + 4], ecx
        mov dword ptr [eax + 8], ecx
        mov dword ptr [eax], 0x5b358c
        ret
    }
}

// 004380b0, 17B.
__declspec(naked) void __fastcall tiny_float_index_004380b0(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        lea eax, [eax + eax*4]
        fld dword ptr [ecx + eax*4 + 0x570]
        ret 4
    }
}

} // namespace porsche
