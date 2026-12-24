// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x00628bd4, reinterpret_cast<const void*>(&porsche::world_registry_00628bd4)},
    {0x058, 0x00628bd4, reinterpret_cast<const void*>(&porsche::world_registry_00628bd4)},
    {0x061, 0x00628bd4, reinterpret_cast<const void*>(&porsche::world_registry_00628bd4)},
};
static const PatchCall kCallPatches[] = {
    {0x00f, 0x0059ef90, reinterpret_cast<void*>(porsche::startup_network_allocate_0059ef90)},
    {0x028, 0x0059ef90, reinterpret_cast<void*>(porsche::startup_network_allocate_0059ef90)},
    {0x04b, 0x0059eff0, reinterpret_cast<void*>(porsche::application_allocate_array_0059eff0)},
};
