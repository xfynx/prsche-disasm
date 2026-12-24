// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x00610a88, reinterpret_cast<const void*>(&porsche::sim_pool_lock_00610a88)},
    {0x014, 0x00610a80, reinterpret_cast<const void*>(&porsche::sim_pool_vec_00610a80)},
    {0x050, 0x00610a80, reinterpret_cast<const void*>(&porsche::sim_pool_vec_00610a80)},
    {0x0a2, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::heap_manager_005e4fe8)},
    {0x100, 0x00610a88, reinterpret_cast<const void*>(&porsche::sim_pool_lock_00610a88)},
};
static const PatchCall kCallPatches[] = {
    {0x00d, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x078, 0x004211d0, reinterpret_cast<void*>(porsche::application_context_member_storage_004211d0)},
    {0x08c, 0x005a1a40, reinterpret_cast<void*>(porsche::context_move_005a1a40)},
    {0x0b8, 0x0059ecd0, reinterpret_cast<void*>(porsche::context_table_release_0059ecd0)},
    {0x0c5, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x0e2, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
    {0x105, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
};
