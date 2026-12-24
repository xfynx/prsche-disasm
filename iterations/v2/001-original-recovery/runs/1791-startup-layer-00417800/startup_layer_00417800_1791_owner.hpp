// Owner declarations for Run1791 (boundary of 00417800).
// Requested ?sink_00417800@porsche@@YAIXZ (unsigned int __cdecl()) matches
// the body: no stack arguments, plain ret; EAX ends holding the value left by
// the final 0040b390 call.
// Existing providers/cells reused (admitted a1780 definitions):
//   005e8b58  application_active_player_count_005e8b58 (std::int32_t;
//             conflicts: startup_scene_count_005e8b58 in startup_data_1188,
//             Ghidra uint/undefined variants)
//   005e8b34  application_player_object_table_005e8b34 (std::uint32_t[];
//             conflicts: data_005e8b34, list_005e8b34, table_005e8b34,
//             startup_object_list_005e8b34)
//   00628bc0  track_road_data_00628bc0 (void*; conflicts: data_00628bc0,
//             table_00628bc0, object_table_00628bc0,
//             startup_render_context_00628bc0)
//   005b27b8  audio_resampler_scalar_005b27b8 (const std::uint64_t; raw
//             PE bytes 0x4008000000000000 = double 3.0; conflict Ghidra
//             DAT_005b27b8)
//   005b23f8  rectangle_zero_005b23f8 (const float 0.0f; conflicts:
//             audio_voice_zero_005b23f8, const_005b23f8, constant_005b23f8,
//             data_005b23f8, float_005b23f8, float_zero_005b23f8,
//             mix_zero_005b23f8, session_cell_005b23f8,
//             startup_frame_zero_005b23f8, startup_vtable_float_005b23f8)
//   005e8e28  data_005e8e28 (std::uint32_t; no other owner found)
//   005e8c00  route_object_registry_005e8c00 (void** pointer variable; conflicts:
//             route_object_registry_005e8c00[16] array spelling in Run1488/
//             Run1695, startup_view_table_005e8c00, array_005e8c00)
//   005d1028  session_random_state_005d1028 (std::uint32_t; conflicts:
//             random_seed_005d1028, seed_005d1028, session_cell_005d1028,
//             startup_random_lo_005d1028, word_005d1028, DAT_005d1028)
//   005d102c  session_random_multiplier_005d102c (std::uint32_t; conflicts:
//             random_state_005d102c, seed_005d102c, session_cell_005d102c,
//             startup_random_hi_005d102c, word_005d102c)
//   00655a0c  session_random_product_00655a0c (std::uint32_t; conflicts:
//             random_value_00655a0c, session_cell_00655a0c,
//             startup_random_result_00655a0c, value_00655a0c,
//             word_00655a0c, DAT_00655a0c)
// New cell with no prior owner found:
//   005b23fc  data_005b23fc (const float -3.0f; raw PE bytes 0x000040c0;
//             Ghidra DAT_005b23fc)
// Provided/owned callees reused:
//   00417680  callee_00417680 (float __cdecl(void*), Run1497 provider)
//   00532330  vec3_sub_batch_00532330 (void __cdecl(int,const float*,
//             const float*,float*), Run1009 provider)
//   00532910  vec3_dot_00532910 (float __cdecl(const float*,const float*),
//             Run1011 provider)
//   0040ebb0  callee_0040ebb0 (void __cdecl(void*), Run1522 provider)
//   00532b20  vec3_length_00532b20 (float __cdecl(const float*), Run671
//             provider)
// New unowned callees with transport-only declarations:
//   00408810  sink_00408810 (unsigned int __cdecl(void*); body returns 0/1
//             from object flags +0x52c/+0x7e/+0x7f)
//   00417440  sink_00417440 (void __cdecl(void*), plain ret)
//   00417710  sink_00417710 (void __cdecl(), plain ret)
//   0040b390  sink_0040b390 (unsigned int __cdecl(), plain ret, value left in
//             EAX is returned through this packet)
#pragma once
#include <cstdint>
namespace porsche {
extern std::int32_t application_active_player_count_005e8b58;
extern std::uint32_t application_player_object_table_005e8b34[];
extern void* track_road_data_00628bc0;
extern const float data_005b23fc;
extern const std::uint64_t audio_resampler_scalar_005b27b8;
extern const float rectangle_zero_005b23f8;
extern std::uint32_t data_005e8e28;
extern void** route_object_registry_005e8c00;
extern std::uint32_t session_random_state_005d1028;
extern std::uint32_t session_random_multiplier_005d102c;
extern std::uint32_t session_random_product_00655a0c;

float __cdecl callee_00417680(void* object);
void __cdecl vec3_sub_batch_00532330(int count, const float* a,
    const float* b, float* out);
float __cdecl vec3_dot_00532910(const float* a, const float* b);
void __cdecl callee_0040ebb0(void* object);
unsigned int __cdecl sink_00408810(void* object);
float __cdecl vec3_length_00532b20(const float* vec);
void __cdecl sink_00417440(void* object);
void __cdecl sink_00417710();
unsigned int __cdecl sink_0040b390();
}
