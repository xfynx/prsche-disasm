// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Six small leaves with no calls and no absolute data. Literal transcriptions.
#include "tiny_leaves_8_968.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

// 005a737c, 18B.
__declspec(naked) double __cdecl tiny_round_005a737c(double value) {
    __asm {
        push ebp
        mov ebp, esp
        push ecx
        push ecx
        fld qword ptr [ebp + 8]
        frndint
        fstp qword ptr [ebp - 8]
        fld qword ptr [ebp - 8]
        leave
        ret
    }
}

// 0040a990, 19B.
__declspec(naked) void __cdecl tiny_zero_fields_0040a990(void* state) {
    __asm {
        mov eax, dword ptr [esp + 4]
        xor ecx, ecx
        mov dword ptr [eax + 0x544], ecx
        mov dword ptr [eax + 0x540], ecx
        ret
    }
}

// 00423e90, 19B.
__declspec(naked) void __fastcall tiny_copy_f_00423e90(void* self, void* unused_edx, const void* source) {
    __asm {
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
        mov cl, byte ptr [ecx + 4]
        mov byte ptr [eax + 4], cl
        ret 4
    }
}

// 0042a410, 19B.
__declspec(naked) unsigned int __fastcall tiny_kind_check_0042a410(void* self, void* unused_edx) {
    __asm {
        mov eax, dword ptr [ecx + 0xc]
        cmp eax, 1
        je L_020_0042a410
        cmp eax, 2
        je L_020_0042a410
        xor al, al
        ret
        L_020_0042a410:
        mov al, 1
        ret
    }
}

// 00443f10, 19B.
__declspec(naked) unsigned int __fastcall tiny_triple_ptr_00443f10(void* self, void* unused_edx, unsigned int index) {
    __asm {
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [ecx + 0x2d0]
        lea eax, [eax + eax*2]
        lea eax, [ecx + eax*4]
        ret 4
    }
}

// 0044cc30, 19B.
__declspec(naked) void __fastcall tiny_copy_g_0044cc30(void* self, void* unused_edx, const void* source) {
    __asm {
        mov eax, ecx
        mov ecx, dword ptr [esp + 4]
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
        mov ecx, dword ptr [ecx + 4]
        mov dword ptr [eax + 4], ecx
        ret 4
    }
}

} // namespace porsche
