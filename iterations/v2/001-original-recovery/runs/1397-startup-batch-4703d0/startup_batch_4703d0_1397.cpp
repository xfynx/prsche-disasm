// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_batch_4703d0_1397.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl startup_frame_call_004703d0(std::uint32_t object) {
    __asm {
        mov eax, dword ptr [esp + 4]
        sub esp, 0x30
        push esi
        mov si, word ptr [eax + 0xde]
        test si, si
        jl L_004703d0_082
        call startup_table_get_0046d9b0
        mov eax, dword ptr [eax]
        push 0
        movsx ecx, si
        push offset string_005cfa48
        push offset string_005cf908
        mov edx, dword ptr [eax + ecx*4]
        push 0
        push edx
        call startup_core_effect_005a134b
        mov esi, eax
        add esp, 0x14
        test esi, esi
        je L_004703d0_082
        mov ecx, esi
        call startup_object_check_0046af40
        cmp eax, 1
        jne L_004703d0_082
        push edi
        mov ecx, esi
        call startup_object_value_0046af50
        mov eax, dword ptr [esi]
        mov edi, dword ptr [world_registry_00628bd4]
        lea ecx, [esp + 0x14]
        push ecx
        mov ecx, esi
        call dword ptr [eax + 0x40]
        mov edx, dword ptr [esi]
        push eax
        lea eax, [esp + 0xc]
        mov ecx, esi
        push eax
        call dword ptr [edx + 0x38]
        push eax
        mov ecx, esi
        call startup_object_value_0046af50
        push eax
        mov ecx, edi
        call startup_register_call_00483290
        pop edi
L_004703d0_082:
        pop esi
        add esp, 0x30
        ret
    }
}
}
