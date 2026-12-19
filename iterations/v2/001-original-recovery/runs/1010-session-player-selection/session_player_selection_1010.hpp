#pragma once
#include <cstdint>

namespace porsche {
extern std::uint32_t frame_service_root_00628960;
extern const float session_probe_threshold_005b38ec;
std::uint8_t __fastcall quadtree_node_contains_xz_00484450(void*, void*, const float*);
void* __fastcall quadtree_lookup_leaf_00484500(void*, void*, const float*);
std::int16_t __fastcall session_player_probe_00473330(void*, void*, const float*, void**);
} // namespace porsche
