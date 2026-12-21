// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern float view_camera_x_005cf710;
extern float view_camera_y_005cf714;
extern float view_camera_z_005cf718;
extern float startup_angle_scale_005b25b8;
extern std::uint8_t view_slot_table_00627e80[0x2000];
void __cdecl startup_slot_apply_00532600(std::uint32_t, void*);
void __cdecl transform_vectors_00532a40(std::int32_t, const float*, const void*, float*);
void __cdecl startup_route_call_004617c0(std::uint32_t);
}
