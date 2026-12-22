// Generated relocation table from scope-evidence.json. Do not edit.
static const PatchData kDataPatches[] = {
    {0x007, 0x006b17d0, reinterpret_cast<const void*>(&porsche::audio_backend_voice_table_006b17d0)},
    {0x0a4, 0x006b16bc, reinterpret_cast<const void*>(&porsche::audio_voice_create_table_006b16bc)},
    {0x0ab, 0x006b16bc, reinterpret_cast<const void*>(&porsche::audio_voice_create_table_006b16bc)},
    {0x0b4, 0x006b1704, reinterpret_cast<const void*>(&porsche::audio_voice_size_table_006b1704)},
    {0x0c6, 0x006b49a3, reinterpret_cast<const void*>(&porsche::audio_voice_format_index_006b49a3)},
};
static const PatchCall kCallPatches[] = {
    {0x0b9, 0x0058aae0, reinterpret_cast<void*>(porsche::application_audio_backend_allocate_0058aae0)},
    {0x10f, 0x00596cd0, reinterpret_cast<void*>(porsche::audio_mixer_insert_node_00596cd0)},
    {0x131, 0x0058aae0, reinterpret_cast<void*>(porsche::application_audio_backend_allocate_0058aae0)},
    {0x13c, 0x0059a080, reinterpret_cast<void*>(porsche::audio_voice_initialize_0059a080)},
    {0x14c, 0x00596cd0, reinterpret_cast<void*>(porsche::audio_mixer_insert_node_00596cd0)},
};
