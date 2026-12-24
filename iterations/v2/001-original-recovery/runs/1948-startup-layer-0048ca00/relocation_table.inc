// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x002, 0x00628c70, reinterpret_cast<const void*>(&porsche::startup_network_00628c70)},
    {0x021, 0x0065741c, reinterpret_cast<const void*>(&porsche::data_0065741c)},
    {0x026, 0x005e99dc, reinterpret_cast<const void*>(&porsche::startup_tag_005e99dc)},
    {0x031, 0x005cc818, reinterpret_cast<const void*>(&porsche::data_005cc818)},
    {0x03a, 0x005cc818, reinterpret_cast<const void*>(&porsche::data_005cc818)},
};
static const PatchCall kCallPatches[] = {
    {0x01b, 0x0048eb20, reinterpret_cast<void*>(porsche::callee_0048eb20)},
    {0x02b, 0x00415e80, reinterpret_cast<void*>(porsche::callee_00415e80)},
};
