// Owner declarations for Run2038 (body 00461740).
// Requested exact spelling in build-2022.log:
//   ?sink_00461740@porsche@@YAXXZ
//   (void __cdecl porsche::sink_00461740(void))
// The body takes no stack arguments, makes no calls, sets EAX=0, writes the
// two words at 00627f48/00627f46, and ends in a plain RET. The void cdecl ABI
// matches the requested mangling; the EAX=0 value is observable in the
// return register only (the caller declaration in Run1686 already matches:
// void __cdecl sink_00461740();).
// Data cells reused (no canonical porsche/ declaration exists for them):
//   00627e84  scene_view_table_hi_00627e84 (void*; Run1410 declaration,
//             admitted definition Run1570/Run1873 startup_data_corrected.cpp)
//   005cf710  view_camera_x_005cf710 (float; Run1412 declaration,
//             admitted definition Run1570/Run1873)
//   005cf714  view_camera_y_005cf714 (float; Run1412 declaration,
//             admitted definition Run1570/Run1873)
//   005cf718  view_camera_z_005cf718 (float; Run1412 declaration,
//             admitted definition Run1570/Run1873)
//   00627f48  view_slot_delta_00627f48 (uint16 scalar; Run1586/Run1587/
//             Run1588 declaration, Run1714 definition)
//   00627f46  data_00627f46 (int16 array; Run1694 owner declaration, no
//             admitted production definition found yet)
// Data-cell owner conflicts recorded rather than silently resolved:
//   00627ea4/a8/ac  the body reads the dword at each absolute address as a
//             float bit pattern. Run1436 declares std::uint32_t
//             record_00627ea4/a8/ac[256] and Run1537/Run1570 alias
//             table_00627ea4 to it; the admitted data owners Run1570/Run1873
//             define std::uint32_t* record_00627ea4/a8/ac (4-byte pointer
//             variables, symbol 3PAIA). This packet reuses the admitted
//             pointer spelling (same mangled symbol and 4-byte storage) and
//             records the 256-element array declaration conflict; the body
//             never dereferences the pointer value.
//   00627f48  Run1694 owner header declares std::uint16_t
//             view_slot_delta_00627f48[] (array, symbol 3PAGA), while Run1586/
//             Run1587/Run1588 and Run1714 define the scalar spelling
//             (`unsigned short view_slot_delta_00627f48 = 0;`, symbol 3GA).
//             The scalar spelling is reused.
#pragma once
#include <cstdint>
namespace porsche {
extern void* scene_view_table_hi_00627e84;
extern std::uint32_t* record_00627ea4;
extern std::uint32_t* record_00627ea8;
extern std::uint32_t* record_00627eac;
extern float view_camera_x_005cf710;
extern float view_camera_y_005cf714;
extern float view_camera_z_005cf718;
extern std::uint16_t view_slot_delta_00627f48;
extern std::int16_t data_00627f46[];
}
