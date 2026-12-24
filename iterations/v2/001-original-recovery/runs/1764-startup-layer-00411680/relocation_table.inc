// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x00b, 0x005e8e5c, reinterpret_cast<const void*>(&porsche::fe_input_device_count_005e8e5c)},
    {0x018, 0x005e8e60, reinterpret_cast<const void*>(&porsche::fe_input_devices_005e8e60[0])},
    {0x027, 0x005e9380, reinterpret_cast<const void*>(&porsche::data_005e9380[0])},
    {0x033, 0x005e8e80, reinterpret_cast<const void*>(&porsche::data_005e8e80[0])},
};
static const PatchCall kCallPatches[] = {
    {0x005, 0x00532e10, reinterpret_cast<void*>(&porsche::fe_input_getstate_00532e10)},
    {0x037, 0x00532ff0, reinterpret_cast<void*>(&porsche::input_zero_memory_00532ff0)},
};
