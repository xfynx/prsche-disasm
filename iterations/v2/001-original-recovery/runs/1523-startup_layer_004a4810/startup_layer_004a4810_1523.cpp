// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_004a4810_1523.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_004a4810(void* object) {
    __asm {
        sub esp, 0xd8
        push ebx
        mov ebx, dword ptr [esp + 0xe0]
        push ebp
        push esi
        push edi
        mov ebp, 4
L_004a4810_016:
        lea eax, [esp + 0xc4]
        push eax
        push ebx
        call vec3_normalize_00532a00
        lea ecx, [esp + 0xa8]
        lea edx, [esp + 0xcc]
        push ecx
        push ebx
        push edx
        call callee_00532470
        fld dword ptr [esp + 0xb4]
        fsub dword ptr [startup_data_005d1040.basis_0]
        mov ecx, 9
        mov esi, offset startup_data_005d1040.basis_0
        lea edi, [esp + 0x6c]
        add esp, 0x14
        rep movsd
        fstp dword ptr [esp + 0x7c]
        fld dword ptr [esp + 0xa4]
        fsub dword ptr [startup_data_005d1040.basis_1]
        fstp dword ptr [esp + 0x80]
        fld dword ptr [esp + 0xa8]
        fsub dword ptr [startup_data_005d1040.basis_2]
        fstp dword ptr [esp + 0x84]
        fld dword ptr [esp + 0xac]
        fsub dword ptr [startup_data_005d1040.basis_3]
        mov ecx, 9
        mov esi, offset startup_data_005d1040.basis_0
        lea edi, [esp + 0x10]
        rep movsd
        fstp dword ptr [esp + 0x88]
        fld dword ptr [esp + 0xb0]
        fsub dword ptr [startup_data_005d1040.basis_4]
        fstp dword ptr [esp + 0x8c]
        fld dword ptr [esp + 0xb4]
        fsub dword ptr [startup_data_005d1040.basis_5]
        fstp dword ptr [esp + 0x90]
        fld dword ptr [esp + 0xb8]
        fsub dword ptr [startup_data_005d1040.basis_6]
        mov esi, offset startup_data_005d1040.row_scale_x
        fstp dword ptr [esp + 0x94]
        fld dword ptr [esp + 0xbc]
        fsub dword ptr [startup_data_005d1040.basis_7]
        fstp dword ptr [esp + 0x98]
        fld dword ptr [esp + 0xc0]
        fsub dword ptr [startup_data_005d1040.basis_8]
        fstp dword ptr [esp + 0x9c]
L_004a4810_113:
        lea eax, [esp + 0x58]
        lea ecx, [esp + 0x7c]
        push eax
        lea edx, [esp + 0x5c]
        push ecx
        push edx
        call callee_00532470
        fld dword ptr [esi]
        fld dword ptr [esp + 0x64]
        fmul st,st(1)
        add esi, 4
        add esp, 0xc
        cmp esi, offset startup_data_005d1040.row_end
        fstp dword ptr [esp + 0x34]
        fld dword ptr [esp + 0x5c]
        fmul st,st(1)
        fstp dword ptr [esp + 0x38]
        fld dword ptr [esp + 0x60]
        fmul st,st(1)
        fstp dword ptr [esp + 0x3c]
        fld dword ptr [esp + 0x64]
        fmul st,st(1)
        fstp dword ptr [esp + 0x40]
        fld dword ptr [esp + 0x68]
        fmul st,st(1)
        fstp dword ptr [esp + 0x44]
        fld dword ptr [esp + 0x6c]
        fmul st,st(1)
        fstp dword ptr [esp + 0x48]
        fld dword ptr [esp + 0x70]
        fmul st,st(1)
        fstp dword ptr [esp + 0x4c]
        fld dword ptr [esp + 0x74]
        fmul st,st(1)
        fstp dword ptr [esp + 0x50]
        fmul dword ptr [esp + 0x78]
        fld dword ptr [esp + 0x10]
        fadd dword ptr [esp + 0x34]
        fstp dword ptr [esp + 0x10]
        fld dword ptr [esp + 0x14]
        fadd dword ptr [esp + 0x38]
        fstp dword ptr [esp + 0x14]
        fld dword ptr [esp + 0x18]
        fadd dword ptr [esp + 0x3c]
        fstp dword ptr [esp + 0x18]
        fld dword ptr [esp + 0x1c]
        fadd dword ptr [esp + 0x40]
        fstp dword ptr [esp + 0x1c]
        fld dword ptr [esp + 0x20]
        fadd dword ptr [esp + 0x44]
        fstp dword ptr [esp + 0x20]
        fld dword ptr [esp + 0x24]
        fadd dword ptr [esp + 0x48]
        fstp dword ptr [esp + 0x24]
        fld dword ptr [esp + 0x28]
        fadd dword ptr [esp + 0x4c]
        fstp dword ptr [esp + 0x28]
        fld dword ptr [esp + 0x2c]
        fadd dword ptr [esp + 0x50]
        fstp dword ptr [esp + 0x2c]
        fld dword ptr [esp + 0x30]
        fadd st,st(1)
        fstp dword ptr [esp + 0x30]
        fstp st(0)
        jl L_004a4810_113
        lea eax, [esp + 0x10]
        push ebx
        push eax
        push ebx
        call callee_00532470
        add esp, 0xc
        dec ebp
        jne L_004a4810_016
        pop edi
        pop esi
        pop ebp
        pop ebx
        add esp, 0xd8
        ret
    }
}
__declspec(naked) void __cdecl startup_frame_call_004a4810(unsigned int object) {
    __asm {
        jmp callee_004a4810
    }
}
}
