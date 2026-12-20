// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_callee_5a9d00.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void* __cdecl callee_005a9d00() {
    __asm {
        push ebx
        push esi
        push edi
        push 2
        xor ebx, ebx
        xor edi, edi
        call exit_registry_lock_api_005a4ba4
        xor esi, esi
        cmp dword ptr [crt_nstream_006c1520], ebx
        pop ecx
        jle L_005a9d00_0ba
L_005a9d00_01d:
        mov eax, dword ptr [crt_piob_006c0508]
        mov eax, dword ptr [eax + esi*4]
        cmp eax, ebx
        je L_005a9d00_060
        test byte ptr [eax + 0xc], 0x83
        jne L_005a9d00_050
        push eax
        push esi
        call formatter_stdio_lock_index_005a3719
        pop ecx
        pop ecx
        mov ecx, dword ptr [crt_piob_006c0508]
        mov eax, dword ptr [ecx + esi*4]
        test byte ptr [eax + 0xc], 0x83
        je L_005a9d00_05b
        push eax
        push esi
        call formatter_stdio_unlock_index_005a376b
        pop ecx
        pop ecx
L_005a9d00_050:
        inc esi
        cmp esi, dword ptr [crt_nstream_006c1520]
        jl L_005a9d00_01d
        jmp L_005a9d00_0ba
L_005a9d00_05b:
        mov edi, dword ptr [ecx + esi*4]
        jmp L_005a9d00_0a4
L_005a9d00_060:
        push 0x38
        shl esi, 2
        call exit_registry_malloc_005a3be5
        pop ecx
        mov ecx, dword ptr [crt_piob_006c0508]
        mov dword ptr [esi + ecx], eax
        mov eax, dword ptr [crt_piob_006c0508]
        mov eax, dword ptr [esi + eax]
        cmp eax, ebx
        je L_005a9d00_0ba
        add eax, 0x20
        push eax
        call dword ptr [import_InitializeCriticalSection_005b207c]
        mov eax, dword ptr [crt_piob_006c0508]
        mov eax, dword ptr [esi + eax]
        add eax, 0x20
        push eax
        call dword ptr [import_EnterCriticalSection_005b2078]
        mov eax, dword ptr [crt_piob_006c0508]
        mov edi, dword ptr [esi + eax]
L_005a9d00_0a4:
        cmp edi, ebx
        je L_005a9d00_0ba
        or dword ptr [edi + 0x10], 0xffffffff
        mov dword ptr [edi + 4], ebx
        mov dword ptr [edi + 0xc], ebx
        mov dword ptr [edi + 8], ebx
        mov dword ptr [edi], ebx
        mov dword ptr [edi + 0x1c], ebx
L_005a9d00_0ba:
        push 2
        call exit_registry_unlock_api_005a4c05
        pop ecx
        mov eax, edi
        pop edi
        pop esi
        pop ebx
        ret
    }
}
}
