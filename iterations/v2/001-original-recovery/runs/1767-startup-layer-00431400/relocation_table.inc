// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x03f, 0x005cd0d4, reinterpret_cast<const void*>(&porsche::data_005cd0d4)},
};
static const PatchCall kCallPatches[] = {
    {0x023, 0x00536970, reinterpret_cast<void*>(porsche::sink_00536970)},
    {0x043, 0x00536970, reinterpret_cast<void*>(porsche::sink_00536970)},
};
