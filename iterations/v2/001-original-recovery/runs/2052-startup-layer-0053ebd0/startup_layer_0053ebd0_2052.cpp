// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
// The original 23-byte dispatch-byte map (0053ecc8) and 11-dword jump table
// (0053ec9c) are relocated by the proof fixture for the original bytes; this
// translation uses an explicit compare dispatch over the same case bodies.
#include "startup_layer_0053ebd0_2052.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl callee_0053ebd0(void* context, std::uint32_t state) {
    __asm {
        push ecx
        mov ecx, dword ptr [esp + 0xc]
        mov dword ptr [esp], 0
        lea eax, [ecx - 1]
        cmp eax, 0x16
        ja L_0053ebd0_0a3
        xor edx, edx
        cmp ecx, 1
        je L_0053ebd0_028
        mov dl, 1
        cmp ecx, 2
        je L_0053ebd0_034
        mov dl, 2
        cmp ecx, 3
        je L_0053ebd0_040
        mov dl, 3
        cmp ecx, 4
        je L_0053ebd0_04c
        mov dl, 4
        cmp ecx, 18
        je L_0053ebd0_05b
        mov dl, 5
        cmp ecx, 19
        je L_0053ebd0_067
        mov dl, 6
        cmp ecx, 20
        je L_0053ebd0_073
        mov dl, 7
        cmp ecx, 21
        je L_0053ebd0_07f
        mov dl, 8
        cmp ecx, 22
        je L_0053ebd0_08b
        mov dl, 9
        cmp ecx, 23
        je L_0053ebd0_097
        mov dl, 10
        jmp L_0053ebd0_0a3
L_0053ebd0_028:
        mov eax, dword ptr [esp + 8]
        fld dword ptr [eax + 0xb0]
        pop ecx
        ret
L_0053ebd0_034:
        mov ecx, dword ptr [esp + 8]
        fld dword ptr [ecx + 0xb4]
        pop ecx
        ret
L_0053ebd0_040:
        mov edx, dword ptr [esp + 8]
        fld dword ptr [edx + 0xb8]
        pop ecx
        ret
L_0053ebd0_04c:
        mov eax, dword ptr [esp + 8]
        fild dword ptr [eax + 0x14]
        fmul dword ptr [eax + 0xb8]
        pop ecx
        ret
L_0053ebd0_05b:
        mov eax, dword ptr [esp + 8]
        fld dword ptr [eax + 0xd0]
        pop ecx
        ret
L_0053ebd0_067:
        mov ecx, dword ptr [esp + 8]
        fld dword ptr [ecx + 0xd4]
        pop ecx
        ret
L_0053ebd0_073:
        mov edx, dword ptr [esp + 8]
        fld dword ptr [edx + 0xd8]
        pop ecx
        ret
L_0053ebd0_07f:
        mov eax, dword ptr [esp + 8]
        fld dword ptr [eax + 0xdc]
        pop ecx
        ret
L_0053ebd0_08b:
        mov ecx, dword ptr [esp + 8]
        fld dword ptr [ecx + 0xe0]
        pop ecx
        ret
L_0053ebd0_097:
        mov edx, dword ptr [esp + 8]
        fld dword ptr [edx + 0xe4]
        pop ecx
        ret
L_0053ebd0_0a3:
        push ecx
        push offset font_getstatef_invalid_state_005bbb8c
        mov dword ptr [shared_runtime_word_005deb74], offset fontattr_source_path_005bbb08
        mov dword ptr [shared_runtime_word_005deb78], 0x1be
        call dword ptr [diagnostic_handler_005debf0]
        fld dword ptr [esp + 8]
        add esp, 8
        pop ecx
        ret
    }
}

const char font_getstatef_invalid_state_005bbb8c[35] =
    "FONT_getstatef - Invalid state %d\n";
}
