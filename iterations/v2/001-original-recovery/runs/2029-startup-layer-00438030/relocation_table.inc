// Generated relocation table from scope-evidence.json; data offsets are immediate
// offsets and call offsets are opcode offsets (scope relocation offset - 1).
static const PatchData kDataPatches[] = {
    {0x035, 0x005cd680, reinterpret_cast<const void*>(&porsche::rtti_car_lod_type_descriptor_005cd680)},
    {0x03a, 0x005cd668, reinterpret_cast<const void*>(&porsche::rtti_lod_type_descriptor_005cd668)},
};
static const PatchCall kCallPatches[] = {
    {0x041, 0x005a134b, reinterpret_cast<void*>(porsche::formatter_compare_005a134b)},
    {0x04f, 0x0043e120, reinterpret_cast<void*>(porsche::callee_0043e120)},
};
