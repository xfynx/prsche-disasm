// Relocation table from scope-evidence.json; data offsets are immediate offsets
// and call offsets are opcode offsets (scope relocation offset - 1).
static const PatchData kDataPatches[] = {
    {0x009, 0x0060c858, reinterpret_cast<const void*>(&porsche::data_0060c858)},
    {0x00f, 0x0060c85c, reinterpret_cast<const void*>(&porsche::data_0060c85c)},
};
static const PatchCall kCallPatches[] = {
    {0xffffffff, 0x00000000, nullptr},
};
