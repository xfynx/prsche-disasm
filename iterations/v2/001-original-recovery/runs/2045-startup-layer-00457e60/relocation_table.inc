// Generated relocation table from scope-evidence.json. Do not edit.
// Call offsets are opcode offsets (scope relocation offset - 1); data offsets
// are immediate offsets. Every data and call relocation is listed.
static const PatchData kDataPatches[] = {
    {0x02f, 0x00627f3c, reinterpret_cast<const void*>(&porsche::record_00627f3c)},
};
static const PatchCall kCallPatches[] = {
    {0x027, 0x00457920, reinterpret_cast<void*>(&porsche::scene_splt_quad_init_00457920)},
    {0x052, 0x00457920, reinterpret_cast<void*>(&porsche::scene_splt_quad_init_00457920)},
    {0x094, 0x00468740, reinterpret_cast<void*>(&porsche::sky_row_set_aux_00468740)},
    {0x0a6, 0x00468780, reinterpret_cast<void*>(&porsche::sky_row_set_extra_00468780)},
    {0x0bb, 0x00468710, reinterpret_cast<void*>(&porsche::sky_row_set_primary_00468710)},
    {0x0c8, 0x00468410, reinterpret_cast<void*>(&porsche::sky_row_draw_00468410)},
    {0x11b, 0x00468740, reinterpret_cast<void*>(&porsche::sky_row_set_aux_00468740)},
    {0x132, 0x00468780, reinterpret_cast<void*>(&porsche::sky_row_set_extra_00468780)},
    {0x149, 0x00468710, reinterpret_cast<void*>(&porsche::sky_row_set_primary_00468710)},
    {0x156, 0x00468410, reinterpret_cast<void*>(&porsche::sky_row_draw_00468410)},
};
