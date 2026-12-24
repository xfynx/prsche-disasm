// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x09a, 0x005bb2b0, reinterpret_cast<const void*>(&porsche::context_entry_defaults_005bb2b0)},
    {0x0aa, 0x005bb2b4, reinterpret_cast<const void*>(&porsche::context_entry_defaults_005bb2b4)},
    {0x0b3, 0x005bb2b8, reinterpret_cast<const void*>(&porsche::context_entry_defaults_005bb2b8)},
    {0x179, 0x005e4fe8, reinterpret_cast<const void*>(&porsche::heap_manager_005e4fe8)},
};
static const PatchCall kCallPatches[] = {
    {0x015, 0x0059f690, reinterpret_cast<void*>(porsche::sink_0059f690)},
    {0x027, 0x0059f700, reinterpret_cast<void*>(porsche::sink_0059f700)},
    {0x034, 0x0059f870, reinterpret_cast<void*>(porsche::sink_0059f870)},
    {0x07a, 0x0059ef90, reinterpret_cast<void*>(porsche::startup_network_allocate_0059ef90)},
    {0x112, 0x004211d0, reinterpret_cast<void*>(porsche::application_context_member_storage_004211d0)},
    {0x12c, 0x0046db70, reinterpret_cast<void*>(porsche::copy_dword_range_0046db70)},
    {0x14e, 0x0042bcb0, reinterpret_cast<void*>(porsche::assign_dword_if_nonnull_0042bcb0)},
    {0x18f, 0x0059ecd0, reinterpret_cast<void*>(porsche::context_table_release_0059ecd0)},
    {0x19c, 0x005322b0, reinterpret_cast<void*>(porsche::heap_enter_005322b0)},
    {0x1b7, 0x005322c0, reinterpret_cast<void*>(porsche::heap_leave_005322c0)},
};
