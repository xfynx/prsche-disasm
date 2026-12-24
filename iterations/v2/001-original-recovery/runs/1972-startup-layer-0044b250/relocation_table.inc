// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x01b, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::heap_manager_005e4fe8)},
};
static const PatchCall kCallPatches[] = {
    {0x014, 0x0044b250, reinterpret_cast<void*>(porsche::sink_0044b250_recursive_dispatch)},
    {0x029, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x03a, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
};
