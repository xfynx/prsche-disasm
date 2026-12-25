// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x00b, 0x00608af4, reinterpret_cast<const void*>(&porsche::startup_block_00606af0.counters)},
    {0x01c, 0x00607af0, reinterpret_cast<const void*>(&porsche::startup_block_00606af0.used)},
    {0x02c, 0x00606af0, reinterpret_cast<const void*>(&porsche::startup_block_00606af0.slots)},
    {0x038, 0x00657404, reinterpret_cast<const void*>(&porsche::startup_00657404)},
    {0x03e, 0x00607af0, reinterpret_cast<const void*>(&porsche::startup_block_00606af0.used)},
    {0x049, 0x00608af4, reinterpret_cast<const void*>(&porsche::startup_block_00606af0.counters)},
    {0x055, 0x00608af4, reinterpret_cast<const void*>(&porsche::startup_block_00606af0.counters)},
    {0x061, 0x005cc818, reinterpret_cast<const void*>(&porsche::startup_flag_005cc818)},
};
static const PatchCall kCallPatches[] = {
    {0x032, 0x005323e0, reinterpret_cast<void*>(porsche::heap_copy_dispatch_005323e0)},
};
