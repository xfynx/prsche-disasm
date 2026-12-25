// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00489100_2188.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00489100(void* destination, const void* source) {
    __asm {
        mov eax, dword ptr [esp + 4]
        test eax, eax
        je L_00489100_01e
        mov ecx, dword ptr [esp + 8]
        mov edx, dword ptr [ecx]
        mov dword ptr [eax], edx
        mov dl, byte ptr [ecx + 4]
        mov byte ptr [eax + 4], dl
        mov cx, word ptr [ecx + 6]
        mov word ptr [eax + 6], cx
L_00489100_01e:
        ret
    }
}
}
