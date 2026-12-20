// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_49c460.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_0049c460() {
    __asm {
        mov eax, dword ptr [data_00628f88]
        push eax
        call context_table_release_0059ecd0
        pop ecx
        ret
    }
}
}
