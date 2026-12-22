// Porsche.exe SHA256 ddd748fdbe6d2030e31f9257a4e01852749460b6b58560a6b4a8559d3799ff39
#pragma once
#include <cstdint>
namespace porsche {
// Contiguous view of 005d1040..005d108c; the original code reads the basis
// fields through a walking register, so the members must stay adjacent.
struct StartupDataBlock {
 float row_scale_x;   // 005d1040
 float row_scale_y;   // 005d1044
 float row_scale_z;   // 005d1048
 float row_end;       // 005d104c
 float reserved[6];   // 005d1050..005d1064
 float basis_0;       // 005d1068
 float basis_1;       // 005d106c
 float basis_2;       // 005d1070
 float basis_3;       // 005d1074
 float basis_4;       // 005d1078
 float basis_5;       // 005d107c
 float basis_6;       // 005d1080
 float basis_7;       // 005d1084
 float basis_8;       // 005d1088
};
extern StartupDataBlock startup_data_005d1040;
void __cdecl vec3_normalize_00532a00(void*, void*);
void __cdecl callee_00532470(void*, void*, void*);
void __cdecl callee_004a4810(void* object);
// Second requested spelling of the same body (one dword argument).
void __cdecl startup_frame_call_004a4810(unsigned int object);
}
