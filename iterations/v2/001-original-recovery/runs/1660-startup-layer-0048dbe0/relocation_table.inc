// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x00a, 0x0065b39c, reinterpret_cast<const void*>(&porsche::render_core_0065b39c)},
    {0x072, 0x005d0790, reinterpret_cast<const void*>(&porsche::data_005d0790)},
};
static const PatchCall kCallPatches[] = {
    {0x020, 0x004b7240, reinterpret_cast<void*>(porsche::sink_004b7240)},
    {0x030, 0x005a28a0, reinterpret_cast<void*>(porsche::formatter_error_copy_n_005a28a0)},
    {0x045, 0x004b7240, reinterpret_cast<void*>(porsche::sink_004b7240)},
    {0x055, 0x005a28a0, reinterpret_cast<void*>(porsche::formatter_error_copy_n_005a28a0)},
    {0x063, 0x004b7220, reinterpret_cast<void*>(porsche::sink_004b7220)},
    {0x076, 0x0059e040, reinterpret_cast<void*>(porsche::open_0059e040)},
    {0x089, 0x00533de0, reinterpret_cast<void*>(porsche::size_00533de0)},
    {0x0ac, 0x00533bf0, reinterpret_cast<void*>(porsche::read_00533bf0)},
    {0x0bd, 0x00533da0, reinterpret_cast<void*>(porsche::close_00533da0)},
};
