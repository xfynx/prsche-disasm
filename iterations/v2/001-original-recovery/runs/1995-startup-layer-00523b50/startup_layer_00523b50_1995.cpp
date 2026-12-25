// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00523b50_1995.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __fastcall startup_vtable_callee_00523b50(void* self, void* unused, void* out, const char* name, void* values) {
    __asm {
        sub esp, 0xc
        mov eax, dword ptr [esp + 0x18]
        mov edx, dword ptr [eax]
        mov dword ptr [esp], edx
        mov edx, dword ptr [eax + 4]
        mov dword ptr [esp + 4], edx
        mov edx, dword ptr [esp + 0x14]
        mov eax, dword ptr [eax + 8]
        push edx
        mov dword ptr [esp + 0xc], eax
        mov eax, dword ptr [ecx]
        push eax
        call child_005240a0
        add esp, 8
        test eax, eax
        je L_00523b50_04c
        lea ecx, [esp + 8]
        lea edx, [esp + 4]
        push ecx
        lea ecx, [esp + 4]
        push edx
        push ecx
        push offset data_005dd990
        push eax
        call child_005a283c
        add esp, 0x14
L_00523b50_04c:
        mov eax, dword ptr [esp + 0x10]
        mov ecx, dword ptr [esp]
        mov edx, eax
        mov dword ptr [edx], ecx
        mov ecx, dword ptr [esp + 4]
        mov dword ptr [edx + 4], ecx
        mov ecx, dword ptr [esp + 8]
        mov dword ptr [edx + 8], ecx
        add esp, 0xc
        ret 0xc
    }
}
}
