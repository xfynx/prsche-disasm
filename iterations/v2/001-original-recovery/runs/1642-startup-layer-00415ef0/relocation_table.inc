// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x001, 0x00658084, reinterpret_cast<const void*>(&porsche::startup_count_00658084)},
    {0x017, 0x00608b14, reinterpret_cast<const void*>(&porsche::startup_block_00606af0.source)},
    {0x01e, 0x00606af0, reinterpret_cast<const void*>(&porsche::startup_block_00606af0.copy_dest)},
    {0x02c, 0x00658084, reinterpret_cast<const void*>(&porsche::startup_count_00658084)},
    {0x04a, 0x00607af0, reinterpret_cast<const void*>(&porsche::startup_block_00606af0.zero_dest)},
    {0x05e, 0x00608af0, reinterpret_cast<const void*>(&porsche::startup_block_00606af0.counter)},
    {0x066, 0x00608af0, reinterpret_cast<const void*>(&porsche::startup_block_00606af0.counter)},
};
static const PatchCall kCallPatches[] = {
    {0x026, 0x005323e0, reinterpret_cast<void*>(porsche::heap_copy_dispatch_005323e0)},
};
