// Relocation table from scope-evidence.json.
static const PatchData kDataPatches[] = {
    {0x017, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::heap_manager_005e4fe8)},
};
static const PatchCall kCallPatches[] = {
    {0x027, 0x0059ecd0, reinterpret_cast<void*>(porsche::sink_0059ecd0)},
    {0x036, 0x005322b0, reinterpret_cast<void*>(porsche::sink_005322b0)},
    {0x04f, 0x005322c0, reinterpret_cast<void*>(porsche::sink_005322c0)},
};
