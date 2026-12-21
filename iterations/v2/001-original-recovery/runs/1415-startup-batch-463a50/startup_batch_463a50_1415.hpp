// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
extern const float render_surface_half_005b23f0;
extern float float_005b246c;
extern unsigned char view_state_00627e68[0x800];
void __cdecl vec3_add_batch_00532300(int,float const*,float const*,float*);
void __cdecl vec3_sub_batch_00532330(int,float const*,float const*,float*);
void __cdecl vec3_scale_batch_00532360(int,float const*,float,float*);
void __cdecl vec3_normalize_005328d0(float const*,float*);
void __cdecl startup_route_call_00463a50(unsigned int);
}
