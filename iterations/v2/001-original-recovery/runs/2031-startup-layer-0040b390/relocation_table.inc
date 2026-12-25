// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x005e8b58, reinterpret_cast<const void*>(&porsche::application_active_player_count_005e8b58)},
    {0x011, 0x005e6df0, reinterpret_cast<const void*>(porsche::session_history_snapshots_005e6df0)},
    {0x017, 0x005e6df4, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(porsche::session_history_snapshots_005e6df0) + 4)},
    {0x01d, 0x005e6df8, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(porsche::session_history_snapshots_005e6df0) + 8)},
    {0x023, 0x005e6dfc, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(porsche::session_history_snapshots_005e6df0) + 12)},
    {0x02f, 0x005e8bac, reinterpret_cast<const void*>(porsche::frame_reset_pair_table_005e8bac)},
    {0x043, 0x005e6df0, reinterpret_cast<const void*>(porsche::session_history_snapshots_005e6df0)},
    {0x052, 0x005e6df0, reinterpret_cast<const void*>(porsche::session_history_snapshots_005e6df0)},
    {0x06d, 0x005e6df8, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(porsche::session_history_snapshots_005e6df0) + 8)},
    {0x079, 0x005e6df8, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(porsche::session_history_snapshots_005e6df0) + 8)},
    {0x07e, 0x005e6dfc, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(porsche::session_history_snapshots_005e6df0) + 12)},
    {0x08d, 0x005e6df4, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(porsche::session_history_snapshots_005e6df0) + 4)},
    {0x094, 0x005e6df4, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(porsche::session_history_snapshots_005e6df0) + 4)},
};
static const PatchCall kCallPatches[] = {
    {0, 0, nullptr},
};
