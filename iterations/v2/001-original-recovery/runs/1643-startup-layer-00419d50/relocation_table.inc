// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x016, 0x0060c7e8, reinterpret_cast<const void*>(&porsche::startup_0060c7e8)},
    {0x01e, 0x0060c7e8, reinterpret_cast<const void*>(&porsche::startup_0060c7e8)},
    {0x037, 0x0060ab18, reinterpret_cast<const void*>(&porsche::startup_pool_0060ab10.at_ab18)},
    {0x046, 0x0060ab10, reinterpret_cast<const void*>(&porsche::startup_pool_0060ab10.at_ab10)},
    {0x050, 0x0060ab1c, reinterpret_cast<const void*>(&porsche::startup_pool_0060ab10.at_ab1c)},
    {0x05c, 0x0060ab20, reinterpret_cast<const void*>(&porsche::startup_pool_0060ab10.table)},
    {0x064, 0x0060c7f8, reinterpret_cast<const void*>(&porsche::startup_0060c7f8)},
};
static const PatchCall kCallPatches[] = {
    {0x002, 0x0059ef90, reinterpret_cast<void*>(porsche::startup_network_allocate_0059ef90)},
    {0x010, 0x0059f070, reinterpret_cast<void*>(porsche::callee_0059f070)},
    {0x02c, 0x0059eff0, reinterpret_cast<void*>(porsche::application_allocate_array_0059eff0)},
    {0x03b, 0x0059eff0, reinterpret_cast<void*>(porsche::application_allocate_array_0059eff0)},
    {0x04a, 0x0059eff0, reinterpret_cast<void*>(porsche::application_allocate_array_0059eff0)},
};
