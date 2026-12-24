// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x002, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::heap_manager_005e4fe8)},
    {0x056, 0x00628c30, reinterpret_cast<const void*>(&porsche::quadtree_origin_offset_00628c30)},
    {0x063, 0x00628be8, reinterpret_cast<const void*>(&porsche::quadtree_cell_sizes_00628be8)},
    {0x06a, 0x00628bec, reinterpret_cast<const void*>(porsche::quadtree_cell_sizes_00628be8 + 1)},
    {0x074, 0x005b23f0, reinterpret_cast<const void*>(&porsche::audio_voice_selector_scale_005b23f0)},
    {0x12b, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::heap_manager_005e4fe8)},
};
static const PatchCall kCallPatches[] = {
    {0x016, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x02a, 0x0059eeb0, reinterpret_cast<void*>(porsche::application_context_new_head_0059eeb0)},
    {0x03e, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
    {0x09b, 0x0059ef90, reinterpret_cast<void*>(porsche::startup_network_allocate_0059ef90)},
    {0x0df, 0x004211d0, reinterpret_cast<void*>(porsche::application_context_member_storage_004211d0)},
    {0x0ff, 0x0042bcb0, reinterpret_cast<void*>(porsche::assign_dword_if_nonnull_0042bcb0)},
    {0x13e, 0x0059ecd0, reinterpret_cast<void*>(porsche::context_table_release_0059ecd0)},
    {0x14b, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x166, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
};
