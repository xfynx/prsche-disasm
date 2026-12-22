// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x005, 0x00628bc0, reinterpret_cast<const void*>(&porsche::track_road_data_00628bc0)},
    {0x055, 0x00658080, reinterpret_cast<const void*>(&porsche::data_00658080)},
    {0x062, 0x005e8b34, reinterpret_cast<const void*>(&porsche::application_player_object_table_005e8b34)},
    {0x084, 0x0065807c, reinterpret_cast<const void*>(&porsche::data_0065807c)},
    {0x08f, 0x005e8c24, reinterpret_cast<const void*>(&porsche::application_player_table_005e8c24)},
};
static const PatchCall kCallPatches[] = {
    {0x03f, 0x00474060, reinterpret_cast<void*>(porsche::sector_track_step_00474060)},
};
