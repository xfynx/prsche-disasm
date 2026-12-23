// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x023, 0x00628c64, reinterpret_cast<const void*>(&porsche::network_cleanup_lock_cell_00628c64)},
    {0x02b, 0x00628c64, reinterpret_cast<const void*>(&porsche::network_cleanup_lock_cell_00628c64)},
    {0x040, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::heap_manager_005e4fe8)},
    {0x084, 0x00628c60, reinterpret_cast<const void*>(&porsche::network_cleanup_list_00628c60)},
    {0x094, 0x00628c60, reinterpret_cast<const void*>(&porsche::network_cleanup_list_00628c60)},
};
static const PatchCall kCallPatches[] = {
    {0x00c, 0x0059ef90, reinterpret_cast<void*>(porsche::startup_network_allocate_0059ef90)},
    {0x01a, 0x005321f0, reinterpret_cast<void*>(porsche::heap_lock_create_005321f0)},
    {0x031, 0x0059ef90, reinterpret_cast<void*>(porsche::startup_network_allocate_0059ef90)},
    {0x04b, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x05d, 0x0059eeb0, reinterpret_cast<void*>(porsche::application_context_new_head_0059eeb0)},
    {0x071, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
    {0x088, 0x0055d7a0, reinterpret_cast<void*>(porsche::callee_0055d7a0)},
    {0x098, 0x0055d7a0, reinterpret_cast<void*>(porsche::callee_0055d7a0)},
};
