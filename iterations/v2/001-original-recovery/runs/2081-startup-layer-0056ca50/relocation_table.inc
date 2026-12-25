// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x004, 0x006a5ff4, reinterpret_cast<const void*>(&porsche::stream_init_flag_006a5ff4)},
    {0x02a, 0x006b4f60, reinterpret_cast<const void*>(&porsche::stream_header_word_006b4f60)},
    {0x030, 0x005bed70, reinterpret_cast<const void*>(&porsche::stream_frame_scale_005bed70)},
    {0x035, 0x006b5080, reinterpret_cast<const void*>(&porsche::stream_data_pointer_006b5080)},
    {0x041, 0x006b5084, reinterpret_cast<const void*>(&porsche::stream_chunk_word_006b5084)},
    {0x04a, 0x006a63f8, reinterpret_cast<const void*>(&porsche::stream_mode_word_006a63f8)},
    {0x056, 0x005e283c, reinterpret_cast<const void*>(&porsche::stream_chunk_scale_005e283c)},
    {0x066, 0x006b4f80, reinterpret_cast<const void*>(&porsche::stream_scale_word_006b4f80)},
    {0x06e, 0x005bed74, reinterpret_cast<const void*>(&porsche::stream_frame_index_table_005bed74)},
    {0x074, 0x005e2840, reinterpret_cast<const void*>(&porsche::stream_chunk_coefficient_table_005e2840)},
    {0x094, 0x006b4f84, reinterpret_cast<const void*>(&porsche::stream_output_weights_006b4f84)},
};
static const PatchCall kCallPatches[] = {
    {0x00c, 0x0056cb00, reinterpret_cast<void*>(porsche::callee_0056cb00)},
};
