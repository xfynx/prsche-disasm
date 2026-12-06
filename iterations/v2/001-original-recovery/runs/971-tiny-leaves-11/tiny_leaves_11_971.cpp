// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Ten small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_11_971.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 00539d90, 20B.
__declspec(naked) void __fastcall tiny_copy16_00539d90(void* self, void* unused_edx, const void* source) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        push edi
        mov edi, ecx
        mov ecx, 0x10
        rep movsd
        pop edi
        pop esi
        ret 4
    }
}

// 0055d730, 20B.
__declspec(naked) unsigned int __cdecl tiny_less_three_0055d730(void* state) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        mov eax, 3
        cmp eax, dword ptr [ecx + 0xbc]
        sbb eax, eax
        neg eax
        ret
    }
}

// 00449370, 21B.
__declspec(naked) void* __stdcall tiny_type_2_00449370(unsigned int* out) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [eax], 2
        mov eax, 0x5b3928
        pop ebp
        ret 4
    }
}

// 0044a040, 21B.
__declspec(naked) void* __stdcall tiny_type_a_0044a040(unsigned int* out) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [eax], 1
        mov eax, 0x5b3c18
        pop ebp
        ret 4
    }
}

// 0044a060, 21B.
__declspec(naked) void* __stdcall tiny_type_b_0044a060(unsigned int* out) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [eax], 1
        mov eax, 0x5b3c20
        pop ebp
        ret 4
    }
}

// 0044a080, 21B.
__declspec(naked) void* __stdcall tiny_type_c_0044a080(unsigned int* out) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [eax], 1
        mov eax, 0x5b3c28
        pop ebp
        ret 4
    }
}

// 0044a0b0, 21B.
__declspec(naked) void* __stdcall tiny_type_d_0044a0b0(unsigned int* out) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [eax], 1
        mov eax, 0x5b3c30
        pop ebp
        ret 4
    }
}

// 0044a0e0, 21B.
__declspec(naked) void* __stdcall tiny_type_e_0044a0e0(unsigned int* out) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [ebp + 8]
        mov dword ptr [eax], 1
        mov eax, 0x5b3c38
        pop ebp
        ret 4
    }
}

// 0046bec0, 21B.
__declspec(naked) void __fastcall tiny_copy9_0046bec0(void* self, void* unused_edx, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int, unsigned int) {
    __asm {
        push esi
        push edi
        lea edi, [ecx + 0x14]
        mov ecx, 9
        lea esi, [esp + 0xc]
        rep movsd
        pop edi
        pop esi
        ret 0x24
    }
}

// 00483590, 21B.
__declspec(naked) void __fastcall tiny_store3_00483590(void* self, void* unused_edx, unsigned int a, unsigned int b) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov edx, dword ptr [esp + 8]
        mov dword ptr [ecx + 0x24], eax
        mov dword ptr [ecx + 0x20], edx
        mov byte ptr [ecx + 0x1c], 0
        ret 8
    }
}

} // namespace porsche
