// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x00610a88, reinterpret_cast<const void*>(&porsche::sim_pool_lock_00610a88)},
    {0x017, 0x00610a88, reinterpret_cast<const void*>(&porsche::sim_pool_lock_00610a88)},
    {0x03e, 0x00610a80, reinterpret_cast<const void*>(&porsche::sim_pool_vec_00610a80)},
    {0x091, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::heap_manager_005e4fe8)},
    {0x0ee, 0x00610a88, reinterpret_cast<const void*>(&porsche::sim_pool_lock_00610a88)},
    {0x0f9, 0x00610a84, reinterpret_cast<const void*>(&porsche::data_00610a84)},
    {0x11c, 0x00610a78, reinterpret_cast<const void*>(&porsche::data_00610a78)},
    {0x13a, 0x00610a7c, reinterpret_cast<const void*>(&porsche::data_00610a7c)},
    {0x158, 0x00610a68, reinterpret_cast<const void*>(&porsche::data_00610a68)},
    {0x163, 0x00610a84, reinterpret_cast<const void*>(&porsche::data_00610a84)},
};
static const PatchCall kCallPatches[] = {
    {0x011, 0x005321f0, reinterpret_cast<void*>(porsche::heap_lock_create_005321f0)},
    {0x01c, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x023, 0x0059ef90, reinterpret_cast<void*>(porsche::startup_network_allocate_0059ef90)},
    {0x067, 0x004211d0, reinterpret_cast<void*>(porsche::application_context_member_storage_004211d0)},
    {0x07b, 0x005a1a40, reinterpret_cast<void*>(porsche::context_move_005a1a40)},
    {0x0a7, 0x0059ecd0, reinterpret_cast<void*>(porsche::context_table_release_0059ecd0)},
    {0x0b4, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x0cf, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
    {0x0f3, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
    {0x10c, 0x0053a780, reinterpret_cast<void*>(porsche::window_handler_find_0053a780)},
    {0x120, 0x0053a800, reinterpret_cast<void*>(porsche::window_handler_register_0053a800)},
    {0x12a, 0x0053a780, reinterpret_cast<void*>(porsche::window_handler_find_0053a780)},
    {0x13e, 0x0053a800, reinterpret_cast<void*>(porsche::window_handler_register_0053a800)},
    {0x148, 0x0053a780, reinterpret_cast<void*>(porsche::window_handler_find_0053a780)},
    {0x15c, 0x0053a800, reinterpret_cast<void*>(porsche::window_handler_register_0053a800)},
};
