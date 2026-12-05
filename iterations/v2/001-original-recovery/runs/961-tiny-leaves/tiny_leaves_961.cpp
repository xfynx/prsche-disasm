// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Six 16-byte leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_961.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 004408b0
__declspec(naked) void* __fastcall tiny_clear_004408b0(void* self, void* unused_edx) {
    __asm {
        mov eax, ecx
        xor ecx, ecx
        mov dword ptr [eax + 0xc], ecx
        mov dword ptr [eax + 8], ecx
        mov dword ptr [eax + 4], ecx
        mov dword ptr [eax], ecx
        ret
    }
}

// 00443660
__declspec(naked) unsigned int __fastcall tiny_lookup_a_00443660(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [ecx + 0x2d4]
        mov ecx, dword ptr [esp + 4]
        mov al, byte ptr [eax + ecx]
        ret 4
    }
}

// 00443690
__declspec(naked) void __fastcall tiny_lookup_b_00443690(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [ecx + 0x2d8]
        mov ecx, dword ptr [esp + 4]
        fld dword ptr [eax + ecx*4]
        ret 4
    }
}

// 004e2b20
__declspec(naked) unsigned int __fastcall tiny_tree_add_004e2b20(void* self, void* unused_edx, void* other) {
    __asm {
        mov eax, dword ptr [ecx]
        mov ecx, dword ptr [esp + 4]
        mov eax, dword ptr [eax + 0x38]
        mov edx, dword ptr [ecx]
        add eax, edx
        ret 4
    }
}

// 005240d0
__declspec(naked) unsigned int __cdecl tiny_slot_array_005240d0(unsigned int receiver, unsigned int index) {
    __asm {
        mov eax, dword ptr [esp + 8]
        mov ecx, dword ptr [esp + 4]
        mov eax, dword ptr [ecx + eax*4 + 0x177c]
        ret
    }
}

// 005a4b5d
__declspec(naked) void __cdecl tiny_stack_pop_005a4b5d(void* context) {
    __asm {
        mov eax, dword ptr [esp + 4]
        add dword ptr [eax], 8
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx - 8]
        mov edx, dword ptr [ecx - 4]
        ret
    }
}

} // namespace porsche
