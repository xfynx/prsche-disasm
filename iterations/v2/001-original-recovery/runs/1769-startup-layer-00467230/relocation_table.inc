// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x029, 0x00628130, reinterpret_cast<const void*>(&porsche::render_display_00628130)},
    {0x051, 0x0069e0d4, reinterpret_cast<const void*>(&porsche::render_driver_context_0069e0d4)},
};
static const PatchCall kCallPatches[] = {
    {0x004, 0x0044a150, reinterpret_cast<void*>(porsche::sink_0044a150)},
    {0x012, 0x00466f30, reinterpret_cast<void*>(porsche::sink_00466f30)},
    {0x03b, 0x005390d0, reinterpret_cast<void*>(porsche::sink_005390d0)},
    {0x04a, 0x00539380, reinterpret_cast<void*>(porsche::sink_00539380)},
    {0x055, 0x00540820, reinterpret_cast<void*>(porsche::sink_00540820)},
};
