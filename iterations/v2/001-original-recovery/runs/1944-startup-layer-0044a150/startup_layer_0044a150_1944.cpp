// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0044a150_1944.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_0044a150() {
    __asm {
        push esi
        xor esi, esi
        mov dword ptr [data_00619764], esi
        mov edx, offset startup_pool_tables_00613e10 + 0x4060
        mov ecx, offset startup_pool_tables_00613e10 + 0x60
        mov eax, offset startup_pool_tables_00613e10 + 0x4
L_0044a150_018:
        mov dword ptr [eax - 4], esi
        mov dword ptr [eax], esi
        mov dword ptr [eax + 4], esi
        mov dword ptr [eax + 8], ecx
        mov dword ptr [eax + 0xc], edx
        add ecx, 0x1000
        add edx, 0x400
        add eax, 0x18
        cmp ecx, offset startup_pool_tables_00613e10 + 0x4060
        jb L_0044a150_018
        pop esi
        ret
    }
}
}
