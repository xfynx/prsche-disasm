// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x004, 0x005e8b58, reinterpret_cast<const void*>(&porsche::application_active_player_count_005e8b58)},
    {0x014, 0x005e8b8c, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(porsche::frame_reset_order_table_005e8b88) + 4)},
    {0x059, 0x005e8b88, reinterpret_cast<const void*>(porsche::frame_reset_order_table_005e8b88)},
    {0x06a, 0x005e8b58, reinterpret_cast<const void*>(&porsche::application_active_player_count_005e8b58)},
    {0x07f, 0x005e8bb0, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(porsche::frame_reset_pair_table_005e8bac) + 4)},
    {0x0b4, 0x00606ac4, reinterpret_cast<const void*>(&porsche::startup_sequence_word_00606ac4)},
    {0x0c2, 0x00606ac4, reinterpret_cast<const void*>(&porsche::startup_sequence_word_00606ac4)},
    {0x0d3, 0x005e8b58, reinterpret_cast<const void*>(&porsche::application_active_player_count_005e8b58)},
};
static const PatchCall kCallPatches[] = {
    {0, 0, nullptr},
};
