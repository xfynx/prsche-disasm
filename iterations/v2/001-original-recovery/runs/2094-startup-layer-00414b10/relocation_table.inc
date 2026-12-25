// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x002, 0x00606ac4, reinterpret_cast<const void*>(&porsche::startup_sequence_word_00606ac4)},
    {0x048, 0x005cc770, reinterpret_cast<const void*>(porsche::lod_index_table_005cc770)},
    {0x053, 0x005cc700, reinterpret_cast<const void*>(porsche::lod_weight_table_005cc700)},
    {0x060, 0x005cc738, reinterpret_cast<const void*>(porsche::lod_scale_table_005cc738)},
    {0x06d, 0x005cc71c, reinterpret_cast<const void*>(porsche::lod_inverse_table_005cc71c)},
    {0x076, 0x005cc754, reinterpret_cast<const void*>(porsche::lod_mask_table_005cc754)},
    {0x07b, 0x00606ac4, reinterpret_cast<const void*>(&porsche::startup_sequence_word_00606ac4)},
    {0x096, 0x005cc718, reinterpret_cast<const void*>(&porsche::lod_default_bits_005cc718)},
    {0x0a6, 0x005cc750, reinterpret_cast<const void*>(&porsche::lod_default_scale_bits_005cc750)},
    {0x0ad, 0x005cc734, reinterpret_cast<const void*>(&porsche::lod_default_one_005cc734)},
};
static const PatchCall kCallPatches[] = {
    {0x011, 0x005a0f98, reinterpret_cast<void*>(porsche::audio_stream_ftol_005a0f98)},
};
