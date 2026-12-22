// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x23, 0x00657494, &porsche::startup_gate_flag_00657494},
    {0x41, 0x00628bc0, &porsche::track_road_data_00628bc0},
    {0x66, 0x005b23f8, &porsche::rectangle_zero_005b23f8},
    {0x81, 0x005b23f8, &porsche::rectangle_zero_005b23f8},
    {0x9b, 0x005b2468, &porsche::audio_coded_quarter_005b2468},
    {0xa9, 0x005b2468, &porsche::audio_coded_quarter_005b2468},
    {0xb1, 0x005b25c4, &porsche::startup_distance_limit_005b25c4},
    {0xc2, 0x005b25c0, &porsche::startup_distance_scale_005b25c0},
    {0xd9, 0x005e8ab8, &porsche::player_service_count_005e8ab8},
    {0xeb, 0x005e8b10, porsche::player_service_objects_005e8b10},
    {0x105, 0x005b23f8, &porsche::rectangle_zero_005b23f8},
    {0x11c, 0x005b23f8, &porsche::rectangle_zero_005b23f8},
    {0x136, 0x005b2468, &porsche::audio_coded_quarter_005b2468},
    {0x144, 0x005b2468, &porsche::audio_coded_quarter_005b2468},
    {0x14c, 0x005b25c4, &porsche::startup_distance_limit_005b25c4},
    {0x159, 0x005b25c0, &porsche::startup_distance_scale_005b25c0},
    {0x16e, 0x005e8ab8, &porsche::player_service_count_005e8ab8},
    {0x185, 0x005e8b10, porsche::player_service_objects_005e8b10},
};
static const PatchCall kCallPatches[] = {
    {0xd3, 0x00516950, reinterpret_cast<void*>(&porsche::startup_service_noop_00516950)},
    {0x168, 0x00516950, reinterpret_cast<void*>(&porsche::startup_service_noop_00516950)},
};
