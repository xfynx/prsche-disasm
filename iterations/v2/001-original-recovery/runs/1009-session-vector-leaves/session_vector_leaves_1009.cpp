// Original Porsche.exe ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// Preserve x86 register returns, load/store order and x87 temporaries.
#include "session_vector_leaves_1009.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Requires MSVC Win32
#endif

namespace porsche {

// 00532300..0053232b, 44 bytes.
__declspec(naked) void __cdecl vec3_add_batch_00532300(int, const float*, const float*, float*) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 8]
        test ebx, ebx
        jle L_53232a
        mov eax, dword ptr [esp + 0xc]
        push esi
        mov esi, dword ptr [esp + 0x18]
        push edi
        mov edi, dword ptr [esp + 0x18]
L_532317:
        push esi
        push edi
        push eax
        call vec3_add_next_0056e660
        add esp, 0xc
        add esi, 0xc
        dec ebx
        jne L_532317
        pop edi
        pop esi
L_53232a:
        pop ebx
        ret
    }
}

// 00532330..0053235b, 44 bytes.
__declspec(naked) void __cdecl vec3_sub_batch_00532330(int, const float*, const float*, float*) {
    __asm {
        push ebx
        mov ebx, dword ptr [esp + 8]
        test ebx, ebx
        jle L_53235a
        mov eax, dword ptr [esp + 0xc]
        push esi
        mov esi, dword ptr [esp + 0x18]
        push edi
        mov edi, dword ptr [esp + 0x18]
L_532347:
        push esi
        push edi
        push eax
        call vec3_sub_next_0056e6aa
        add esp, 0xc
        add esi, 0xc
        dec ebx
        jne L_532347
        pop edi
        pop esi
L_53235a:
        pop ebx
        ret
    }
}

// 00532360..00532396, 55 bytes.
__declspec(naked) void __cdecl vec3_scale_batch_00532360(int, const float*, float, float*) {
    __asm {
        mov edx, dword ptr [esp + 4]
        test edx, edx
        jle L_532396
        mov ecx, dword ptr [esp + 0x10]
        mov eax, dword ptr [esp + 8]
L_532370:
        fld dword ptr [esp + 0xc]
        fmul dword ptr [eax]
        add eax, 0xc
        add ecx, 0xc
        dec edx
        fstp dword ptr [ecx - 0xc]
        fld dword ptr [eax - 8]
        fmul dword ptr [esp + 0xc]
        fstp dword ptr [ecx - 8]
        fld dword ptr [eax - 4]
        fmul dword ptr [esp + 0xc]
        fstp dword ptr [ecx - 4]
        jne L_532370
L_532396:
        ret
    }
}

// 00532970..0053299b, 44 bytes.
__declspec(naked) void __cdecl vec3_normalize_scale_00532970(const float*, float, float*) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        sub esp, 0xc
        lea eax, [esp]
        push eax
        push ecx
        call vec3_normalize_005328d0
        mov edx, dword ptr [esp + 0x20]
        mov eax, dword ptr [esp + 0x1c]
        push edx
        lea ecx, [esp + 0xc]
        push eax
        push ecx
        push 1
        call vec3_scale_batch_00532360
        add esp, 0x24
        ret
    }
}

// 0056e660..0056e68c, 45 bytes.
__declspec(naked) const float* __cdecl vec3_add_next_0056e660(const float*, const float*, float*) {
    __asm {
        push ebp
        mov ebp, esp
        push ebx
        mov eax, dword ptr [ebp + 8]
        mov edx, dword ptr [ebp + 0xc]
        mov ebx, dword ptr [ebp + 0x10]
        fld dword ptr [eax]
        fadd dword ptr [edx]
        fld dword ptr [eax + 4]
        fadd dword ptr [edx + 4]
        fld dword ptr [eax + 8]
        fadd dword ptr [edx + 8]
        fxch st(2)
        lea eax, [eax + 0xc]
        fstp dword ptr [ebx]
        fstp dword ptr [ebx + 4]
        fstp dword ptr [ebx + 8]
        pop ebx
        leave
        ret
    }
}

// 0056e6aa..0056e6d6, 45 bytes.
__declspec(naked) const float* __cdecl vec3_sub_next_0056e6aa(const float*, const float*, float*) {
    __asm {
        push ebp
        mov ebp, esp
        push ebx
        mov eax, dword ptr [ebp + 8]
        mov edx, dword ptr [ebp + 0xc]
        mov ebx, dword ptr [ebp + 0x10]
        fld dword ptr [eax]
        fsub dword ptr [edx]
        fld dword ptr [eax + 4]
        fsub dword ptr [edx + 4]
        fld dword ptr [eax + 8]
        fsub dword ptr [edx + 8]
        fxch st(2)
        lea eax, [eax + 0xc]
        fstp dword ptr [ebx]
        fstp dword ptr [ebx + 4]
        fstp dword ptr [ebx + 8]
        pop ebx
        leave
        ret
    }
}

// 00403450..0040346b, 28 bytes.
__declspec(naked) void __fastcall session_read_pair_00403450(void*, void*, int, void*) {
    __asm {
        mov edx, dword ptr [ecx + 0x58]
        mov eax, dword ptr [esp + 4]
        mov ecx, dword ptr [esp + 8]
        push esi
        mov esi, dword ptr [edx + eax*8]
        mov dword ptr [ecx], esi
        pop esi
        mov eax, dword ptr [edx + eax*8 + 4]
        mov dword ptr [ecx + 4], eax
        ret 8
    }
}

// 00493960..00493976, 23 bytes.
__declspec(naked) float __cdecl session_midpoint_00493960(const void*) {
    __asm {
        mov eax, dword ptr [esp + 4]
        fld dword ptr [eax + 0x4ec]
        fadd dword ptr [eax + 0x4e4]
        fmul dword ptr [render_surface_half_005b23f0]
        ret
    }
}
} // namespace porsche
