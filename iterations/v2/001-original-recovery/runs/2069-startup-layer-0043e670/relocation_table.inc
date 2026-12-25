// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x00c, 0x005cc570, reinterpret_cast<const void*>(porsche::string_005cc570)},
    {0x011, 0x005cc558, reinterpret_cast<const void*>(porsche::string_005cc558)},
    {0x042, 0x0065742c, reinterpret_cast<const void*>(&porsche::data_0065742c)},
    {0x04c, 0x005b36f0, reinterpret_cast<const void*>(porsche::data_005b36f0)},
    {0x053, 0x005b3700, reinterpret_cast<const void*>(porsche::data_005b3700)},
};
static const PatchCall kCallPatches[] = {
    {0x01b, 0x005a134b, reinterpret_cast<void*>(porsche::formatter_compare_005a134b)},
    {0x03c, 0x00532a00, reinterpret_cast<void*>(porsche::vec3_normalize_00532a00)},
    {0x071, 0x00438210, reinterpret_cast<void*>(porsche::tiny_pointer_scale_00438210)},
};
