// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Six small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_7_967.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 005255c0, 18B.
__declspec(naked) unsigned int __fastcall tiny_nested_d4_005255c0(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [ecx + 0xd4]
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        ret 4
    }
}

// 00525600, 18B.
__declspec(naked) unsigned int __fastcall tiny_nested_d8_00525600(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [ecx + 0xd8]
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        ret 4
    }
}

// 005256d0, 18B.
__declspec(naked) unsigned int __fastcall tiny_nested_dc_005256d0(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [ecx + 0xdc]
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        ret 4
    }
}

// 00528fe0, 18B.
__declspec(naked) unsigned int __fastcall tiny_nested_10c_00528fe0(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [ecx + 0x10c]
        mov edx, dword ptr [esp + 4]
        mov ecx, dword ptr [eax]
        mov eax, dword ptr [ecx + edx*4]
        ret 4
    }
}

// 0052a000, 18B.
__declspec(naked) unsigned int __fastcall tiny_triple_index_0052a000(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [ecx + 0x10]
        lea edx, [eax + eax*2]
        mov eax, dword ptr [ecx]
        lea eax, [eax + edx*4]
        ret 4
    }
}

// 0052dee0, 18B.
__declspec(naked) void __fastcall tiny_copy_e_0052dee0(void* self, void* unused_edx, unsigned int* out) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [ecx + 8]
        mov ecx, dword ptr [ecx + 0xc]
        mov dword ptr [eax], edx
        mov dword ptr [eax + 4], ecx
        ret 4
    }
}

} // namespace porsche
