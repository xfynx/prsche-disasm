// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Six small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_3_963.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 00438190, 17B.
__declspec(naked) void __fastcall tiny_float_scale_00438190(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        lea eax, [eax + eax*4]
        fld dword ptr [ecx + eax*4 + 0x574]
        ret 4
    }
}

// 004381f0, 17B.
__declspec(naked) unsigned int __fastcall tiny_byte_scale_004381f0(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        lea eax, [eax + eax*4 + 0x15e]
        mov al, byte ptr [ecx + eax*4]
        ret 4
    }
}

// 00438210, 17B.
__declspec(naked) unsigned int __fastcall tiny_pointer_scale_00438210(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        lea eax, [eax + eax*2]
        lea eax, [ecx + eax*4 + 0x6d0]
        ret 4
    }
}

// 004c7b70, 17B.
__declspec(naked) unsigned int __fastcall tiny_bit_2_004c7b70(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0x10c]
        xor cl, cl
        and al, 2
        cmp cl, al
        sbb eax, eax
        neg eax
        ret
    }
}

// 004c7c90, 17B.
__declspec(naked) unsigned int __fastcall tiny_bit_4_004c7c90(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0x10c]
        xor cl, cl
        and al, 4
        cmp cl, al
        sbb eax, eax
        neg eax
        ret
    }
}

// 004c7d50, 17B.
__declspec(naked) unsigned int __fastcall tiny_bit_8_004c7d50(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0x10c]
        xor cl, cl
        and al, 8
        cmp cl, al
        sbb eax, eax
        neg eax
        ret
    }
}

} // namespace porsche
