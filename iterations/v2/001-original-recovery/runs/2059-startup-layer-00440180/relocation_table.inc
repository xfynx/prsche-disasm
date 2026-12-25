// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x03d, 0x005cd9dc, porsche::data_005cd9dc},
};
static const PatchCall kCallPatches[] = {
    {0x020, 0x0059fb90, reinterpret_cast<void*>(porsche::scene_mapped_file_data_0059fb90)},
    {0x02d, 0x00423840, reinterpret_cast<void*>(porsche::scene_tree_node_advance_00423840)},
    {0x041, 0x0059fd90, reinterpret_cast<void*>(porsche::startup_diagnostic_format_0059fd90)},
    {0x075, 0x00440200, reinterpret_cast<void*>(porsche::tree_node_remove_00440200)},
};
