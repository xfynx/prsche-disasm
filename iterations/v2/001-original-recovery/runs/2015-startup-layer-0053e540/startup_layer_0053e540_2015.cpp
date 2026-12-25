// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0053e540_2015.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl callee_0053e540(void* record) {
    __asm {
        push esi
        mov esi, dword ptr [esp + 8]
        test esi, esi
        jne L_0053e540_02d
        push offset font_freemesh_null_message_005bbaec
        mov dword ptr [shared_runtime_word_005deb74], offset fontdraw_source_path_005bba98
        mov dword ptr [shared_runtime_word_005deb78], 0x3d4
        call dword ptr [diagnostic_handler_005debf0]
        add esp, 4
        pop esi
        ret
L_0053e540_02d:
        mov eax, dword ptr [esi + 8]
        mov ecx, dword ptr [render_service_ops_005dec08]
        push eax
        call dword ptr [ecx + 0x18]
        mov edx, dword ptr [render_service_ops_005dec08]
        push esi
        call dword ptr [edx + 0x18]
        add esp, 8
        pop esi
        ret
    }
}

const char fontdraw_source_path_005bba98[28] = "\\real\\patch3\\cmn\\fontdraw.c";
const char font_freemesh_null_message_005bbaec[27] = "FONT_freemesh - NULL mesh\n";
}
