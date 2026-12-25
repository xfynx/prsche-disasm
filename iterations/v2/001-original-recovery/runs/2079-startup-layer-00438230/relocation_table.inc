// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x048, 0x005cd680, reinterpret_cast<const void*>(&porsche::rtti_car_lod_type_descriptor_005cd680)},
    {0x04d, 0x005cd668, reinterpret_cast<const void*>(&porsche::rtti_lod_type_descriptor_005cd668)},
};
static const PatchCall kCallPatches[] = {
    {0x013, 0x004382e0, reinterpret_cast<void*>(porsche::callee_004382e0)},
    {0x054, 0x005a134b, reinterpret_cast<void*>(porsche::formatter_compare_005a134b)},
    {0x062, 0x0043e390, reinterpret_cast<void*>(porsche::callee_0043e390)},
    {0x079, 0x004382e0, reinterpret_cast<void*>(porsche::callee_004382e0)},
    {0x095, 0x004451e0, reinterpret_cast<void*>(porsche::callee_004451e0)},
};
