// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0049bc80_1546.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0049bc80(void* object) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        mov edx, 0x3f400000
        fld dword ptr [ecx + 0xd64]
        fcomp dword ptr [const_005b260c]
        fnstsw ax
        test ah, 0x41
        jne L_0049bc80_024
        mov dword ptr [ecx + 0xd64], edx
        jmp L_0049bc80_041
L_0049bc80_024:
        fld dword ptr [ecx + 0xd64]
        fcomp dword ptr [startup_blend_max_005b3f68]
        fnstsw ax
        test ah, 1
        je L_0049bc80_041
        mov dword ptr [ecx + 0xd64], 0xbf400000
L_0049bc80_041:
        fld dword ptr [ecx + 0xd68]
        fcomp dword ptr [const_005b260c]
        fnstsw ax
        test ah, 0x41
        jne L_0049bc80_05c
        mov dword ptr [ecx + 0xd68], edx
        jmp L_0049bc80_079
L_0049bc80_05c:
        fld dword ptr [ecx + 0xd68]
        fcomp dword ptr [startup_blend_max_005b3f68]
        fnstsw ax
        test ah, 1
        je L_0049bc80_079
        mov dword ptr [ecx + 0xd68], 0xbf400000
L_0049bc80_079:
        fld dword ptr [ecx + 0xd6c]
        fcomp dword ptr [const_005b260c]
        fnstsw ax
        test ah, 0x41
        jne L_0049bc80_093
        mov dword ptr [ecx + 0xd6c], edx
        ret
L_0049bc80_093:
        fld dword ptr [ecx + 0xd6c]
        fcomp dword ptr [startup_blend_max_005b3f68]
        fnstsw ax
        test ah, 1
        je L_0049bc80_0b0
        mov dword ptr [ecx + 0xd6c], 0xbf400000
L_0049bc80_0b0:
        ret
    }
}
}
