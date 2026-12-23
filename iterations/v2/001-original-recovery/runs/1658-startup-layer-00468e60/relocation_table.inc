// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x005, 0x00628130, reinterpret_cast<const void*>(&porsche::render_display_00628130)},
    {0x037, 0x00657d5c, reinterpret_cast<const void*>(&porsche::data_00657d5c)},
    {0x059, 0x00628130, reinterpret_cast<const void*>(&porsche::render_display_00628130)},
    {0x087, 0x00628130, reinterpret_cast<const void*>(&porsche::render_display_00628130)},
    {0x0be, 0x00628140, reinterpret_cast<const void*>(&porsche::data_00628140)},
};
static const PatchCall kCallPatches[] = {
    {0x02c, 0x004672f0, reinterpret_cast<void*>(porsche::sink_004672f0)},
    {0x052, 0x00466eb0, reinterpret_cast<void*>(porsche::sink_00466eb0)},
    {0x07d, 0x004672f0, reinterpret_cast<void*>(porsche::sink_004672f0)},
    {0x0b4, 0x004672f0, reinterpret_cast<void*>(porsche::sink_004672f0)},
};
