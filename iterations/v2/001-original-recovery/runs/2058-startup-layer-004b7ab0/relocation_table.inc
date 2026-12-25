// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x03c, 0x0065b3a8, &porsche::map_object_0065b3a8},
    {0x066, 0x0065b3a8, &porsche::map_object_0065b3a8},
};
static const PatchCall kCallPatches[] = {
    {0x02b, 0x004298a0, reinterpret_cast<void*>(porsche::context_string_assign_range_004298a0)},
    {0x040, 0x004e4100, reinterpret_cast<void*>(porsche::tree_find_range_004e4100)},
    {0x05c, 0x004237d0, reinterpret_cast<void*>(porsche::application_context_clear_004237d0)},
};
