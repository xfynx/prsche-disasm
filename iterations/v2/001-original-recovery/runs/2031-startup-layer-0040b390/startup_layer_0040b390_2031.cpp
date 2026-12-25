// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_0040b390_2031.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) unsigned int __cdecl sink_0040b390() {
    __asm {
        mov eax, dword ptr [application_active_player_count_005e8b58]
        push edi
        xor edi, edi
        xor edx, edx
        xor ecx, ecx
        dec eax
        cmp eax, edi
        mov dword ptr [session_history_snapshots_005e6df0], edi
        mov dword ptr [session_history_snapshots_005e6df0+4], edi
        mov dword ptr [session_history_snapshots_005e6df0+8], edi
        mov dword ptr [session_history_snapshots_005e6df0+12], edi
        jl L_0040b390_0a1
        push ebx
        push ebp
        push esi
        lea esi, [eax*4 + frame_reset_pair_table_005e8bac]
        lea ebp, [eax + 1]
L_0040b390_036:
        mov eax, dword ptr [esi]
        test byte ptr [eax + 0x52c], 1
        je L_0040b390_056
        cmp dword ptr [session_history_snapshots_005e6df0], edi
        jne L_0040b390_056
        cmp dword ptr [eax + 0x10c0], edi
        jne L_0040b390_056
        mov dword ptr [session_history_snapshots_005e6df0], eax
L_0040b390_056:
        test byte ptr [eax + 0x52c], 8
        je L_0040b390_082
        mov dword ptr [eax + 0x10c4], ecx
        mov dword ptr [eax + 0x10d0], edx
        mov ebx, dword ptr [session_history_snapshots_005e6df0+8]
        inc edx
        cmp ebx, edi
        mov ecx, eax
        jne L_0040b390_07d
        mov dword ptr [session_history_snapshots_005e6df0+8], eax
L_0040b390_07d:
        mov dword ptr [session_history_snapshots_005e6df0+12], eax
L_0040b390_082:
        test byte ptr [eax + 0x52c], 4
        je L_0040b390_098
        cmp dword ptr [session_history_snapshots_005e6df0+4], edi
        jne L_0040b390_098
        mov dword ptr [session_history_snapshots_005e6df0+4], eax
L_0040b390_098:
        sub esi, 4
        dec ebp
        jne L_0040b390_036
        pop esi
        pop ebp
        pop ebx
L_0040b390_0a1:
        pop edi
        ret
    }
}
}
