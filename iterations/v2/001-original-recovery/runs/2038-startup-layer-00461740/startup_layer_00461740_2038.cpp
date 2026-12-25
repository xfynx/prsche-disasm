// Complete instruction-preserving C++/MSVC-x86 translation of one original body.
#include "startup_layer_00461740_2038.hpp"
#if !defined(_MSC_VER) || !defined(_M_IX86)
#error Original instruction ABI requires MSVC x86
#endif
namespace porsche {
__declspec(naked) void __cdecl sink_00461740() {
    __asm {
        mov eax, dword ptr [scene_view_table_hi_00627e84]
        fld dword ptr [record_00627ea4]
        fsub dword ptr [eax + 0x330]
        fstp dword ptr [view_camera_x_005cf710]
        fld dword ptr [record_00627ea8]
        fsub dword ptr [eax + 0x334]
        fstp dword ptr [view_camera_y_005cf714]
        fld dword ptr [record_00627eac]
        fsub dword ptr [eax + 0x338]
        xor eax, eax
        mov word ptr [view_slot_delta_00627f48], ax
        mov word ptr [data_00627f46], ax
        fstp dword ptr [view_camera_z_005cf718]
        ret
    }
}
}
