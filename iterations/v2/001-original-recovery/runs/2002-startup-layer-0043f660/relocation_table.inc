// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x004, 0x006115c0, reinterpret_cast<const void*>(&porsche::scene_stage_root_006115c0)},
    {0x03e, 0x006115c0, reinterpret_cast<const void*>(&porsche::scene_stage_root_006115c0)},
};
static const PatchCall kCallPatches[] = {
    {0x038, 0x00423840, reinterpret_cast<void*>(porsche::scene_tree_node_advance_00423840)},
    {0x064, 0x0050e140, reinterpret_cast<void*>(porsche::network_member_copy_0050e140)},
    {0x06b, 0x0043f800, reinterpret_cast<void*>(porsche::sink_0043f800)},
};
