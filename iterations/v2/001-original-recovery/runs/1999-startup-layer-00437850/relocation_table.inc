// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x007, 0x005cd2b0, reinterpret_cast<const void*>(&porsche::data_005cd2b0)},
    {0x01c, 0x005cd2a8, reinterpret_cast<const void*>(&porsche::data_005cd2a8)},
    {0x021, 0x0061108c, reinterpret_cast<const void*>(&porsche::data_0061108c)},
    {0x031, 0x0061108c, reinterpret_cast<const void*>(&porsche::data_0061108c)},
    {0x050, 0x0061108c, reinterpret_cast<const void*>(&porsche::data_0061108c)},
    {0x065, 0x0061108c, reinterpret_cast<const void*>(&porsche::data_0061108c)},
};
static const PatchCall kCallPatches[] = {
    {0x00e, 0x005a1e10, reinterpret_cast<void*>(porsche::formatter_search_substring_005a1e10)},
    {0x025, 0x005a0fbf, reinterpret_cast<void*>(porsche::formatter_entry_005a0fbf)},
    {0x035, 0x005239b0, reinterpret_cast<void*>(porsche::child_005239b0)},
    {0x069, 0x005239b0, reinterpret_cast<void*>(porsche::child_005239b0)},
};
