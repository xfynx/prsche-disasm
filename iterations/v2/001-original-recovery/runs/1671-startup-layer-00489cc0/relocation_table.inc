// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x042, 0x005b23f8, reinterpret_cast<const void*>(&porsche::rectangle_zero_005b23f8)},
    {0x08b, 0x005b23f8, reinterpret_cast<const void*>(&porsche::rectangle_zero_005b23f8)},
    {0x09c, 0x005b24a8, reinterpret_cast<const void*>(&porsche::_DAT_005b24a8)},
    {0x0bf, 0x005b23f8, reinterpret_cast<const void*>(&porsche::rectangle_zero_005b23f8)},
    {0x0cc, 0x005b24a8, reinterpret_cast<const void*>(&porsche::_DAT_005b24a8)},
};
static const PatchCall kCallPatches[] = {
    {0x0f4, 0x00532330, reinterpret_cast<void*>(porsche::vec3_sub_batch_00532330)},
};
