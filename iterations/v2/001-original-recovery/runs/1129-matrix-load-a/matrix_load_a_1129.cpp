// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "matrix_load_a_1129.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl transform_matrix_load_a_005b0dc0() {
    __asm {
        wait
        fnstcw word ptr [transform_saved_control_word_006a6548]
        xor edx, edx
        mov dx, word ptr [transform_saved_control_word_006a6548]
        and edx, 0xfcff
        or edx, 0x3f
        mov word ptr [transform_active_control_word_006a654a], dx
        fldcw word ptr [transform_active_control_word_006a654a]
        mov edx, dword ptr [transform_matrix_006a3b38]
        mov ecx, dword ptr [transform_src_flag_006a3b34]
        ret
    }
}
}
