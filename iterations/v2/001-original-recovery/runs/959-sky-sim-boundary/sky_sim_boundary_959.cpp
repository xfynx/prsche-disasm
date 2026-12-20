// Porsche.exe SHA-256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
// 00414f80..00414fe4, 101B. Startup simulation boundary with 14 direct calls.
// Literal transcription: only call targets and the two data operands are relocated.
#include "sky_sim_boundary_959.hpp"

#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Exact original state requires MSVC x86
#endif

namespace porsche {

std::uint32_t data_0606acc=0, data_0606ad0=0;

__declspec(naked) void __cdecl sky_sim_boundary_00414f80() {
    __asm {
        call child_00415e70
        mov eax, dword ptr [data_0606acc]
        push 0
        push 0x463c30
        push eax
        call child_00414cb0
        call child_00406b40
        call child_00412190
        call frame_reset_service_004066d0
        call child_00411470
        call startup_service_noop_00516950
        call child_00443b50
        call child_00406af0
        call child_004030d0
        call startup_service_noop_00516950
        call startup_service_noop_00516950
        mov ecx, dword ptr [data_0606ad0]
        push ecx
        call child_00414c20
        mov edx, dword ptr [data_0606acc]
        push edx
        call child_00414c20
        add esp, 0x14
        ret
    }
}

} // namespace porsche
