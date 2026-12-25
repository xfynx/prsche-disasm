// Relocation table from scope-evidence.json; data offsets are immediate offsets
// and call offsets are opcode offsets (scope relocation offset - 1).
static const PatchData kDataPatches[] = {
    {0, 0, nullptr},
};
static const PatchCall kCallPatches[] = {
    {0x27, 0x004342e0, reinterpret_cast<void*>(porsche::sink_004342e0)},
    {0x36, 0x00423af0, reinterpret_cast<void*>(porsche::sink_00423af0)},
    {0x45, 0x00423af0, reinterpret_cast<void*>(porsche::sink_00423af0)},
    {0x70, 0x00423af0, reinterpret_cast<void*>(porsche::sink_00423af0)},
    {0xca, 0x00423af0, reinterpret_cast<void*>(porsche::sink_00423af0)},
};
