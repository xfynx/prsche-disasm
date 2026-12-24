// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x005e8b58, reinterpret_cast<const void*>(&porsche::application_active_player_count_005e8b58)},
    {0x00f, 0x005e6774, reinterpret_cast<const void*>(&porsche::session_ext_type_table_005e6774)},
    {0x016, 0x005e8b34, reinterpret_cast<const void*>(&porsche::application_player_object_table_005e8b34)},
    {0x032, 0x005e66a0, reinterpret_cast<const void*>(&porsche::data_005e66a0)},
    {0x037, 0x005e6654, reinterpret_cast<const void*>(&porsche::session_ext_delta_ms_005e6654)},
    {0x03c, 0x005e6650, reinterpret_cast<const void*>(&porsche::data_005e6650)},
    {0x055, 0x005e6774, reinterpret_cast<const void*>(&porsche::session_ext_type_table_005e6774)},
    {0x05e, 0x005e8b58, reinterpret_cast<const void*>(&porsche::application_active_player_count_005e8b58)},
};
static const PatchCall kCallPatches[] = {
    {0x046, 0x00414b10, reinterpret_cast<void*>(porsche::sink_00414b10)},
};
