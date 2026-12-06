// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Six small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_9_969.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 00450960, 19B.
__declspec(naked) unsigned int __fastcall tiny_masked_00450960(void* self, void* unused_edx) {
    __asm {
        test byte ptr [ecx + 4], 1
        mov eax, dword ptr [ecx]
        je L_012_00450960
        and eax, 0xffff2020
        or eax, 0x2020
        ret
        L_012_00450960:
        ret
    }
}

// 00489810, 19B.
__declspec(naked) void __fastcall tiny_stride8_copy_00489810(void* self, void* unused_edx, unsigned int* out, unsigned int index) {
    __asm {
        mov eax, dword ptr [ecx + 0x1c]
        mov ecx, dword ptr [esp + 8]
        mov edx, dword ptr [eax + ecx*8]
        mov eax, dword ptr [esp + 4]
        mov dword ptr [eax], edx
        ret 8
    }
}

// 004bbb40, 19B.
__declspec(naked) unsigned int __fastcall tiny_triple_nested_004bbb40(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [ecx + 0x24]
        lea edx, [eax + eax*2]
        mov eax, dword ptr [ecx]
        mov eax, dword ptr [eax + edx*8 + 0xc]
        ret 4
    }
}

// 004d55c0, 19B.
__declspec(naked) unsigned int __cdecl tiny_strlen_004d55c0(const char* text) {
    __asm {
        push edi
        mov edi, dword ptr [esp + 8]
        or ecx, 0xffffffff
        xor eax, eax
        repne scasb
        not ecx
        dec ecx
        pop edi
        mov eax, ecx
        ret
    }
}

// 004d6240, 19B.
__declspec(naked) void __fastcall tiny_indirect_store_004d6240(void* self, void* unused_edx, unsigned int value) {
    __asm {
        mov eax, dword ptr [ecx + 0xfc]
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax + 0x130], ecx
        ret 4
    }
}

// 004d8830, 19B.
__declspec(naked) unsigned int __cdecl tiny_pack_rgb_004d8830(unsigned int rgb, unsigned int alpha) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 8]
        and eax, 0xffffff
        shl ecx, 0x18
        or eax, ecx
        ret
    }
}

} // namespace porsche
