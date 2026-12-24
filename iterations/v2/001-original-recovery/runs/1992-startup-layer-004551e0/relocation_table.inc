// Generated relocation table from scope-evidence.json. Do not edit.
// Data offsets are immediate offsets; call offsets are opcode offsets
// (scope relocation offset - 1). Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x002, 0x006197e0, reinterpret_cast<const void*>(&porsche::startup_global_006197e0)},
};
static const PatchCall kCallPatches[] = {
    {0x023, 0x00423840, reinterpret_cast<void*>(&porsche::scene_tree_node_advance_00423840)},
    {0x050, 0x00455250, reinterpret_cast<void*>(&porsche::sim_stage_tree_child_00455250)},
    {0x057, 0x00455810, reinterpret_cast<void*>(&porsche::sim_stage_tree_leaf_00455810)},
};
