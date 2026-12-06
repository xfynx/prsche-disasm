// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Eight small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_12_972.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 004bc460, 21B.
__declspec(naked) void __fastcall tiny_push_004bc460(void* self, void* unused_edx, unsigned int* slot) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [ecx + 0x18]
        mov edx, dword ptr [eax]
        mov dword ptr [edx], ecx
        mov ecx, dword ptr [eax]
        add ecx, 4
        mov dword ptr [eax], ecx
        ret 4
    }
}

// 004d1a00, 21B.
__declspec(naked) void __fastcall tiny_store_indexed_004d1a00(void* self, void* unused_edx, unsigned int index, float value) {
    __asm {
        mov eax, dword ptr [ecx + 8]
        mov ecx, dword ptr [esp + 4]
        fld dword ptr [esp + 8]
        fstp dword ptr [eax + ecx*4 + 0x4e4]
        ret 8
    }
}

// 00595560, 21B.
__declspec(naked) unsigned int __cdecl tiny_bswap_00595560(unsigned int value) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        and ecx, 0xffff
        mov eax, ecx
        shr eax, 8
        shl ecx, 8
        or eax, ecx
        ret
    }
}

// 00595930, 21B.
__declspec(naked) unsigned int __cdecl tiny_bswap2_00595930(unsigned int value) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        and ecx, 0xffff
        mov eax, ecx
        shr eax, 8
        shl ecx, 8
        or eax, ecx
        ret
    }
}

// 00424060, 22B.
__declspec(naked) void __fastcall tiny_copy_word_byte_00424060(void* self, void* unused_edx, const unsigned int* first, const unsigned char* second) {
    __asm {
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [esp + 8]
        mov dword ptr [eax], edx
        mov dl, byte ptr [ecx]
        mov byte ptr [eax + 4], dl
        ret 8
    }
}

// 00488ff0, 22B.
__declspec(naked) void __fastcall tiny_copy_two_words_00488ff0(void* self, void* unused_edx, const unsigned int* first, const unsigned int* second) {
    __asm {
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov edx, dword ptr [ecx]
        mov ecx, dword ptr [esp + 8]
        mov dword ptr [eax], edx
        mov edx, dword ptr [ecx]
        mov dword ptr [eax + 4], edx
        ret 8
    }
}

// 004d1760, 22B.
__declspec(naked) void __fastcall tiny_store_218_004d1760(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov eax, dword ptr [ecx + 8]
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [eax + 0x558]
        mov dword ptr [ecx + 0x218], edx
        ret 4
    }
}

// 004d1780, 22B.
__declspec(naked) void __fastcall tiny_store_224_004d1780(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov eax, dword ptr [ecx + 8]
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [eax + 0x558]
        mov dword ptr [ecx + 0x224], edx
        ret 4
    }
}

} // namespace porsche
