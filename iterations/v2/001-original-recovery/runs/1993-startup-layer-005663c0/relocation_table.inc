// Generated relocation table from scope-evidence.json. Do not edit.
// Data offsets are immediate offsets; call offsets are opcode offsets
// (scope relocation offset - 1). Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x001, 0x006b499c, reinterpret_cast<const void*>(&porsche::audio_system_active_006b499c)},
    {0x01e, 0x006b49a4, reinterpret_cast<const void*>(&porsche::audio_backend_channel_count_006b49a4)},
    {0x023, 0x006b499d, reinterpret_cast<const void*>(&porsche::data_006b499d)},
    {0x02a, 0x006b4a00, reinterpret_cast<const void*>(&porsche::audio_backend_channels_006b4a00)},
    {0x04b, 0x006b4a00, reinterpret_cast<const void*>(&porsche::audio_backend_channels_006b4a00)},
    {0x055, 0x006b49a4, reinterpret_cast<const void*>(&porsche::audio_backend_channel_count_006b49a4)},
};
static const PatchCall kCallPatches[] = {
    {0x010, 0x005896d0, reinterpret_cast<void*>(&porsche::audio_backend_lock_005896d0)},
    {0x03f, 0x00589df0, reinterpret_cast<void*>(&porsche::audio_voice_recompute_gain_00589df0)},
    {0x045, 0x00590d10, reinterpret_cast<void*>(&porsche::audio_voice_apply_gain_00590d10)},
    {0x062, 0x005896f0, reinterpret_cast<void*>(&porsche::audio_backend_unlock_005896f0)},
};
