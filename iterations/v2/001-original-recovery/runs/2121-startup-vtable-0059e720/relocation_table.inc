// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x006af370, const_cast<void*>(static_cast<const void*>(&porsche::file_roots_enabled_006af370))},
    {0x064, 0x006af168, const_cast<void*>(static_cast<const void*>(&porsche::file_root_006af168))},
    {0x069, 0x005cc588, const_cast<void*>(static_cast<const void*>(&porsche::formatter_path_join_format_005cc588))},
    {0x085, 0x006af26c, const_cast<void*>(static_cast<const void*>(&porsche::file_fallback_006af26c))},
    {0x08f, 0x006af26c, const_cast<void*>(static_cast<const void*>(&porsche::file_fallback_006af26c))},
    {0x098, 0x005cc588, const_cast<void*>(static_cast<const void*>(&porsche::formatter_path_join_format_005cc588))},
    {0x0b4, 0x006afbe4, const_cast<void*>(static_cast<const void*>(&porsche::missing_file_006afbe4))},
};
static const PatchCall kCallPatches[] = {
    {0x047, 0x005aef00, reinterpret_cast<void*>(porsche::sink_005aef00)},
    {0x06e, 0x005a0fbf, reinterpret_cast<void*>(porsche::file_format_005a0fbf)},
    {0x078, 0x00561b80, reinterpret_cast<void*>(porsche::file_exists_00561b80)},
    {0x09d, 0x005a0fbf, reinterpret_cast<void*>(porsche::file_format_005a0fbf)},
    {0x0a7, 0x00561b80, reinterpret_cast<void*>(porsche::file_exists_00561b80)},
};
