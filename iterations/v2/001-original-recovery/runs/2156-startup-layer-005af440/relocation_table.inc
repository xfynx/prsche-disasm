// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x00a, 0x006afd80, reinterpret_cast<const void*>(&porsche::formatter_text_locale_006afd80)},
    {0x03f, 0x006c02e8, reinterpret_cast<const void*>(&porsche::formatter_text_locale_readers_006c02e8)},
    {0x046, 0x005b2258, reinterpret_cast<const void*>(&porsche::formatter_text_increment_005b2258)},
    {0x04c, 0x006c02e4, reinterpret_cast<const void*>(&porsche::formatter_text_locale_writer_006c02e4)},
    {0x055, 0x005b2254, reinterpret_cast<const void*>(&porsche::formatter_text_decrement_005b2254)},
    {0x06e, 0x006afd80, reinterpret_cast<const void*>(&porsche::formatter_text_locale_006afd80)},
    {0x088, 0x005b2254, reinterpret_cast<const void*>(&porsche::formatter_text_decrement_005b2254)},
    {0x0ef, 0x006afd80, reinterpret_cast<const void*>(&porsche::formatter_text_locale_006afd80)},
    {0x120, 0x005b2254, reinterpret_cast<const void*>(&porsche::formatter_text_decrement_005b2254)},
};
static const PatchCall kCallPatches[] = {
    {0x05b, 0x005a4ba4, reinterpret_cast<void*>(porsche::exit_registry_lock_api_005a4ba4)},
    {0x07d, 0x005a4c05, reinterpret_cast<void*>(porsche::exit_registry_unlock_api_005a4c05)},
    {0x0c5, 0x005a7e05, reinterpret_cast<void*>(porsche::formatter_text_map_005a7e05)},
    {0x0d4, 0x005a3be5, reinterpret_cast<void*>(porsche::exit_registry_malloc_005a3be5)},
    {0x0f3, 0x005a7e05, reinterpret_cast<void*>(porsche::formatter_text_map_005a7e05)},
    {0x105, 0x005aa4e0, reinterpret_cast<void*>(porsche::formatter_error_copy_005aa4e0)},
    {0x115, 0x005a4c05, reinterpret_cast<void*>(porsche::exit_registry_unlock_api_005a4c05)},
    {0x127, 0x005a3b9d, reinterpret_cast<void*>(porsche::formatter_crt_free_005a3b9d)},
};
