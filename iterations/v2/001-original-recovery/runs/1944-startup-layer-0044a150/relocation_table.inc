// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x005, 0x00619764, reinterpret_cast<const void*>(&porsche::data_00619764)},
    {0x00a, 0x00617e70, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(&porsche::startup_pool_tables_00613e10) + 0x4060)},
    {0x00f, 0x00613e70, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(&porsche::startup_pool_tables_00613e10) + 0x60)},
    {0x014, 0x00613e14, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(&porsche::startup_pool_tables_00613e10) + 0x4)},
    {0x037, 0x00617e70, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(&porsche::startup_pool_tables_00613e10) + 0x4060)},
};
static const PatchCall kCallPatches[] = {
    {0, 0, nullptr},
};
