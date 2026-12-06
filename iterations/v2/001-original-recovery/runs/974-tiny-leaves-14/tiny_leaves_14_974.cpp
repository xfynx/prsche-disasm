// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Seven small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_14_974.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 00478670, 23B.
__declspec(naked) unsigned int __fastcall tiny_indexed_lookup_00478670(void* self, void* unused_edx, int index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        test eax, eax
        jge L_00d_00478670
        xor eax, eax
        ret 4
        L_00d_00478670:
        mov ecx, dword ptr [ecx + 0x38]
        mov eax, dword ptr [ecx + eax*8 + 4]
        ret 4
    }
}

// 004d63a0, 23B.
__declspec(naked) std::uint8_t __fastcall tiny_size_check_004d63a0(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0xd8]
        mov ecx, dword ptr [eax + 4]
        mov edx, dword ptr [eax]
        sub ecx, edx
        and ecx, 0xfffffffc
        cmp ecx, 4
        sete al
        ret
    }
}

// 004e0dc0, 23B.
__declspec(naked) void __fastcall tiny_store_pair_004e0dc0(void* self, void* unused_edx, unsigned int first, unsigned int second) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov dword ptr [ecx + 0x130], eax
        mov dword ptr [ecx + 0x12c], edx
        ret 8
    }
}

// 004e2b70, 23B.
__declspec(naked) unsigned int __fastcall tiny_tree_sum2_004e2b70(void* self, void* unused_edx, const unsigned int* extra) {
    __asm {
        mov eax, dword ptr [ecx + 4]
        mov ecx, dword ptr [ecx]
        mov eax, dword ptr [eax + 0x3c]
        mov edx, dword ptr [ecx + 0x3c]
        add eax, edx
        mov edx, dword ptr [esp + 4]
        add eax, dword ptr [edx + 4]
        ret 4
    }
}

// 004e39d0, 23B.
__declspec(naked) void* __fastcall tiny_init_triple_004e39d0(void* self, void* unused_edx) {
    __asm {
        mov eax, ecx
        mov dword ptr [eax], 0
        mov dword ptr [eax + 4], 1
        mov dword ptr [eax + 8], 0
        ret
    }
}

// 00514a90, 23B.
__declspec(naked) std::uint8_t __fastcall tiny_test_clear_00514a90(void* self, void* unused_edx) {
    __asm {
        mov al, byte ptr [ecx + 0xf0]
        test al, al
        je L_014_00514a90
        mov byte ptr [ecx + 0xf0], 0
        mov al, 1
        ret
        L_014_00514a90:
        xor al, al
        ret
    }
}

// 0052e5a0, 23B.
__declspec(naked) unsigned int __cdecl tiny_digit_check_0052e5a0(const char* text) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov al, byte ptr [eax]
        cmp al, 0x30
        jl L_014_0052e5a0
        cmp al, 0x39
        jg L_014_0052e5a0
        mov eax, 1
        ret
        L_014_0052e5a0:
        xor eax, eax
        ret
    }
}

} // namespace porsche
