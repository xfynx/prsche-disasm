// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_561b80.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) std::int32_t __cdecl file_exists_00561b80(const char* path) {
    __asm {
        mov eax, dword ptr [resource_leaf_group_005df770]
        mov ecx, dword ptr [esp + 4]
        push eax
        push ecx
        call file_device_query_00533f00
        add esp, 8
        ret
    }
}
}
