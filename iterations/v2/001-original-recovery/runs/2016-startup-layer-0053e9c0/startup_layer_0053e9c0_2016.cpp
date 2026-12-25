// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053e9c0_2016.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::uint32_t __cdecl callee_0053e9c0(void* context, std::uint32_t state) {
    __asm {
        push ebp
        mov ebp, esp
        mov eax, dword ptr [ebp + 0xc]
        push esi
        xor esi, esi
        cmp eax, 0x18
        ja L_0053e9c0_184
        cmp eax, 0
        je L_case_000
        cmp eax, 1
        je L_case_001
        cmp eax, 2
        je L_case_002
        cmp eax, 3
        je L_case_003
        cmp eax, 4
        je L_case_004
        cmp eax, 5
        je L_case_005
        cmp eax, 6
        je L_case_006
        cmp eax, 7
        je L_case_007
        cmp eax, 8
        je L_case_008
        cmp eax, 9
        je L_case_009
        cmp eax, 10
        je L_case_010
        cmp eax, 11
        je L_case_011
        cmp eax, 12
        je L_case_012
        cmp eax, 13
        je L_case_013
        cmp eax, 14
        je L_case_014
        cmp eax, 15
        je L_case_015
        cmp eax, 16
        je L_case_016
        cmp eax, 17
        je L_case_017
        cmp eax, 18
        je L_0053e9c0_184
        cmp eax, 19
        je L_0053e9c0_184
        cmp eax, 20
        je L_0053e9c0_184
        cmp eax, 21
        je L_0053e9c0_184
        cmp eax, 22
        je L_0053e9c0_184
        cmp eax, 23
        je L_0053e9c0_184
        cmp eax, 24
        je L_case_024
        jmp L_0053e9c0_184
L_case_005:
        mov eax, dword ptr [ebp + 8]
        mov esi, dword ptr [eax + 0xbc]
        and esi, 1
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_006:
        mov ecx, dword ptr [ebp + 8]
        mov esi, dword ptr [ecx + 0xbc]
        shr esi, 1
        and esi, 1
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_007:
        mov edx, dword ptr [ebp + 8]
        mov esi, dword ptr [edx + 0xbc]
        shr esi, 2
        and esi, 1
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_008:
        mov eax, dword ptr [ebp + 8]
        mov esi, dword ptr [eax + 0x5c]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_009:
        mov ecx, dword ptr [ebp + 8]
        mov esi, dword ptr [ecx + 0x60]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_010:
        mov edx, dword ptr [ebp + 8]
        mov esi, dword ptr [edx + 0x64]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_011:
        mov eax, dword ptr [ebp + 8]
        mov esi, dword ptr [eax + 0x68]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_012:
        mov ecx, dword ptr [ebp + 8]
        mov esi, dword ptr [ecx + 0x4c]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_013:
        mov edx, dword ptr [ebp + 8]
        mov esi, dword ptr [edx + 0x4c]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_014:
        mov eax, dword ptr [ebp + 8]
        mov esi, dword ptr [eax + 0x50]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_015:
        mov ecx, dword ptr [ebp + 8]
        mov esi, dword ptr [ecx + 0x54]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_016:
        mov edx, dword ptr [ebp + 8]
        mov esi, dword ptr [edx + 0x58]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_017:
        mov eax, dword ptr [ebp + 8]
        mov ecx, dword ptr [eax + 0x24]
        mov eax, dword ptr [ecx + 0xc]
        test al, 2
        je L_0053e9c0_0cb
        mov esi, 3
        mov eax, esi
        pop esi
        pop ebp
        ret
L_0053e9c0_0cb:
        and al, 4
        neg al
        sbb eax, eax
        and eax, 2
        add eax, 2
        mov esi, eax
        pop esi
        pop ebp
        ret
L_case_001:
        mov edx, dword ptr [ebp + 8]
        push 1
        push edx
        call callee_0053ebd0
        fmul dword ptr [sky_blend_scale_005b3e68]
        add esp, 8
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp + 0xc]
        mov esi, dword ptr [ebp + 0xc]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_002:
        mov eax, dword ptr [ebp + 8]
        push 2
        push eax
        call callee_0053ebd0
        fmul dword ptr [sky_blend_scale_005b3e68]
        add esp, 8
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp + 0xc]
        mov esi, dword ptr [ebp + 0xc]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_003:
        mov ecx, dword ptr [ebp + 8]
        push 3
        push ecx
        call callee_0053ebd0
        fmul dword ptr [sky_blend_scale_005b3e68]
        add esp, 8
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp + 0xc]
        mov esi, dword ptr [ebp + 0xc]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_004:
        mov edx, dword ptr [ebp + 8]
        push 4
        push edx
        call callee_0053ebd0
        fmul dword ptr [sky_blend_scale_005b3e68]
        add esp, 8
        fstp dword ptr [ebp + 8]
        fld dword ptr [ebp + 8]
        fistp dword ptr [ebp + 0xc]
        mov esi, dword ptr [ebp + 0xc]
        mov eax, esi
        pop esi
        pop ebp
        ret
L_case_024:
        mov eax, dword ptr [ebp + 8]
        mov ecx, dword ptr [eax + 0x24]
        mov esi, dword ptr [ecx + 0xc]
        sar esi, 0x10
        and esi, 3
        mov eax, esi
        pop esi
        pop ebp
        ret
L_0053e9c0_184:
        push eax
        push offset font_getstate_invalid_state_005bbb68
        mov dword ptr [shared_runtime_word_005deb74], offset fontattr_source_path_005bbb08
        mov dword ptr [shared_runtime_word_005deb78], 0x181
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 8
L_case_000:
        mov eax, esi
        pop esi
        pop ebp
        ret
    }
}

const float sky_blend_scale_005b3e68 = 65536.0f;
const char fontattr_source_path_005bbb08[21] = "\\real\\cmn\\fontattr.c";
const char font_getstate_invalid_state_005bbb68[34] = "FONT_getstate - Invalid state %d\n";
}
