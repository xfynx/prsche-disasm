// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x0e, 0x005e8abc, &porsche::session_ext_active_count_005e8abc},
    {0x39, 0x005e8ac4, porsche::session_ext_active_list_005e8ac4},
    {0x58, 0x005b23f8, &porsche::rectangle_zero_005b23f8},
    {0x7e, 0x005e8abc, &porsche::session_ext_active_count_005e8abc},
    {0xa2, 0x005b23f8, &porsche::rectangle_zero_005b23f8},
    {0xb7, 0x005b2580, &porsche::sky_block_minimum_005b2580},
    {0xc8, 0x005b257c, &porsche::startup_limit_005b257c},
    {0xe8, 0x005e6774, porsche::session_player_extension_slots_005e6774},
    {0x10d, 0x005b2580, &porsche::sky_block_minimum_005b2580},
    {0x11e, 0x005b257c, &porsche::startup_limit_005b257c},
    {0x132, 0x005e6774, porsche::session_player_extension_slots_005e6774},
};
static const PatchCall kCallPatches[] = {
    {0x51, 0x0040e6e0, reinterpret_cast<void*>(&porsche::startup_403e40_call_0040e6e0)},
};
