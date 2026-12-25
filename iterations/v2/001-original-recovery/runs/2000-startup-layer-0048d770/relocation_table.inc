// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x002, 0x00628c70, reinterpret_cast<const void*>(&porsche::startup_network_00628c70)},
    {0x05d, 0x00657408, reinterpret_cast<const void*>(reinterpret_cast<const std::uint8_t*>(&porsche::application_state_006573e8) + 0x20)},
};
static const PatchCall kCallPatches[] = {
    {0, 0, nullptr},
};
