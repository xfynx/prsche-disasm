// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_40b5d0_1389.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall startup_403e40_call_0040b5d0(void*, void*, void*) {
    __asm {
        mov eax, ecx
        xor edx, edx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [eax + 4], ecx
        mov dword ptr [eax], offset startup_vtable_005b2668
        mov dword ptr [ecx + 0x106c], edx
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [ecx + 0x1068], edx
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [ecx + 0x1064], edx
        mov ecx, dword ptr [eax + 4]
        mov dword ptr [ecx + 0x1070], edx
        mov edx, dword ptr [eax + 4]
        mov byte ptr [edx + 0x7f], 1
        ret 4
    }
}
}
