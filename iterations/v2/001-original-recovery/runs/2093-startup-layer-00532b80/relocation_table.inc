// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x003, 0x0069cb08, reinterpret_cast<const void*>(&porsche::input_directinput_0069cb08)},
    {0x01e, 0x006be040, reinterpret_cast<const void*>(&porsche::input_slots_006be040)},
    {0x02c, 0x0069cb08, reinterpret_cast<const void*>(&porsche::input_directinput_0069cb08)},
    {0x038, 0x005b2138, reinterpret_cast<const void*>(&porsche::get_module_handle_import_005b2138)},
    {0x047, 0x0069cb08, reinterpret_cast<const void*>(&porsche::input_directinput_0069cb08)},
    {0x06f, 0x0069cb0c, reinterpret_cast<const void*>(&porsche::input_count_0069cb0c)},
    {0x079, 0x00532d30, reinterpret_cast<const void*>(porsche::input_shutdown_00532d30)},
    {0x090, 0x005bb310, reinterpret_cast<const void*>(porsche::input_error_string_005bb310)},
    {0x096, 0x005deb74, reinterpret_cast<const void*>(&porsche::shared_runtime_word_005deb74)},
    {0x0a0, 0x005deb78, reinterpret_cast<const void*>(&porsche::shared_runtime_word_005deb78)},
    {0x0aa, 0x005debf0, reinterpret_cast<const void*>(&porsche::diagnostic_handler_005debf0)},
};
static const PatchCall kCallPatches[] = {
    {0x022, 0x0053c290, reinterpret_cast<void*>(porsche::heap_fill_0053c290)},
    {0x03d, 0x0056e940, reinterpret_cast<void*>(porsche::startup_directinput_create_0056e940)},
    {0x073, 0x00533020, reinterpret_cast<void*>(porsche::sink_00533020)},
    {0x07d, 0x00557380, reinterpret_cast<void*>(porsche::thread_exit_register_00557380)},
    {0x08a, 0x00532d30, reinterpret_cast<void*>(porsche::input_shutdown_00532d30)},
};
