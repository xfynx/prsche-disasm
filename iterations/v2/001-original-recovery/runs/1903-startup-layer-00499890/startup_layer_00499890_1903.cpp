// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00499890_1903.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) float __cdecl startup_vtable_callee_00499890(void* a, void* b, void* c) {
    __asm {
        mov edx, dword ptr [esp + 4]
        mov eax, dword ptr [esp + 0xc]
        mov ecx, dword ptr [esp + 8]
        fld dword ptr [edx]
        fsub dword ptr [eax]
        fmul dword ptr [ecx]
        fchs
        fld dword ptr [edx + 8]
        fsub dword ptr [eax + 8]
        fmul dword ptr [ecx + 8]
        fsubp st(1), st
        fdiv dword ptr [ecx + 4]
        fadd dword ptr [eax + 4]
        ret
    }
}
}
