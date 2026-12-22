// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "closure_callee_4dba70.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl child_004dba70(const char* format,void* arguments) {
    __asm {
        mov ecx, dword ptr [esp + 4]
        sub esp, 0x1f4
        lea eax, [esp + 0x1fc]
        lea edx, [esp]
        push eax
        push ecx
        push edx
        call application_diagnostic_mono_vsprintf_005a299e
        lea eax, [esp + 0xc]
        mov dword ptr [shared_runtime_word_005deb74], 0x5d9780
        push eax
        mov dword ptr [shared_runtime_word_005deb78], 5
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 0x10
        push 0x4e
        call process_exit_005a246e
    }
}
}
